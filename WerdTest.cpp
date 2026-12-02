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
  bool guess = game.guess("Secret");
  ASSERT_EQ( true, guess);
}

TEST(WerdTest, outOfAttempts) {
  Werd game("Secret");
  bool guess = game.guess("S");
  guess = game.guess("e");
  guess = game.guess("c");
  guess = game.guess("r");
  guess = game.guess("e");
  guess = game.guess("t");
  guess = game.guess("Secret");
  ASSERT_EQ( false, guess);
}

TEST(WerdTest, trailing_character) {
  Werd game("Secret");
  bool guess = game.guess("Secrett");
  ASSERT_EQ( false, guess);
}

TEST(WerdTest, leading_character) {
  Werd game("Secret");
  bool guess = game.guess("SSecret");
  ASSERT_EQ( false, guess);
}


TEST(WerdTest, firstLetterLower) {
  Werd game("Secret");
  bool guess = game.guess("secret");
  ASSERT_EQ( false, guess);
}

TEST(WerdTest, missingCharacter) {
  Werd game("Secret");
  bool guess = game.guess("Secre");
  ASSERT_EQ( false, guess);
}


TEST(WerdTest, guessLimitReached) {
  Werd game("Se");
  bool guess = game.guess("Sec");
  guess = game.guess("Ec");
  guess = game.guess("cr");
  ASSERT_EQ( false, guess);
}

TEST(WerdTest, emptyGuess) {
  Werd game("Secret");
  bool guess = game.guess("");
  ASSERT_EQ( false, guess);
}

TEST(WerdTest, emptySecret) {
  Werd game("");
  bool guess = game.guess("");
  ASSERT_EQ(true, guess);
}

TEST(WerdTest, sameLength) {
  Werd game("tercet");
  int distance = game.distance("secret");
  ASSERT_EQ(6, distance);
}

TEST(WerdTest, correctGuessAndLength) {
  Werd game("secret");
  int distance = game.distance("secret");
  ASSERT_EQ(0, distance);
}

TEST(WerdTest, differenceLength) {
  Werd game("secret");
  int distance = game.distance("secrett");
  ASSERT_EQ(6, distance);
}


TEST(WerdTest, returnGuesses) {
  Werd game("secret");
  bool guess = game.guess("sec");
  int guesses = game.guesses();
  ASSERT_EQ(1, guesses);
}


