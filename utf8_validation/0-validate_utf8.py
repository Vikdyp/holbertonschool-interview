#!/usr/bin/python3
"""Check the UTF-8 byte stream represented by the low bytes of integers."""


def validUTF8(data):
    """Return whether every character is a complete UTF-8 scalar value."""
    remaining = 0
    low, high = 0x80, 0xBF
    for value in data:
        byte = value & 0xFF
        if remaining:
            if not low <= byte <= high:
                return False
            remaining -= 1
            low, high = 0x80, 0xBF
        elif byte < 0x80:
            continue
        elif 0xC2 <= byte <= 0xDF:
            remaining = 1
        elif 0xE0 <= byte <= 0xEF:
            remaining = 2
            if byte == 0xE0:
                low = 0xA0
            elif byte == 0xED:
                high = 0x9F
        elif 0xF0 <= byte <= 0xF4:
            remaining = 3
            if byte == 0xF0:
                low = 0x90
            elif byte == 0xF4:
                high = 0x8F
        else:
            return False
    return remaining == 0
