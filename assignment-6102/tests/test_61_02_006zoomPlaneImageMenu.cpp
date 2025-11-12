#include "image_menu.h"
#include "image_menu.h" // Did you #ifndef your file?

#include "gtest/gtest.h"
#include <fstream>
#include <string>

class ZoomPlaneImageMenuTest : public ::testing::Test {
protected:

  ZoomPlaneImageMenuTest()
    : mActionData(mInputStream, mOutputStream) {
    configureMenu(mMenuData);
    mActionData.setGrid(new JuliaSet);
  }

  virtual void SetUp( ) {
    mInputStream.str( "" );
    mOutputStream.str( "" );
  }
  
  virtual void TearDown( ) {
  }

  /* data members */
  std::stringstream mInputStream;
  std::stringstream mOutputStream;
  ActionData mActionData;
  MenuData mMenuData;
};

TEST_F( ZoomPlaneImageMenuTest, usesZoomCommandA ) {

  /* Setup */
  mInputStream.str( "julia \
grid 250 300 123 \
julia-parameters 0.34 0.73 \
fractal-plane-size -1.05 -0.495 0.15 0.75 \
fractal-zoom 0.5 \
fractal-calculate \
grid-apply \
write zoom-image.ppm quit" );
    
  /* Stimulus */
  imageMenu( mInputStream, mOutputStream );
    
  /* Comparison */
  PPM ppm_tmp;
  mInputStream.clear( );
  mInputStream.str( "zoom-image.ppm" );
  readUserImage1( mActionData );
  remove( "zoom-image.ppm" );
  const PPM& ppm_const = mActionData.getInputImage1();

  EXPECT_EQ( 250, ppm_const.getHeight( ) );
  EXPECT_EQ( 300, ppm_const.getWidth( ) );
  EXPECT_EQ( 63, ppm_const.getMaxColorValue( ) );

  EXPECT_EQ( 0, ppm_const.getChannel( 0, 0, 0 ) );
  EXPECT_EQ( 0, ppm_const.getChannel( 0, 0, 1 ) );
  EXPECT_EQ( 0, ppm_const.getChannel( 0, 0, 2 ) );

  EXPECT_EQ( 31, ppm_const.getChannel( 249, 0, 0 ) );
  EXPECT_EQ( 63, ppm_const.getChannel( 249, 0, 1 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 249, 0, 2 ) );

  EXPECT_EQ( 31, ppm_const.getChannel( 0, 299, 0 ) );
  EXPECT_EQ( 63, ppm_const.getChannel( 0, 299, 1 ) );
  EXPECT_EQ( 63, ppm_const.getChannel( 0, 299, 2 ) );

  EXPECT_EQ( 31, ppm_const.getChannel( 249, 299, 0 ) );
  EXPECT_EQ( 63, ppm_const.getChannel( 249, 299, 1 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 249, 299, 2 ) );

  EXPECT_EQ( 31, ppm_const.getChannel( 125, 175, 0 ) );
  EXPECT_EQ( 63, ppm_const.getChannel( 125, 175, 1 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 125, 175, 2 ) );

  EXPECT_EQ( 31, ppm_const.getChannel( 162, 210, 0 ) );
  EXPECT_EQ( 63, ppm_const.getChannel( 162, 210, 1 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 162, 210, 2 ) );


  /* Tear-down */
  // Done automatically
}

TEST_F( ZoomPlaneImageMenuTest, usesZoomCommandB ) {

  /* Setup */
  mInputStream.str( "julia \
grid 250 300 123 \
julia-parameters -0.15 0.64 \
fractal-plane-size -0.3 0.3 0.3 0.9 \
fractal-zoom 1.1 \
fractal-calculate \
grid-apply \
write zoom-image.ppm quit" );
    
  /* Stimulus */
  imageMenu( mInputStream, mOutputStream );
    
  /* Comparison */
  PPM ppm_tmp;
  mInputStream.clear( );
  mInputStream.str( "zoom-image.ppm" );
  readUserImage1( mActionData );
  remove( "zoom-image.ppm" );
  const PPM& ppm_const = mActionData.getInputImage1();

  EXPECT_EQ( 250, ppm_const.getHeight( ) );
  EXPECT_EQ( 300, ppm_const.getWidth( ) );
  EXPECT_EQ( 63, ppm_const.getMaxColorValue( ) );

  EXPECT_EQ( 0, ppm_const.getChannel( 0, 0, 0 ) );
  EXPECT_EQ( 0, ppm_const.getChannel( 0, 0, 1 ) );
  EXPECT_EQ( 0, ppm_const.getChannel( 0, 0, 2 ) );

  EXPECT_EQ( 63, ppm_const.getChannel( 249, 0, 0 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 249, 0, 1 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 249, 0, 2 ) );

  EXPECT_EQ( 31, ppm_const.getChannel( 0, 299, 0 ) );
  EXPECT_EQ( 63, ppm_const.getChannel( 0, 299, 1 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 0, 299, 2 ) );

  EXPECT_EQ( 63, ppm_const.getChannel( 249, 299, 0 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 249, 299, 1 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 249, 299, 2 ) );

  EXPECT_EQ( 63, ppm_const.getChannel( 125, 175, 0 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 125, 175, 1 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 125, 175, 2 ) );

  EXPECT_EQ( 63, ppm_const.getChannel( 162, 210, 0 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 162, 210, 1 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 162, 210, 2 ) );

  /* Tear-down */
  // Done automatically
}

