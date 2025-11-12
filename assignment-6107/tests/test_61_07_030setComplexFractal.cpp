#include "image_menu.h"
#include "image_menu.h" // Did you #ifndef your file?

#include "gtest/gtest.h"
#include <fstream>

class setComplexFractalTest : public ::testing::Test {
protected:

  setComplexFractalTest()
    : mActionData(mInputStream, mOutputStream) {
    configureMenu(mMenuData);
    mActionData.setGrid(new ComplexFractal());
  }

  virtual void SetUp( ) {
    mExpectedOutput = "";
    mInputStream.str( "" );
    mOutputStream.str( "" );
  }
  
  virtual void TearDown( ) {
  }

  /* data members */
  std::string mExpectedOutput;
  std::stringstream mInputStream;
  std::stringstream mOutputStream;
  ActionData mActionData;
  MenuData mMenuData;
};

TEST_F( setComplexFractalTest, hasNoOutput ) {

  /* Setup */
  // Automatic
  
  /* Stimulus */
  setComplexFractal(mActionData);
    
  /* Comparison */
  EXPECT_EQ( mExpectedOutput, mOutputStream.str( ) );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( setComplexFractalTest, doesNotDeleteNullPointer ) {

  /* Setup */
  // Automatic
  mActionData.setGrid(0);
  
  /* Stimulus */
  setComplexFractal(mActionData);
    
  /* Comparison */
  EXPECT_EQ( mExpectedOutput, mOutputStream.str( ) );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( setComplexFractalTest, allocatesComplexFractal ) {

  /* Setup */
  // Automatic
  mActionData.setGrid(new JuliaSet());
  
  /* Stimulus */
  setComplexFractal(mActionData);
  ComplexFractal *ptr = dynamic_cast< ComplexFractal * >( &(mActionData.getGrid()) );
    
  /* Comparison */
  EXPECT_EQ( mExpectedOutput, mOutputStream.str( ) );
  EXPECT_NE( (void*)0, ptr );
  
  /* Tear-down */
  // Done automatically
}
