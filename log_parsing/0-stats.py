#!/usr/bin/python3
"""Read access logs and report cumulative file sizes and response counts."""
import sys


def print_stats(size, codes):
    """Report the total bytes and each observed status in numeric order."""
    print("File size: {}".format(size))
    for code in sorted(codes):
        if codes[code]:
            print("{}: {}".format(code, codes[code]))
    sys.stdout.flush()


def read_record(line):
    """Extract the request and its two metric fields from right to left."""
    fields = line.rsplit(None, 2)
    if len(fields) != 3:
        return None, 0
    prefix, code, size = fields
    if not prefix.endswith('"GET /projects/260 HTTP/1.1"'):
        return None, 0
    if not size.isdecimal():
        return None, 0
    try:
        return code, int(size)
    except ValueError:
        return None, 0


def main():
    """Process standard input one line at a time."""
    codes = dict.fromkeys(('200', '301', '400', '401', '403', '404',
                           '405', '500'), 0)
    size = lines = 0
    try:
        for lines, line in enumerate(sys.stdin, 1):
            code, length = read_record(line)
            size += length
            if code in codes:
                codes[code] += 1
            if lines % 10 == 0:
                print_stats(size, codes)
    except KeyboardInterrupt:
        print_stats(size, codes)
        raise
    if not lines or lines % 10:
        print_stats(size, codes)


if __name__ == '__main__':
    main()
