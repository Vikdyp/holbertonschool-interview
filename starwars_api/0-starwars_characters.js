#!/usr/bin/node
const request = require('request');

function readJson (url) {
  return new Promise((resolve, reject) => {
    request({ url, json: true, timeout: 10000 }, (err, response, body) => {
      if (err) return reject(err);
      if (response.statusCode !== 200) {
        return reject(new Error('HTTP ' + response.statusCode));
      }
      resolve(body);
    });
  });
}

async function printCharacters (id) {
  if (!/^\d+$/.test(id)) throw new Error('Expected a movie ID');
  const film = await readJson(`https://swapi-api.hbtn.io/api/films/${id}/`);
  const people = await Promise.all(film.characters.map(readJson));
  for (const person of people) console.log(person.name);
}

printCharacters(process.argv[2]).catch(err => {
  console.error(err.message);
  process.exitCode = 1;
});
