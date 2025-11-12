#include "image_menu.h"
#include "image_menu.h" // Did you #ifndef your file?

#include "gtest/gtest.h"
#include <fstream>

class setJuliaFractalTest : public ::testing::Test {
protected:

  setJuliaFractalTest()
    : mActionData(mInputStream, mOutputStream) {
    configureMenu(mMenuData);
    mActionData.setGrid(new JuliaSet());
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

TEST_F( setJuliaFractalTest, hasNoOutput ) {

  /* Setup */
  // Automatic
  
  /* Stimulus */
  setJuliaFractal(mActionData);
    
  /* Comparison */
  EXPECT_EQ( mExpectedOutput, mOutputStream.str( ) );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( setJuliaFractalTest, doesNotDeleteNullPointer ) {

  /* Setup */
  // Automatic
  mActionData.setGrid(0);
  
  /* Stimulus */
  setJuliaFractal(mActionData);
    
  /* Comparison */
  EXPECT_EQ( mExpectedOutput, mOutputStream.str( ) );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( setJuliaFractalTest, allocatesJuliaSet ) {

  /* Setup */
  // Automatic
  mActionData.setGrid(new MandelbrotSet());
  
  /* Stimulus */
  setJuliaFractal(mActionData);
  JuliaSet *ptr = dynamic_cast< JuliaSet * >( &(mActionData.getGrid()) );
    
  /* Comparison */
  EXPECT_EQ( mExpectedOutput, mOutputStream.str( ) );
  EXPECT_NE( (void*)0, ptr );
  
  /* Tear-down */
  // Done automatically
}
