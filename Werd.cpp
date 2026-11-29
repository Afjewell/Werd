#include "Werd.h"
#include <string>

using std::string;

/*
  Creates a game and saves the secret word.
*/
Werd::Werd(string secret) {
  m_secret = secret;
}

/*
  Checks whether the given word matches the secret word. If the word has
  the same length as the secret word and the guess limit is not reached,
  this function adds one to the guess count. It returns true for a match
  and false for a non-match.
*/
bool Werd::guess(string word) {
  if( m_guesses < m_secret.length() && word.length() == m_secret.length() ){
    m_guesses++;
  }
  return word == m_secret;
}

/*
  Counts how many letter positions are different between the given word
  and the secret word. Comparisons are case-sensitive. If the words have 
  different lengths, it returns the maximum distance (length of the secret 
  word). 
*/
unsigned int Werd::distance(string guess) {
  unsigned int dist = 0;
  if( guess.length() != m_secret.length() ) {
    dist = m_secret.length();
  }
  else {
    for( unsigned int i = 0; i < guess.length(); i++ ) {
      if( guess.at(i) != m_secret.at(i) ) {
        dist++;
      }
    }
  }
  return dist;
}

/*
  Returns the number of guesses counted so far.
*/
unsigned int Werd::guesses() {
  return m_guesses;
}
