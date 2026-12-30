#!/usr/bin/python3
"""Read access logs and report cumulative file sizes and response counts."""
import re
import sys


def print_stats(size, codes):
    """Report the total bytes and each observed status in numeric order."""
    print("File size: {}".format(size))
    for code in sorted(codes):
        if codes[code]:
            print("{}: {}".format(code, codes[code]))
    sys.stdout.flush()


def main():
    """Process standard input one line at a time."""
    pattern = re.compile(
        r'(?:(?:[0-9]{1,3}\.){3}[0-9]{1,3}|[0-9a-fA-F]*:[0-9a-fA-F:]+)'
        r'\s+-\s+\[[^\]]+\]\s+"GET\s+/projects/260\s+HTTP/1\.1"'
        r'\s+(\S+)\s+([0-9]+)')
    codes = dict.fromkeys(('200', '301', '400', '401', '403', '404',
                           '405', '500'), 0)
    size = lines = 0
    try:
        for lines, line in enumerate(sys.stdin, 1):
            match = pattern.fullmatch(line.strip())
            if match:
                code, length = match.groups()
                try:
                    size += int(length)
                except ValueError:
                    pass
                else:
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
