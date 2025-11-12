#include "MandelbrotSet.h"
#include "MandelbrotSet.h" // Did you #ifndef your file?

#include "gtest/gtest.h"
#include <fstream>
#include <cmath>

class MandelbrotPowerEscapeTest : public ::testing::Test {
protected:

  virtual void SetUp( ) {
    default_width = 301;
    default_height = 201;
    default_min_x = -1.5;
    default_max_x =  1.5;
    default_min_y = -1.0;
    default_max_y =  1.0;
    default_max_escape_count = 255;
    default_size = default_width*default_height;
    default_power = 2.0;
      
    expected_width = 350;
    expected_height = 250;
    expected_min_x = -1.0;
    expected_max_x =  1.5;
    expected_min_y = -0.2;
    expected_max_y =  1.2;
    expected_max_escape_count = 123;
    expected_size = 87500;
    expected_power = 2.6;
    js.setGridSize( expected_height, expected_width );
    js.setPlaneSize( expected_min_x, expected_max_x,
                     expected_min_y, expected_max_y );
    js.setMaxNumber( expected_max_escape_count );
    js.setPower(expected_power);
  }

  virtual void nextPoint(double p, const double x, const double y, const double& a, const double& b, double& x_prime, double &y_prime) {
    double dist  = std::sqrt(x*x+y*y);
    double angle = std::atan2(y,x);
    dist = std::pow(dist, p);
    double c = std::cos(p*angle);
    double s = std::sin(p*angle);
    x_prime = dist * c + a;
    y_prime = dist * s + b;
  }
  
  virtual void TearDown( ) {
  }

  /* data members */
  MandelbrotPower js;
  int default_width, default_height;
  double default_min_x, default_max_x;
  double default_min_y, default_max_y;
  int default_max_escape_count;
  unsigned int default_size;
  double default_power;

  int expected_width, expected_height;
  double expected_min_x, expected_max_x;
  double expected_min_y, expected_max_y;
  int expected_max_escape_count;
  unsigned int expected_size;
  double expected_power;
};


TEST_F( MandelbrotPowerEscapeTest, constructorSizesVector ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  MandelbrotPower js_default;
  const MandelbrotPower& js_const = js_default;
    
  /* Comparison */
  EXPECT_EQ( default_size, js_const.getNumbers( ).size( ) );
  
  /* Tear-down */
  // Done automatically
}


TEST_F( MandelbrotPowerEscapeTest, setGridSizeResizesVector ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  const MandelbrotPower& js_const = js;
    
  /* Comparison */
  EXPECT_EQ( expected_size, js_const.getNumbers( ).size( ) );
  
  /* Tear-down */
  // Done automatically
}


TEST_F( MandelbrotPowerEscapeTest, getNumberChecksRowTooLow ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  const MandelbrotPower& js_const = js;
  int escape_count = js_const.getNumber( -1, expected_width/2 );
    
  /* Comparison */
  EXPECT_EQ( -1, escape_count );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerEscapeTest, getNumberChecksRowTooHigh ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  const MandelbrotPower& js_const = js;
  int escape_count = js_const.getNumber( expected_height, expected_width/2 );
    
  /* Comparison */
  EXPECT_EQ( -1, escape_count );
  
  /* Tear-down */
  // Done automatically
}


TEST_F( MandelbrotPowerEscapeTest, getNumberChecksColumnTooLow ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  const MandelbrotPower& js_const = js;
  int escape_count = js_const.getNumber( expected_height/2, -1 );
    
  /* Comparison */
  EXPECT_EQ( -1, escape_count );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerEscapeTest, getNumberChecksColumnTooHigh ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  const MandelbrotPower& js_const = js;
  int escape_count = js_const.getNumber( expected_height/2, expected_width );
    
  /* Comparison */
  EXPECT_EQ( -1, escape_count );
  
  /* Tear-down */
  // Done automatically
}


TEST_F( MandelbrotPowerEscapeTest, setNumberSetsValue ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  js.setNumber( expected_height/2, expected_width/2, 7 );
  const MandelbrotPower& js_const = js;
  int actual_escape_count = js_const.getNumber( expected_height/2, expected_width/2 );
  const int expected_escape_count = 7;
    
  /* Comparison */
  EXPECT_EQ( expected_escape_count, actual_escape_count );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerEscapeTest, setNumberSetsValueMinimumColumn ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  js.setNumber( expected_height/2, 0, 7 );
  const MandelbrotPower& js_const = js;
  int actual_escape_count = js_const.getNumber( expected_height/2, 0 );
  const int expected_escape_count = 7;
    
  /* Comparison */
  EXPECT_EQ( expected_escape_count, actual_escape_count );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerEscapeTest, setNumberSetsValueMaximumColumn ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  js.setNumber( expected_height/2, expected_width-1, 7 );
  const MandelbrotPower& js_const = js;
  int actual_escape_count = js_const.getNumber( expected_height/2, expected_width-1 );
  const int expected_escape_count = 7;
    
  /* Comparison */
  EXPECT_EQ( expected_escape_count, actual_escape_count );
  
  /* Tear-down */
  // Done automatically
}


TEST_F( MandelbrotPowerEscapeTest, setNumberSetsValueMinimumRow ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  js.setNumber( 0, expected_width/2, 7 );
  const MandelbrotPower& js_const = js;
  int actual_escape_count = js_const.getNumber( 0, expected_width/2 );
  const int expected_escape_count = 7;
    
  /* Comparison */
  EXPECT_EQ( expected_escape_count, actual_escape_count );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerEscapeTest, setNumberSetsValueMaximumRow ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  js.setNumber( expected_height-1, expected_width/2, 7 );
  const MandelbrotPower& js_const = js;
  int actual_escape_count = js_const.getNumber( expected_height-1, expected_width/2 );
  const int expected_escape_count = 7;
    
  /* Comparison */
  EXPECT_EQ( expected_escape_count, actual_escape_count );
  
  /* Tear-down */
  // Done automatically
}




TEST_F( MandelbrotPowerEscapeTest, setNumberChecksRowTooLow ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  js.setNumber( -1, expected_width/2, 7 );
  const MandelbrotPower& js_const = js;
  int escape_count = js_const.getNumber( -1, expected_width/2 );
    
  /* Comparison */
  EXPECT_EQ( -1, escape_count );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerEscapeTest, setNumberChecksRowTooLowVeryLow ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  js.setNumber( -1000000, expected_width/2, 7 );
  const MandelbrotPower& js_const = js;
  int escape_count = js_const.getNumber( -1000000, expected_width/2 );
    
  /* Comparison */
  EXPECT_EQ( -1, escape_count );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerEscapeTest, setNumberChecksRowTooHigh ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  js.setNumber( expected_height, expected_width/2, 7 );
  const MandelbrotPower& js_const = js;
  int escape_count = js_const.getNumber( expected_height, expected_width/2 );
    
  /* Comparison */
  EXPECT_EQ( -1, escape_count );
  
  /* Tear-down */
  // Done automatically
}


TEST_F( MandelbrotPowerEscapeTest, setNumberChecksRowTooHighVeryHigh ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  js.setNumber( expected_height+1000000, expected_width/2, 7 );
  const MandelbrotPower& js_const = js;
  int escape_count = js_const.getNumber( expected_height+1000000, expected_width/2 );
    
  /* Comparison */
  EXPECT_EQ( -1, escape_count );
  
  /* Tear-down */
  // Done automatically
}


TEST_F( MandelbrotPowerEscapeTest, setNumberChecksColumnTooLow ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  js.setNumber( expected_height/2, -1, 7 );
  const MandelbrotPower& js_const = js;
  int escape_count = js_const.getNumber( expected_height/2, -1 );
    
  /* Comparison */
  EXPECT_EQ( -1, escape_count );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerEscapeTest, setNumberChecksColumnTooLowVeryLow ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  js.setNumber( expected_height/2, -1000000, 7 );
  const MandelbrotPower& js_const = js;
  int escape_count = js_const.getNumber( expected_height/2, -1000000 );
    
  /* Comparison */
  EXPECT_EQ( -1, escape_count );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerEscapeTest, setNumberChecksColumnTooHigh ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  js.setNumber( expected_height/2, expected_width, 7 );
  const MandelbrotPower& js_const = js;
  int escape_count = js_const.getNumber( expected_height/2, expected_width );
    
  /* Comparison */
  EXPECT_EQ( -1, escape_count );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerEscapeTest, setNumberChecksColumnTooHighVeryHigh ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  js.setNumber( expected_height/2, expected_width+1000000, 7 );
  const MandelbrotPower& js_const = js;
  int escape_count = js_const.getNumber( expected_height/2, expected_width+1000000 );
    
  /* Comparison */
  EXPECT_EQ( -1, escape_count );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerEscapeTest, vectorIndexesAreUnique ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  int row, column, count;
  js.setMaxNumber( expected_width*expected_height+1 );
  count = 1;
  for( row = 0; row < expected_height; row++ ) {
    for( column = 0; column < expected_width; column++, count++ ) {
      js.setNumber( row, column, count );
    }
  }
  const MandelbrotPower& js_const = js;
    
  /* Comparison */
  
  /* When this test fails, it is *very* verbose and causes
   * problems for CodeGrinder.  We'll generate only one
   * test output that corresponds to the *first* error.
   * Beware, there are probably more than one.
   */
  // count = 1;
  // for( row = 0; row < expected_height; row++ ) {
  //   for( column = 0; column < expected_width; column++, count++ ) {
  //     EXPECT_EQ( count, js_const.getNumber( row, column ) )
  //       << "(row,column) = (" << row << "," << column << ")" << std::endl;
  //   }
  // }

  /* 
   * This version will only report the first failure.
   */
  bool failed = false;
  count = 1;
  for( row = 0; row < expected_height; row++ ) {
    for( column = 0; column < expected_width; column++, count++ ) {
      if( count != js_const.getNumber( row, column ) ) {
        EXPECT_EQ( count, js_const.getNumber( row, column ) )
          << "(row,column) = (" << row << "," << column << ")" << "  BEWARE.  THERE ARE PROBABLY MANY MORE THAT FAIL." << std::endl;
        failed = true;
        break;
      }
    }
    if( failed ) {
      break;
    }
  }
  
  /* Tear-down */
  // Done automatically
}



TEST_F( MandelbrotPowerEscapeTest, calculatesNextPoint1 ) {

  /* Setup */
  double expected_x1, expected_y1;
  double p = 2.5;
  js.setPower(p);
  
  /* Stimulus */
  const MandelbrotPower& js_const = js;
  double x0, y0, x1, y1, a, b;
  a = 1.0;
  b = -1.0;
  x0 = 0.;
  y0 = 0.;
  nextPoint(p, x0, y0, a, b, expected_x1, expected_y1);
  js_const.calculateNextPoint( x0, y0, a, b, x1, y1 );
    
  /* Comparison */
  EXPECT_DOUBLE_EQ( expected_x1, x1 );
  EXPECT_DOUBLE_EQ( expected_y1, y1 );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerEscapeTest, calculatesNextPoint2 ) {

  /* Setup */
  double expected_x1, expected_y1;
  double p = 3.2;
  js.setPower(p);
  
  /* Stimulus */
  const MandelbrotPower& js_const = js;
  double x0, y0, x1, y1, a, b;
  a = 0.5;
  b = 0.25;
  x0 = -1.0;
  y0 = 1.0;
  nextPoint(p, x0, y0, a, b, expected_x1, expected_y1);
  js_const.calculateNextPoint( x0, y0, a, b, x1, y1 );
    
  /* Comparison */
  EXPECT_DOUBLE_EQ( expected_x1, x1 );
  EXPECT_DOUBLE_EQ( expected_y1, y1 );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerEscapeTest, calculatesNextPoint3 ) {

  /* Setup */
  double expected_x1, expected_y1;
  double p = 1.3;
  js.setPower(p);
  
  /* Stimulus */
  const MandelbrotPower& js_const = js;
  double x0, y0, x1, y1, a, b;
  a = -0.123;
  b = 1.23;
  x0 = -0.3;
  y0 = 0.2;
  nextPoint(p, x0, y0, a, b, expected_x1, expected_y1);
  js_const.calculateNextPoint( x0, y0, a, b, x1, y1 );
    
  /* Comparison */
  EXPECT_DOUBLE_EQ( expected_x1, x1 );
  EXPECT_DOUBLE_EQ( expected_y1, y1 );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerEscapeTest, calculatesNextPoint4 ) {

  /* Setup */
  double expected_x1, expected_y1;
  double p = 2.5;
  js.setPower(p);
  
  /* Stimulus */
  const MandelbrotPower& js_const = js;
  double x0, y0, x1, y1, a, b;
  a = 0.3;
  b = -0.02;
  x0 = 3.1;
  y0 = 2.2;
  nextPoint(p, x0, y0, a, b, expected_x1, expected_y1);
  js_const.calculateNextPoint( x0, y0, a, b, x1, y1 );
    
  /* Comparison */
  EXPECT_DOUBLE_EQ( expected_x1, x1 );
  EXPECT_DOUBLE_EQ( expected_y1, y1 );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerEscapeTest, calculatesPlaneEscapeCount0_0 ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  const MandelbrotPower& js_const = js;
  double a, b;
  a = 0.1;
  b = 2.0;
    
  /* Comparison */
  EXPECT_EQ( 0, js_const.calculatePlaneEscapeCount( a, b ) );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerEscapeTest, calculatesPlaneEscapeCount0_1 ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  const MandelbrotPower& js_const = js;
  double a, b;
  a = 0.1;
  b = -2.0;
    
  /* Comparison */
  EXPECT_EQ( 0, js_const.calculatePlaneEscapeCount( a, b ) );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerEscapeTest, calculatesPlaneEscapeCount0_2 ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  const MandelbrotPower& js_const = js;
  double a, b;
  a = -2.0;
  b =  0.1;
    
  /* Comparison */
  EXPECT_EQ( 0, js_const.calculatePlaneEscapeCount( a, b ) );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerEscapeTest, calculatesPlaneEscapeCount0_3 ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  const MandelbrotPower& js_const = js;
  double a, b;
  a =  2.0;
  b =  0.1;
    
  /* Comparison */
  EXPECT_EQ( 0, js_const.calculatePlaneEscapeCount( a, b ) );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerEscapeTest, calculatesPlaneEscapeCount1_0 ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  const MandelbrotPower& js_const = js;
  double a, b;
  a = 0.0;
  b = 2.0;
    
  /* Comparison */
  EXPECT_EQ( 1, js_const.calculatePlaneEscapeCount( a, b ) );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerEscapeTest, calculatesPlaneEscapeCount1_1 ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  const MandelbrotPower& js_const = js;
  double a, b;
  a = 0.0;
  b = -2.0;
    
  /* Comparison */
  EXPECT_EQ( 1, js_const.calculatePlaneEscapeCount( a, b ) );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerEscapeTest, calculatesPlaneEscapeCount1_2 ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  const MandelbrotPower& js_const = js;
  double a, b;
  a =  1.41;
  b = -1.41;
    
  /* Comparison */
  EXPECT_EQ( 1, js_const.calculatePlaneEscapeCount( a, b ) );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerEscapeTest, calculatesPlaneEscapeCount1_3 ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  const MandelbrotPower& js_const = js;
  double a, b;
  a =  2.0;
  b =  0.0;
    
  /* Comparison */
  EXPECT_EQ( 1, js_const.calculatePlaneEscapeCount( a, b ) );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerEscapeTest, calculatesPlaneEscapeCount1_4 ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  const MandelbrotPower& js_const = js;
  double a, b;
  a =  -1.0;
  b =  0.5;
    
  /* Comparison */
  EXPECT_EQ( 2, js_const.calculatePlaneEscapeCount( a, b ) );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerEscapeTest, calculatesPlaneEscapeCount1_5 ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  const MandelbrotPower& js_const = js;
  double a, b;
  a =  -0.80;
  b =  -0.50;
    
  /* Comparison */
  EXPECT_EQ( 5, js_const.calculatePlaneEscapeCount( a, b ) );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerEscapeTest, calculatesPlaneEscapeCountMax_0 ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  const MandelbrotPower& js_const = js;
  double a, b;
  a =  0.0;
  b =  0.0;
    
  /* Comparison */
  EXPECT_EQ( expected_max_escape_count, js_const.calculatePlaneEscapeCount( a, b ) );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerEscapeTest, calculatesPlaneEscapeCountMax_MaxEscapeCountIsNumberGridMaxNumber ) {

  /* Setup */
  // Done automatically
  expected_max_escape_count = 125;
  js.setMaxNumber(expected_max_escape_count);
  
  /* Stimulus */
  const MandelbrotPower& js_const = js;
  double a, b;
  a =  0.0;
  b =  0.0;
    
  /* Comparison */
  EXPECT_EQ( expected_max_escape_count, js_const.calculatePlaneEscapeCount( a, b ) );
  
  /* Tear-down */
  // Done automatically
}


TEST_F( MandelbrotPowerEscapeTest, calculatesPixelEscapeCount_0 ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  const MandelbrotPower& js_const = js;
  int row = 0, column = 0;
    
  /* Comparison */
  EXPECT_EQ( 2, js_const.calculateNumber( row, column ) );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerEscapeTest, calculatesPixelEscapeCount_1 ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  const MandelbrotPower& js_const = js;
  int row = 0, column = expected_width - 1;
    
  /* Comparison */
  EXPECT_EQ( 1, js_const.calculateNumber( row, column ) );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerEscapeTest, calculatesPixelEscapeCount_2 ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  const MandelbrotPower& js_const = js;
  int row = expected_height - 1, column = 0;
    
  /* Comparison */
  EXPECT_EQ( 3, js_const.calculateNumber( row, column ) );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerEscapeTest, calculatesPixelEscapeCount_3 ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  const MandelbrotPower& js_const = js;
  int row = expected_height - 1, column = expected_width - 1;
    
  /* Comparison */
  EXPECT_EQ( 1, js_const.calculateNumber( row, column ) );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerEscapeTest, calculatesPixelEscapeCount_4 ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  const MandelbrotPower& js_const = js;
  int row = expected_height/2, column = expected_width/2;
    
  /* Comparison */
  EXPECT_EQ( expected_max_escape_count, js_const.calculateNumber( row, column ) );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerEscapeTest, calculatesPixelEscapeCount_5 ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  js.setGridSize( 200, 200 );
  js.setPlaneSize( -2.0, 2.0, -2.0, 2.0 );
  js.setMaxNumber( 3 );
  int row = 80, column = 170;
  const MandelbrotPower& js_const = js;
    
  /* Comparison */
  EXPECT_EQ( 1, js_const.calculateNumber( row, column ) );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerEscapeTest, doesNotCalculatesPixelEscapeCountRowTooLow ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  const MandelbrotPower& js_const = js;
  int row = -1, column = expected_width/2;
    
  /* Comparison */
  EXPECT_EQ( -1, js_const.calculateNumber( row, column ) );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerEscapeTest, doesNotCalculatesPixelEscapeCountRowTooHigh ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  const MandelbrotPower& js_const = js;
  int row = expected_height, column = expected_width/2;
    
  /* Comparison */
  EXPECT_EQ( -1, js_const.calculateNumber( row, column ) );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerEscapeTest, doesNotCalculatesPixelEscapeCountColumnTooLow ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  const MandelbrotPower& js_const = js;
  int row = expected_height/2, column = -1;
    
  /* Comparison */
  EXPECT_EQ( -1, js_const.calculateNumber( row, column ) );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerEscapeTest, doesNotCalculatesPixelEscapeCountColumnTooHigh ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  const MandelbrotPower& js_const = js;
  int row = expected_height/2, column = expected_width;
    
  /* Comparison */
  EXPECT_EQ( -1, js_const.calculateNumber( row, column ) );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( MandelbrotPowerEscapeTest, calculatesAllNumbers ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  js.calculateAllNumbers( );
  const MandelbrotPower& js_const = js;

  /* Comparison */
  EXPECT_EQ( 2, js_const.getNumber( 0, 0 ) ) 
    << "(row,column) = (" << 0 << "," << 0 << ")" << std::endl;
  
  EXPECT_EQ( 3, js_const.getNumber( expected_height-1, 0 ) ) 
    << "(row,column) = (" << (expected_height-1) << "," << 0 << ")" << std::endl;
    
  EXPECT_EQ( 1, js_const.getNumber( 0, expected_width-1 ) ) 
    << "(row,column) = (" << 0 << "," << (expected_width-1) << ")" << std::endl;
    
  EXPECT_EQ( 1, js_const.getNumber( expected_height-1, expected_width-1 ) ) 
    << "(row,column) = (" << (expected_height-1) << "," << (expected_width-1) << ")" << std::endl;
  
  EXPECT_EQ( expected_max_escape_count, js_const.getNumber( expected_height/2, expected_width/2 ) ) 
    << "(row,column) = (" << (expected_height/2) << "," << (expected_width/2) << ")" << std::endl;
  
  EXPECT_EQ( 13, js_const.getNumber( 13*expected_height/20, 12*expected_width/20 ) ) 
    << "(row,column) = (" << 13*expected_height/20 << "," << 12*expected_width/20 << ")" << std::endl;
    
  EXPECT_EQ( -1, js_const.getNumber( -1, expected_width/2 ) ) 
    << "(row,column) = (" << -1 << "," << (expected_width/2) << ")" << std::endl;
  
  EXPECT_EQ( -1, js_const.getNumber( expected_height, expected_width/2 ) ) 
    << "(row,column) = (" << (expected_height) << "," << (expected_width/2) << ")" << std::endl;
  
  EXPECT_EQ( -1, js_const.getNumber( expected_height/2, -1 ) ) 
    << "(row,column) = (" << (expected_height/2) << "," << -1 << ")" << std::endl;
  
  EXPECT_EQ( -1, js_const.getNumber( expected_height/2, expected_width ) ) 
    << "(row,column) = (" << (expected_height/2) << "," << (expected_width) << ")" << std::endl;
  
  /* Tear-down */
  // Done automatically
}
