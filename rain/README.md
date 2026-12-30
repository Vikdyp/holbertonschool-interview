# Rain

`rain(walls)` measures how much water remains between unit-width walls.
The algorithm keeps the highest wall seen from each end. The lower of these
two bounds determines how much water can be added at the next position on
that side. It processes each position once without changing the input and
uses a constant number of counters.
