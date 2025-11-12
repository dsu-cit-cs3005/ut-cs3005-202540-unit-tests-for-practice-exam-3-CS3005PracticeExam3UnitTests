#include "image_menu.h"
#include "image_menu.h" // Did you #ifndef your file?

#include "gtest/gtest.h"
#include <fstream>

class setMandelbrotFractalTest : public ::testing::Test {
protected:

  setMandelbrotFractalTest()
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

TEST_F( setMandelbrotFractalTest, hasNoOutput ) {

  /* Setup */
  // Automatic
  
  /* Stimulus */
  setMandelbrotFractal(mActionData);
    
  /* Comparison */
  EXPECT_EQ( mExpectedOutput, mOutputStream.str( ) );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( setMandelbrotFractalTest, doesNotDeleteNullPointer ) {

  /* Setup */
  // Automatic
  mActionData.setGrid(0);
  
  /* Stimulus */
  setMandelbrotFractal(mActionData);
    
  /* Comparison */
  EXPECT_EQ( mExpectedOutput, mOutputStream.str( ) );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( setMandelbrotFractalTest, allocatesMandelbrotSet ) {

  /* Setup */
  // Automatic
  
  /* Stimulus */
  setMandelbrotFractal(mActionData);
  MandelbrotSet *ptr = dynamic_cast< MandelbrotSet * >( &(mActionData.getGrid()) );
    
  /* Comparison */
  EXPECT_EQ( mExpectedOutput, mOutputStream.str( ) );
  EXPECT_NE( (void*)0, ptr );
  
  /* Tear-down */
  // Done automatically
}


