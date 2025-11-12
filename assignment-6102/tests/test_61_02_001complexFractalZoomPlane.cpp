#include "JuliaSet.h"
#include "JuliaSet.h" // Did you #ifndef your file?
#include <chrono>
#include <cstdlib>

#include "gtest/gtest.h"
#include <fstream>

const double ABS_ERROR = 0.00000001;

class ZoomPlaneTest : public ::testing::Test {
protected:

  virtual void SetUp( ) {
  }
  
  virtual void TearDown( ) {
  }

  /* data members */
  JuliaSet js;
  double min_x, max_x;
  double min_y, max_y;
  double zoom_factor;
  double new_min_x, new_max_x;
  double new_min_y, new_max_y;
  
};



TEST_F( ZoomPlaneTest, zoomsIn ) {
  /* Setup */
  min_x = -1.00;
  max_x =  0.00;
  min_y = -0.50;
  max_y =  0.50;
  
  zoom_factor = 0.90;
    
  new_min_x = -0.95;
  new_max_x = -0.05;
  new_min_y = -0.45;
  new_max_y =  0.45;
  
  /* Stimulus */
  js.setPlaneSize( min_x, max_x, min_y, max_y );
  
  js.zoomPlane( zoom_factor );
  
  const JuliaSet& js_const = js;
    
  /* Comparison */
  EXPECT_NEAR( new_min_x, js_const.getMinX( ), ABS_ERROR );
  EXPECT_NEAR( new_max_x, js_const.getMaxX( ), ABS_ERROR );
  EXPECT_NEAR( new_min_y, js_const.getMinY( ), ABS_ERROR );
  EXPECT_NEAR( new_max_y, js_const.getMaxY( ), ABS_ERROR );
  
  /* Tear-down */
  // Done automatically
}


TEST_F( ZoomPlaneTest, zoomsOut ) {
  /* Setup */
  min_x = -1.00;
  max_x =  0.00;
  min_y = -0.25;
  max_y =  0.25;
  
  zoom_factor = 1.50;
    
  new_min_x = -1.25;
  new_max_x =  0.25;
  new_min_y = -0.375;
  new_max_y =  0.375;
  
  /* Stimulus */
  js.setPlaneSize( min_x, max_x, min_y, max_y );
  
  js.zoomPlane( zoom_factor );
  
  const JuliaSet& js_const = js;
    
  /* Comparison */
  EXPECT_NEAR( new_min_x, js_const.getMinX( ), ABS_ERROR );
  EXPECT_NEAR( new_max_x, js_const.getMaxX( ), ABS_ERROR );
  EXPECT_NEAR( new_min_y, js_const.getMinY( ), ABS_ERROR );
  EXPECT_NEAR( new_max_y, js_const.getMaxY( ), ABS_ERROR );
  
  /* Tear-down */
  // Done automatically
}


TEST_F( ZoomPlaneTest, limitsMinX ) {
  /* Setup */
  min_x = -1.50;
  max_x =  0.00;
  min_y = -0.25;
  max_y =  0.25;
  
  zoom_factor = 2.0;
    
  new_min_x = -2.0;
  new_max_x =  0.75;
  new_min_y = -0.50;
  new_max_y =  0.50;
  
  /* Stimulus */
  js.setPlaneSize( min_x, max_x, min_y, max_y );
  
  js.zoomPlane( zoom_factor );
  
  const JuliaSet& js_const = js;
    
  /* Comparison */
  EXPECT_NEAR( new_min_x, js_const.getMinX( ), ABS_ERROR );
  EXPECT_NEAR( new_max_x, js_const.getMaxX( ), ABS_ERROR );
  EXPECT_NEAR( new_min_y, js_const.getMinY( ), ABS_ERROR );
  EXPECT_NEAR( new_max_y, js_const.getMaxY( ), ABS_ERROR );
  
  /* Tear-down */
  // Done automatically
}


TEST_F( ZoomPlaneTest, limitsMaxX ) {
  /* Setup */
  min_x = -0.50;
  max_x =  1.50;
  min_y = -0.25;
  max_y =  0.25;
  
  zoom_factor = 2.0;
    
  new_min_x = -1.50;
  new_max_x =  2.0;
  new_min_y = -0.50;
  new_max_y =  0.50;
  
  /* Stimulus */
  js.setPlaneSize( min_x, max_x, min_y, max_y );
  
  js.zoomPlane( zoom_factor );
  
  const JuliaSet& js_const = js;
    
  /* Comparison */
  EXPECT_NEAR( new_min_x, js_const.getMinX( ), ABS_ERROR );
  EXPECT_NEAR( new_max_x, js_const.getMaxX( ), ABS_ERROR );
  EXPECT_NEAR( new_min_y, js_const.getMinY( ), ABS_ERROR );
  EXPECT_NEAR( new_max_y, js_const.getMaxY( ), ABS_ERROR );
  
  /* Tear-down */
  // Done automatically
}


TEST_F( ZoomPlaneTest, limitsMinY ) {
  /* Setup */
  min_x = -0.25;
  max_x =  0.25;
  min_y = -1.50;
  max_y =  0.00;
  
  zoom_factor = 2.0;
    
  new_min_x = -0.50;
  new_max_x =  0.50;
  new_min_y = -2.0;
  new_max_y =  0.75;
  
  /* Stimulus */
  js.setPlaneSize( min_x, max_x, min_y, max_y );
  
  js.zoomPlane( zoom_factor );
  
  const JuliaSet& js_const = js;
    
  /* Comparison */
  EXPECT_NEAR( new_min_x, js_const.getMinX( ), ABS_ERROR );
  EXPECT_NEAR( new_max_x, js_const.getMaxX( ), ABS_ERROR );
  EXPECT_NEAR( new_min_y, js_const.getMinY( ), ABS_ERROR );
  EXPECT_NEAR( new_max_y, js_const.getMaxY( ), ABS_ERROR );
  
  /* Tear-down */
  // Done automatically
}


TEST_F( ZoomPlaneTest, limitsMaxY ) {
  /* Setup */
  min_x = -0.25;
  max_x =  0.25;
  min_y =  0.00;
  max_y =  1.50;
  
  zoom_factor = 2.0;
    
  new_min_x = -0.50;
  new_max_x =  0.50;
  new_min_y = -0.75;
  new_max_y =  2.0;
  
  /* Stimulus */
  js.setPlaneSize( min_x, max_x, min_y, max_y );
  
  js.zoomPlane( zoom_factor );
  
  const JuliaSet& js_const = js;
    
  /* Comparison */
  EXPECT_NEAR( new_min_x, js_const.getMinX( ), ABS_ERROR );
  EXPECT_NEAR( new_max_x, js_const.getMaxX( ), ABS_ERROR );
  EXPECT_NEAR( new_min_y, js_const.getMinY( ), ABS_ERROR );
  EXPECT_NEAR( new_max_y, js_const.getMaxY( ), ABS_ERROR );
  /* Tear-down */
  // Done automatically
}



TEST_F( ZoomPlaneTest, limitsAll ) {
  /* Setup */
  min_x = -1.25;
  max_x =  1.5;
  min_y = -1.37;
  max_y =  1.50;
  
  zoom_factor = 2.0;
    
  new_min_x = -2.00;
  new_max_x =  2.00;
  new_min_y = -2.00;
  new_max_y =  2.00;
  
  /* Stimulus */
  js.setPlaneSize( min_x, max_x, min_y, max_y );
  
  js.zoomPlane( zoom_factor );
  
  const JuliaSet& js_const = js;
    
  /* Comparison */
  EXPECT_NEAR( new_min_x, js_const.getMinX( ), ABS_ERROR );
  EXPECT_NEAR( new_max_x, js_const.getMaxX( ), ABS_ERROR );
  EXPECT_NEAR( new_min_y, js_const.getMinY( ), ABS_ERROR );
  EXPECT_NEAR( new_max_y, js_const.getMaxY( ), ABS_ERROR );
  
  /* Tear-down */
  // Done automatically
}


