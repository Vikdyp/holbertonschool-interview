# Log parsing

Run `./0-stats.py` with an access log on standard input. It tracks the
cumulative byte count and the eight requested HTTP response codes for
requests to `/projects/260`.

Reports are emitted every ten input lines, on interruption and at the end
of a partial batch. Parsing from the right keeps a missing host or a space
in a timestamp from shifting the metric fields. A different HTTP request
or an invalid size contributes no data. An unrecognized status can still
have a valid byte count. Only the counters and the current line are kept
in memory.
