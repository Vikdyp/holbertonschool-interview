# Count it!

`count_words(subreddit, word_list)` follows the hot listing recursively
using the Reddit pagination cursor. It matches complete, whitespace-delimited
tokens without regard to case. A repeated keyword multiplies the number of
matched occurrences.

The function prints positive counts in descending order with alphabetical
tie-breaking. It does not follow redirects or print partial totals when a
request fails. The script requires the Python `requests` package.
