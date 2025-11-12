#include "image_menu.h"
#include "image_menu.h" // Did you #ifndef your file?

#include "gtest/gtest.h"
#include <fstream>

const double ABS_ERROR = 0.00000001;

class zoomPlaneTest : public ::testing::Test {
protected:

  zoomPlaneTest()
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
  double min_x, max_x;
  double min_y, max_y;
  double new_min_x, new_max_x;
  double new_min_y, new_max_y;
};


TEST_F( zoomPlaneTest, zoomsInJulia ) {

  /* Setup */
  min_x = -1.00;
  max_x =  0.00;
  min_y = -0.50;
  max_y =  0.50;
  mInputStream.str( "0.90" );
  new_min_x = -0.95;
  new_max_x = -0.05;
  new_min_y = -0.45;
  new_max_y =  0.45;
  mExpectedOutput = "Zoom Factor? ";
  ComplexFractal *mGrid = dynamic_cast< ComplexFractal* >( &(mActionData.getGrid()) );
  mGrid->setPlaneSize( min_x, max_x, min_y, max_y );

  /* Stimulus */
  zoomPlane(mActionData);
    
  /* Comparison */
  EXPECT_EQ( mExpectedOutput, mOutputStream.str( ) );
  EXPECT_NEAR( new_min_x, mGrid->getMinX( ), ABS_ERROR );
  EXPECT_NEAR( new_max_x, mGrid->getMaxX( ), ABS_ERROR );
  EXPECT_NEAR( new_min_y, mGrid->getMinY( ), ABS_ERROR );
  EXPECT_NEAR( new_max_y, mGrid->getMaxY( ), ABS_ERROR );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( zoomPlaneTest, zoomsOutJulia ) {

  /* Setup */
  min_x = -1.00;
  max_x =  0.00;
  min_y = -0.25;
  max_y =  0.25;
  mInputStream.str( "1.50" );
  new_min_x = -1.25;
  new_max_x =  0.25;
  new_min_y = -0.375;
  new_max_y =  0.375;
  mExpectedOutput = "Zoom Factor? ";
  ComplexFractal *mGrid = dynamic_cast< ComplexFractal* >( &(mActionData.getGrid()) );
  mGrid->setPlaneSize( min_x, max_x, min_y, max_y );

  /* Stimulus */
  zoomPlane(mActionData);
    
  /* Comparison */
  EXPECT_EQ( mExpectedOutput, mOutputStream.str( ) );
  EXPECT_NEAR( new_min_x, mGrid->getMinX( ), ABS_ERROR );
  EXPECT_NEAR( new_max_x, mGrid->getMaxX( ), ABS_ERROR );
  EXPECT_NEAR( new_min_y, mGrid->getMinY( ), ABS_ERROR );
  EXPECT_NEAR( new_max_y, mGrid->getMaxY( ), ABS_ERROR );
  
  /* Tear-down */
  // Done automatically
}
