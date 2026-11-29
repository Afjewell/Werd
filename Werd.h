#ifndef WERD_H
#define WERD_H

#include <string>

using std::string;

class Werd {
private:
  string m_secret;
  unsigned int m_guesses;

public:

  /*
    Creates a game and saves the secret word.
  */
  Werd(string secret);

  /*
    Checks whether the given word matches the secret word. If the word has
    the same length as the secret word and the guess limit is not reached,
    this function adds one to the guess count. It returns true for a match
    and false for a non-match.
  */
  bool guess(string word);

  /*
    Counts how many letter positions are different between the given word
    and the secret word. Comparisons are case-sensitive. If the words have 
    different lengths, it returns the maximum distance (length of the secret 
    word). 
  */
  unsigned int distance(string guess);

  /*
    Returns the number of guesses counted so far.
  */
  unsigned int guesses();

};
#endif
