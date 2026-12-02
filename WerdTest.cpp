/**
 * Unit Tests for the class
**/

#include <gtest/gtest.h>
#include "Werd.h"

class WerdTest : public ::testing::Test
{
	protected:
		WerdTest(){} //constructor runs before each test
		virtual ~WerdTest(){} //destructor cleans up after tests
		virtual void SetUp(){} //sets up before each test (after constructor)
		virtual void TearDown(){} //clean up after each test, (before destructor)
};

// Example "smoke test" (can be deleted)
TEST(WerdTest, smoke_test) {
  Werd game("Secret");
  ASSERT_EQ( true, game.guess("Secret") );
}
TEST(WerdTest, one_mismatch) {
  Werd game("Secret");
  ASSERT_EQ( false, game.guess("Tecret") );
}
TEST(WerdTest, blank_guess) {
  Werd game("Secret");
  ASSERT_EQ( false, game.guess("") );
}
TEST(WerdTest, mismatch_guess) {
  Werd game("Secret");
  ASSERT_EQ( false, game.guess("xfbgfgnxhfxbhn") );
}

TEST(WerdTest2, smoke_test) {
  Werd game("Secret");
  ASSERT_EQ( 0, game.distance("Secret") );
}
TEST(WerdTest2, one_mismatch) {
  Werd game("Secret");
  ASSERT_EQ( 1, game.distance("Tecret") );
}
TEST(WerdTest2, blank_guess) {
  Werd game("Secret");
  ASSERT_EQ( 6, game.distance("") );
}
TEST(WerdTest2, mismatch_guess) {
  Werd game("Secret");
  ASSERT_EQ( 6, game.distance("xfbgfgnxhfxbhn") );
}