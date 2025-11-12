#include "MandelbrotSet.h"
#include "MandelbrotSet.h" // Did you #ifndef your file?

#include "gtest/gtest.h"
#include <fstream>

class MandelbrotPowerConstructorTest : public ::testing::Test {
protected:

  virtual void SetUp( ) {
    default_width = 301;
    default_height = 201;
    default_min_x = -1.5;
    default_max_x =  1.5;
    default_min_y = -1.0;
    default_max_y =  1.0;
    default_max_escape_count = 255;
    default_power = 2.0;
  }
  
  virtual void TearDown( ) {
  }

  /* data members */
  MandelbrotPower js;
  int default_width, default_height;
  double default_min_x, default_max_x;
  double default_min_y, default_max_y;
  int default_max_escape_count;
  double default_power;
};



TEST_F( MandelbrotPowerConstructorTest, setsDefaultWidth ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  const MandelbrotPower& js_const = js;
    
  /* Comparison */
  EXPECT_EQ( default_width, js_const.getWidth( ) );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerConstructorTest, setsDefaultHeight ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  const MandelbrotPower& js_const = js;
    
  /* Comparison */
  EXPECT_EQ( default_height, js_const.getHeight( ) );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerConstructorTest, setsDefaultMinX ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  const MandelbrotPower& js_const = js;
    
  /* Comparison */
  EXPECT_DOUBLE_EQ( default_min_x, js_const.getMinX( ) );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerConstructorTest, setsDefaultMaxX ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  const MandelbrotPower& js_const = js;
    
  /* Comparison */
  EXPECT_DOUBLE_EQ( default_max_x, js_const.getMaxX( ) );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerConstructorTest, setsDefaultMinY ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  const MandelbrotPower& js_const = js;
    
  /* Comparison */
  EXPECT_DOUBLE_EQ( default_min_y, js_const.getMinY( ) );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerConstructorTest, setsDefaultMaxY ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  const MandelbrotPower& js_const = js;
    
  /* Comparison */
  EXPECT_DOUBLE_EQ( default_max_y, js_const.getMaxY( ) );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerConstructorTest, setsDefaultMaxNumber ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  const MandelbrotPower& js_const = js;
    
  /* Comparison */
  EXPECT_EQ( default_max_escape_count, js_const.getMaxNumber( ) );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerConstructorTest, setsDefaultPower ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  const MandelbrotPower& js_const = js;
    
  /* Comparison */
  EXPECT_DOUBLE_EQ(default_power, js_const.getPower());
  
  /* Tear-down */
  // Done automatically
}
