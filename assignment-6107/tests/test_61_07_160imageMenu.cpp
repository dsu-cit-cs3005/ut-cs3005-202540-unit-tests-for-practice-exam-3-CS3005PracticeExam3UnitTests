#include "image_menu.h"
#include "image_menu.h" // Did you #ifndef your file?

#include "gtest/gtest.h"
#include <fstream>
#include <string>

class MandelbrotPowerImageMenuTest : public ::testing::Test {
protected:

  MandelbrotPowerImageMenuTest()
    : mActionData(mInputStream, mOutputStream) {
    configureMenu(mMenuData);
    mActionData.setGrid(new MandelbrotSet);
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
  std::string mExpectedOutput;
  ActionData mActionData;
  MenuData mMenuData;
};


TEST_F( MandelbrotPowerImageMenuTest, usesJuliaCommand ) {

  /* Setup */
  mInputStream.str( "julia mandelbrot julia grid 250 350 123 fractal-plane-size -1.0 1.5 -0.2 1.2 julia-parameters 0.314 -0.271 fractal-calculate grid-apply write julia-image.ppm quit quit quit" );
    
  /* Stimulus */
  imageMenu( mInputStream, mOutputStream );
    
  /* Comparison */
  PPM ppm_tmp;
  mInputStream.clear( );
  mInputStream.str( "julia-image.ppm" );
  readUserImage1( mActionData );
  remove( "julia-image.ppm" );
  const PPM& ppm_const = mActionData.getInputImage1();

  EXPECT_EQ( 250, ppm_const.getHeight( ) );
  EXPECT_EQ( 350, ppm_const.getWidth( ) );
  EXPECT_EQ( 63, ppm_const.getMaxColorValue( ) );

  EXPECT_EQ( 63, ppm_const.getChannel( 0, 0, 0 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 0, 0, 1 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 0, 0, 2 ) );

  EXPECT_EQ( 31, ppm_const.getChannel( 249, 0, 0 ) );
  EXPECT_EQ( 63, ppm_const.getChannel( 249, 0, 1 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 249, 0, 2 ) );

  EXPECT_EQ( 63, ppm_const.getChannel( 0, 349, 0 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 0, 349, 1 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 0, 249, 2 ) );

  EXPECT_EQ( 63, ppm_const.getChannel( 249, 349, 0 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 249, 349, 1 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 249, 249, 2 ) );

  EXPECT_EQ( 63, ppm_const.getChannel( 125, 175, 0 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 125, 175, 1 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 125, 175, 2 ) );


  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerImageMenuTest, usesMandelbrotCommand ) {

  /* Setup */
  mInputStream.str( "julia mandelbrot grid 250 350 123 fractal-plane-size -1.0 1.5 -0.2 1.2 julia-parameters 0.314 -0.271 fractal-calculate grid-apply write mandelbrot-image.ppm quit quit quit" );
    
  /* Stimulus */
  imageMenu( mInputStream, mOutputStream );
    
  /* Comparison */
  PPM ppm_tmp;
  mInputStream.clear( );
  mInputStream.str( "mandelbrot-image.ppm" );
  readUserImage1( mActionData );
  remove( "mandelbrot-image.ppm" );
  const PPM& ppm_const = mActionData.getInputImage1();

  EXPECT_EQ( 250, ppm_const.getHeight( ) );
  EXPECT_EQ( 350, ppm_const.getWidth( ) );
  EXPECT_EQ( 63, ppm_const.getMaxColorValue( ) );

  EXPECT_EQ( 63, ppm_const.getChannel( 0, 0, 0 ) );
  EXPECT_EQ( 63, ppm_const.getChannel( 0, 0, 1 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 0, 0, 2 ) );

  EXPECT_EQ( 63, ppm_const.getChannel( 249, 0, 0 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 249, 0, 1 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 249, 0, 2 ) );

  EXPECT_EQ( 63, ppm_const.getChannel( 0, 349, 0 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 0, 349, 1 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 0, 249, 2 ) );

  EXPECT_EQ( 63, ppm_const.getChannel( 249, 349, 0 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 249, 349, 1 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 249, 249, 2 ) );

  EXPECT_EQ( 63, ppm_const.getChannel( 125, 175, 0 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 125, 175, 1 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 125, 175, 2 ) );

  EXPECT_EQ(  0, ppm_const.getChannel( 162, 210, 0 ) );
  EXPECT_EQ(  0, ppm_const.getChannel( 162, 210, 1 ) );
  EXPECT_EQ(  0, ppm_const.getChannel( 162, 210, 2 ) );


  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerImageMenuTest, usesMandelbrotPowerCommand ) {

  /* Setup */
  mExpectedOutput = "Choice? Choice? Choice? Choice? Choice? Grid Height? Grid Width? Grid Max Value? Choice? Min X? Max X? Min Y? Max Y? Choice? Power? Choice? Not a JuliaSet object. Can't set parameters.\nChoice? Unknown action '0.314'.\nChoice? Unknown action '-0.271'.\nChoice? Choice? Choice? Output filename? Choice? ";
  mInputStream.str( "julia mandelbrot julia mandelbrot-power grid 250 350 123 fractal-plane-size -1.0 1.5 -0.2 1.2 set-mandelbrot-power 3.3 julia-parameters 0.314 -0.271 fractal-calculate grid-apply write mandelbrot-power-image.ppm quit quit quit" );
    
  /* Stimulus */
  imageMenu( mInputStream, mOutputStream );
    
  /* Comparison */
  EXPECT_EQ(mExpectedOutput, mOutputStream.str());

  PPM ppm_tmp;
  mInputStream.clear( );
  mInputStream.str( "mandelbrot-power-image.ppm" );
  readUserImage1( mActionData );
  remove( "mandelbrot-power-image.ppm" );
  const PPM& ppm_const = mActionData.getInputImage1();

  EXPECT_EQ( 250, ppm_const.getHeight( ) );
  EXPECT_EQ( 350, ppm_const.getWidth( ) );
  EXPECT_EQ( 63, ppm_const.getMaxColorValue( ) );

  EXPECT_EQ( 63, ppm_const.getChannel( 0, 0, 0 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 0, 0, 1 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 0, 0, 2 ) );

  EXPECT_EQ( 63, ppm_const.getChannel( 249, 0, 0 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 249, 0, 1 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 249, 0, 2 ) );

  EXPECT_EQ( 63, ppm_const.getChannel( 0, 349, 0 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 0, 349, 1 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 0, 249, 2 ) );

  EXPECT_EQ( 63, ppm_const.getChannel( 249, 349, 0 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 249, 349, 1 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 249, 249, 2 ) );

  EXPECT_EQ( 63, ppm_const.getChannel( 125, 175, 0 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 125, 175, 1 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 125, 175, 2 ) );

  EXPECT_EQ( 63, ppm_const.getChannel( 162, 210, 0 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 162, 210, 1 ) );
  EXPECT_EQ( 31, ppm_const.getChannel( 162, 210, 2 ) );


  /* Tear-down */
  // Done automatically
}

