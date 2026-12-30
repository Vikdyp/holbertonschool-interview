# UTF-8 validation

`validUTF8(data)` checks the least significant byte of each integer in one
pass. It counts the required continuation bytes and restricts the second byte
when necessary to exclude overlong forms, surrogate code points, and values
above U+10FFFF. An empty stream is valid. Space usage is constant.
