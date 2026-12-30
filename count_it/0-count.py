#!/usr/bin/python3
"""Count exact keywords in the titles of hot Reddit posts."""

from collections import Counter
import requests


def count_words(subreddit, word_list, after=None, counts=None, seen=None):
    """Fetch one page per call, then print totals in descending order."""
    if counts is None:
        word_list = Counter(word.lower() for word in word_list)
        counts = Counter()
        seen = set()
    if not word_list:
        return
    url = 'https://www.reddit.com/r/{}/hot.json'.format(subreddit)
    headers = {'User-Agent': 'python:holberton-interview.word-count:v1.0'}
    params = {'limit': 100, 'after': after}
    try:
        response = requests.get(url, headers=headers, params=params,
                                allow_redirects=False, timeout=10)
        if response.status_code != 200:
            return
        data = response.json()['data']
        for post in data['children']:
            for word in post['data']['title'].lower().split():
                if word in word_list:
                    counts[word] += word_list[word]
        after = data.get('after')
    except (requests.exceptions.RequestException, ValueError, KeyError,
            TypeError, AttributeError):
        return
    if after:
        if after in seen:
            return
        seen.add(after)
        return count_words(subreddit, word_list, after, counts, seen)
    for word in sorted(counts, key=lambda key: (-counts[key], key)):
        print('{}: {}'.format(word, counts[word]))
