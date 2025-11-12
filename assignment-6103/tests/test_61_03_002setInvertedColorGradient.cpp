#include "image_menu.h"
#include "image_menu.h" // Did you #ifndef your file?

#include "gtest/gtest.h"
#include <fstream>

class setInvertedColorGradientTest : public ::testing::Test {
protected:

  setInvertedColorGradientTest( )
    : mActionData(mInputStream, mOutputStream) {
    configureMenu(mMenuData);
    mActionData.setGrid(new JuliaSet());
    mActionData.getTable().setNumberOfColors(5);
  }

  virtual void SetUp( ) {
    NumberGrid *mGrid = &(mActionData.getGrid());
    mExpectedOutput = "";
    mInputStream.str( "" );
    mOutputStream.str( "" );

    expected_max_escape_count = 101;
    mGrid->setMaxNumber( expected_max_escape_count );

    mGrid->setNumber( 0, 0, 0 );
    mGrid->setNumber( 0, 1, 3 );
    mGrid->setNumber( 0, 2, 2 );
    mGrid->setNumber( 0, 3, 1 );
    mGrid->setNumber( 0, 4, expected_max_escape_count );

    mGrid->setNumber( 1, 0, 0 );
    mGrid->setNumber( 1, 1, 3+27 );
    mGrid->setNumber( 1, 2, 2+27 );
    mGrid->setNumber( 1, 3, 1+27 );
    mGrid->setNumber( 1, 4, expected_max_escape_count );

    mGrid->setNumber( 2, 0, 0 );
    mGrid->setNumber( 2, 1, 3+42 );
    mGrid->setNumber( 2, 2, 2+42 );
    mGrid->setNumber( 2, 3, 1+42 );
    mGrid->setNumber( 2, 4, expected_max_escape_count );

    expected_max_color_value = 30;

    mActionData.getTable()[ 4 ] = Color( 1, 2, 3 );
    mActionData.getTable()[ 3 ] = Color( 10, 20, expected_max_color_value );
    mActionData.getTable()[ 2 ] = Color( 4, 5, 6 );
    mActionData.getTable()[ 1 ] = Color( 7, 8, 9 );
    mActionData.getTable()[ 0 ] = Color( 14, 15, 16 );

    default_width = 300;
    default_height = 200;
  }
  
  virtual void TearDown( ) {
  }

  /* data members */
  std::string mExpectedOutput;
  std::stringstream mInputStream;
  std::stringstream mOutputStream;
  ActionData mActionData;
  MenuData mMenuData;
  int expected_max_color_value;
  int expected_num_color;
  int expected_max_escape_count;
  int default_width, default_height;
  Color expected_color;
};


TEST_F( setInvertedColorGradientTest, setsColor ) {

  /* Setup */
  mInputStream.str( "4 0 50 100 7" );
  mExpectedOutput = "First position? First red? First green? First blue? Second position? ";
  mActionData.getTable().setNumberOfColors( 8 );
  Color g1( 0, 50, 100 );
  Color g2( 255, 205, 155 );
  Color e4( 0, 50, 100 );
  Color e5( 85, 101, 118 );
  Color e6( 170, 153, 136 );
  Color e7( 255, 205, 155 );

  /* Stimulus */
  setInvertedColorGradient(mActionData);
    
  /* Comparison */
  EXPECT_EQ( mExpectedOutput, mOutputStream.str( ) );
  EXPECT_EQ( e4, mActionData.getTable()[ 4 ] );
  EXPECT_EQ( e5, mActionData.getTable()[ 5 ] );
  EXPECT_EQ( e6, mActionData.getTable()[ 6 ] );
  EXPECT_EQ( e7, mActionData.getTable()[ 7 ] );
  
  /* Tear-down */
  // Done automatically
}
