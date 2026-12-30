# Film character list

Run `./0-starwars_characters.js 3` with the `request` module available to Node.
The script queries the Holberton Star Wars API and prints one name per line.
Character requests can finish in any order. The results are emitted in the
original order of the film's character list using `Promise.all`.

A missing ID, a failed request or an unsuccessful HTTP response produces a
diagnostic on standard error and a nonzero exit status.
