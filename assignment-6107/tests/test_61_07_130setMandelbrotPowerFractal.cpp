#include "image_menu.h"
#include "image_menu.h" // Did you #ifndef your file?

#include "gtest/gtest.h"
#include <fstream>

class setMandelbrotPowerFractalTest : public ::testing::Test {
protected:

  setMandelbrotPowerFractalTest()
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

TEST_F( setMandelbrotPowerFractalTest, hasNoOutput ) {

  /* Setup */
  // Automatic
  
  /* Stimulus */
  setMandelbrotPowerFractal(mActionData);
    
  /* Comparison */
  EXPECT_EQ( mExpectedOutput, mOutputStream.str( ) );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( setMandelbrotPowerFractalTest, doesNotDeleteNullPointer ) {

  /* Setup */
  // Automatic
  mActionData.setGrid(0);
  
  /* Stimulus */
  setMandelbrotPowerFractal(mActionData);
    
  /* Comparison */
  EXPECT_EQ( mExpectedOutput, mOutputStream.str( ) );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( setMandelbrotPowerFractalTest, allocatesComplexFractal ) {

  /* Setup */
  // Automatic
  mActionData.setGrid(new JuliaSet());
  
  /* Stimulus */
  setMandelbrotPowerFractal(mActionData);
  ComplexFractal *ptr = dynamic_cast< ComplexFractal * >( &(mActionData.getGrid()) );
    
  /* Comparison */
  EXPECT_EQ( mExpectedOutput, mOutputStream.str( ) );
  EXPECT_NE( (void*)0, ptr );
  
  /* Tear-down */
  // Done automatically
}
