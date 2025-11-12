#include "image_menu.h"
#include "image_menu.h" // Did you #ifndef your file?

#include "gtest/gtest.h"
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

class configureMenuSetMandelbrotPowerTest : public ::testing::Test {
protected:

  configureMenuSetMandelbrotPowerTest() 
    : mActionData(mInputStream, mOutputStream) {
  }

  virtual void SetUp( ) {
    mExpectedCommandNames.push_back("mandelbrot-power");

    mExpectedFunctions.push_back(setMandelbrotPowerFractal);

    mExpectedDescriptions.push_back("Choose to make a Mandelbrot set with the power function.");
  }
  
  virtual void TearDown( ) {
  }

  /* data members */
  MenuData mMenuData;
  std::stringstream mInputStream;
  std::stringstream mOutputStream;
  std::string mExpectedOutput;
  std::string mChoice;
  std::vector<std::string> mExpectedCommandNames;
  std::vector<ActionFunctionType> mExpectedFunctions;
  std::vector<std::string> mExpectedDescriptions;
  ActionData mActionData;
};

TEST_F( configureMenuSetMandelbrotPowerTest, configuresAllRequiredNames ) {

  /* Setup */
  // Automatic
  
  /* Stimulus */
  configureMenu(mMenuData);

  /* Comparison */
  const std::vector<std::string>& names = mMenuData.getNames();
  unsigned int expected_index, actual_index;
  int count;
  for(expected_index = 0; expected_index < mExpectedCommandNames.size(); expected_index++) {
    count = 0;
    for(actual_index = 0; actual_index < names.size(); actual_index++) {
      if(names[actual_index] == mExpectedCommandNames[expected_index]) {
        count++;
      }
    }
    EXPECT_EQ(1, count)
      << mExpectedCommandNames[expected_index] << " should be in the configured MenuData exactly once.";
  }
  
  /* Tear-down */
  // Done automatically
}

TEST_F( configureMenuSetMandelbrotPowerTest, configuresCorrectFunctions ) {

  /* Setup */
  // Automatic
  
  /* Stimulus */
  configureMenu(mMenuData);

  /* Comparison */
  unsigned int expected_index;
  for(expected_index = 0; expected_index < mExpectedCommandNames.size(); expected_index++) {
    EXPECT_EQ((void*)mExpectedFunctions[expected_index], (void*)mMenuData.getFunction(mExpectedCommandNames[expected_index]))
      << "The command " << mExpectedCommandNames[expected_index] << " doesn't have the correct function registered.";
  }
  
  /* Tear-down */
  // Done automatically
}

TEST_F( configureMenuSetMandelbrotPowerTest, configuresCorrectDescriptions ) {

  /* Setup */
  // Automatic
  
  /* Stimulus */
  configureMenu(mMenuData);

  /* Comparison */
  unsigned int expected_index;
  for(expected_index = 0; expected_index < mExpectedCommandNames.size(); expected_index++) {
    EXPECT_EQ(mExpectedDescriptions[expected_index], mMenuData.getDescription(mExpectedCommandNames[expected_index]))
      << "The command " << mExpectedCommandNames[expected_index] << " doesn't have the correct description registered.";
  }
  
  /* Tear-down */
  // Done automatically
}
