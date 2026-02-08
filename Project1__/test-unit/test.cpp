#include "../src/avl.h"
#define CATCH_CONFIG_MAIN
#include "catch.hpp"

/*
        To check output (At the Project1 directory):
                g++ -std=c++14 -Werror -Wuninitialized -o build/test
   test-unit/test.cpp && build/test
*/

TEST_CASE("BST Insert", "[flag]") {

  AVL gatorAVL; // Create a Tree object
  gatorAVL.insert(3);
  gatorAVL.insert(2);
  gatorAVL.insert(1);
  std::vector<int> actualOutput = gatorAVL.inOrder();
  std::vector<int> expectedOutput = {1, 2, 3};
  REQUIRE(expectedOutput.size() == actualOutput.size());
  REQUIRE(actualOutput == expectedOutput);

  REQUIRE(1 == 1);
}
