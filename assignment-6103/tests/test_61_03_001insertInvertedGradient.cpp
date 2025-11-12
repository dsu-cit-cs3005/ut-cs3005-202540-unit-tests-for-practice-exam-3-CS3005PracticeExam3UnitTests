#include "ColorTable.h"
#include "ColorTable.h" // Did you #ifndef your file?

#include "gtest/gtest.h"
#include <fstream>

class InsertInvertedGradientTest : public ::testing::Test {
protected:
  InsertInvertedGradientTest( )
    : color_table( 8 ),
      expected_color_0{ 255, 254, 253 },
      expected_color_1{ 249, 248, 247 },
      expected_color_2{ 200,   0,  50 },
      expected_color_3{ 163,  63,  88 },
      expected_color_4{ 127, 127, 127 },
      expected_color_5{  91, 191, 166 },
      expected_color_6{  55, 255, 205 },
      expected_color_7{ 252, 251, 250 },
      gradient_1{ 200,  0, 50 }, 
      gradient_2{  55, 255, 205 } {
  }

  virtual void SetUp( ) {
    color_table[ 0 ] = expected_color_0;
    color_table[ 1 ] = expected_color_1;
    color_table[ 2 ] = expected_color_1;
    color_table[ 3 ] = expected_color_1;
    color_table[ 4 ] = expected_color_1;
    color_table[ 5 ] = expected_color_1;
    color_table[ 6 ] = expected_color_1;
    color_table[ 7 ] = expected_color_7;
  }
  
  virtual void TearDown( ) {
  }

  /* data members */
  ColorTable color_table;
  Color expected_color_0;
  Color expected_color_1;
  Color expected_color_2;
  Color expected_color_3;
  Color expected_color_4;
  Color expected_color_5;
  Color expected_color_6;
  Color expected_color_7;
  Color gradient_1, gradient_2;
};

TEST_F( InsertInvertedGradientTest, setsGradientColors ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  color_table.insertInvertedGradient( gradient_1, 2, 6 );
    
  /* Comparison */
  EXPECT_EQ( expected_color_2, color_table[ 2 ] );
  EXPECT_EQ( expected_color_3, color_table[ 3 ] );
  EXPECT_EQ( expected_color_4, color_table[ 4 ] );
  EXPECT_EQ( expected_color_5, color_table[ 5 ] );
  EXPECT_EQ( expected_color_6, color_table[ 6 ] );
  
  /* Tear-down */
  // Done automatically
}

TEST_F( InsertInvertedGradientTest, doesNotChangeOtherColors ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  color_table.insertInvertedGradient( gradient_1, 2, 6 );
    
  /* Comparison */
  EXPECT_EQ( expected_color_0, color_table[ 0 ] );
  EXPECT_EQ( expected_color_1, color_table[ 1 ] );
  EXPECT_EQ( expected_color_7, color_table[ 7 ] );

  /* Tear-down */
  // Done automatically
}

TEST_F( InsertInvertedGradientTest, doesNotChangeIfPositionsOutOfOrder ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  color_table.insertInvertedGradient( gradient_1, 6, 2 );
    
  /* Comparison */
  EXPECT_EQ( expected_color_0, color_table[ 0 ] );
  EXPECT_EQ( expected_color_1, color_table[ 1 ] );
  EXPECT_EQ( expected_color_1, color_table[ 2 ] );
  EXPECT_EQ( expected_color_1, color_table[ 3 ] );
  EXPECT_EQ( expected_color_1, color_table[ 4 ] );
  EXPECT_EQ( expected_color_1, color_table[ 5 ] );
  EXPECT_EQ( expected_color_1, color_table[ 6 ] );
  EXPECT_EQ( expected_color_7, color_table[ 7 ] );

  /* Tear-down */
  // Done automatically
}

TEST_F( InsertInvertedGradientTest, doesNotChangeIfPositionsAreSame ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  color_table.insertInvertedGradient( gradient_1, 3, 3 );
    
  /* Comparison */
  EXPECT_EQ( expected_color_0, color_table[ 0 ] );
  EXPECT_EQ( expected_color_1, color_table[ 1 ] );
  EXPECT_EQ( expected_color_1, color_table[ 2 ] );
  EXPECT_EQ( expected_color_1, color_table[ 3 ] );
  EXPECT_EQ( expected_color_1, color_table[ 4 ] );
  EXPECT_EQ( expected_color_1, color_table[ 5 ] );
  EXPECT_EQ( expected_color_1, color_table[ 6 ] );
  EXPECT_EQ( expected_color_7, color_table[ 7 ] );

  /* Tear-down */
  // Done automatically
}

TEST_F( InsertInvertedGradientTest, doesNotChangeIfPositionIsTooLow ) {
  /* Setup */
  // Done automatically
  
  /* Stimulus */
  color_table.insertInvertedGradient( gradient_1, -1, 3 );
    
  /* Comparison */
  EXPECT_EQ( expected_color_0, color_table[ 0 ] );
  EXPECT_EQ( expected_color_1, color_table[ 1 ] );
  EXPECT_EQ( expected_color_1, color_table[ 2 ] );
  EXPECT_EQ( expected_color_1, color_table[ 3 ] );
  EXPECT_EQ( expected_color_1, color_table[ 4 ] );
  EXPECT_EQ( expected_color_1, color_table[ 5 ] );
  EXPECT_EQ( expected_color_1, color_table[ 6 ] );
  EXPECT_EQ( expected_color_7, color_table[ 7 ] );

  /* Tear-down */
  // Done automatically
}

TEST_F( InsertInvertedGradientTest, doesNotChangeIfPositionIsTooHigh ) {

  /* Setup */
  // Done automatically
  
  /* Stimulus */
  color_table.insertInvertedGradient( gradient_1, 3, 8 );
    
  /* Comparison */
  EXPECT_EQ( expected_color_0, color_table[ 0 ] );
  EXPECT_EQ( expected_color_1, color_table[ 1 ] );
  EXPECT_EQ( expected_color_1, color_table[ 2 ] );
  EXPECT_EQ( expected_color_1, color_table[ 3 ] );
  EXPECT_EQ( expected_color_1, color_table[ 4 ] );
  EXPECT_EQ( expected_color_1, color_table[ 5 ] );
  EXPECT_EQ( expected_color_1, color_table[ 6 ] );
  EXPECT_EQ( expected_color_7, color_table[ 7 ] );

  /* Tear-down */
  // Done automatically
}

TEST_F( InsertInvertedGradientTest, setsGradientColorsWithFractionalGapSize ) {
  /* Setup */
  // Done automatically
  
  /* Stimulus */
  Color g1( 0, 0, 0 );
  Color g2( 255, 255, 255 );
  int   p1 = 2;
  int   p2 = 5;
  color_table.insertInvertedGradient( g1, p1, p2 );
  Color e2( 0, 0, 0 );
  Color e3( 85, 85, 85 );
  Color e4( 170, 170, 170 );
  Color e5( 255, 255, 255 );
    
  /* Comparison */
  EXPECT_EQ( e2, color_table[ 2 ] );
  EXPECT_EQ( e3, color_table[ 3 ] );
  EXPECT_EQ( e4, color_table[ 4 ] );
  EXPECT_EQ( e5, color_table[ 5 ] );

  /* Tear-down */
  // Done automatically
}


TEST_F( InsertInvertedGradientTest, setsGradientIncludingPosition0 ) {
  /* Setup */
  // Done automatically
  
  /* Stimulus */
  Color g1( 0, 0, 0 );
  Color g2( 255, 255, 255 );
  int   p1 = 0;
  int   p2 = 3;
  color_table.insertInvertedGradient( g1, p1, p2 );
  Color e0( 0, 0, 0 );
  Color e1( 85, 85, 85 );
  Color e2( 170, 170, 170 );
  Color e3( 255, 255, 255 );
    
  /* Comparison */
  EXPECT_EQ( e0, color_table[ 0 ] );
  EXPECT_EQ( e1, color_table[ 1 ] );
  EXPECT_EQ( e2, color_table[ 2 ] );
  EXPECT_EQ( e3, color_table[ 3 ] );

  /* Tear-down */
  // Done automatically
}

TEST_F( InsertInvertedGradientTest, setsGradientIncludingLastPosition ) {
  /* Setup */
  // Done automatically
  
  /* Stimulus */
  Color g1( 0, 0, 0 );
  Color g2( 255, 255, 255 );
  int   p1 = 4;
  int   p2 = 7;
  color_table.insertInvertedGradient( g1, p1, p2 );
  Color e4( 0, 0, 0 );
  Color e5( 85, 85, 85 );
  Color e6( 170, 170, 170 );
  Color e7( 255, 255, 255 );
    
  /* Comparison */
  EXPECT_EQ( e4, color_table[ 4 ] );
  EXPECT_EQ( e5, color_table[ 5 ] );
  EXPECT_EQ( e6, color_table[ 6 ] );
  EXPECT_EQ( e7, color_table[ 7 ] );

  /* Tear-down */
  // Done automatically
}

