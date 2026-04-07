#ifndef _OBJECT_H_
#define _OBJECT_H_
#include <iostream>
#include "math.h"
#include <GL/glut.h>

using namespace std;

class Object{
public:
	Object();
	Object(GLfloat x,GLfloat y);
	Object(GLfloat x,GLfloat y, GLfloat width, GLfloat height);
	Object(GLfloat x, GLfloat y, GLfloat size, GLfloat xVel, GLfloat yVel);
	Object(GLfloat x, GLfloat y, GLfloat width, GLfloat height, GLfloat xVel, GLfloat yVel);

	~Object();
	
	GLfloat x, y, width, height, xVel, yVel, size, xTarget, xStart,duration,startTime;
	GLboolean scaleOnce, enlarge,animating;
	int walkFrame;
	
	// 2D primitives
	void drawPoint(GLfloat x, GLfloat y, 
	               GLfloat size);
	void drawLine(GLfloat x1, GLfloat y1, 
	              GLfloat x2, GLfloat y2, 
				  GLfloat thickness);
				  
	void drawTriangle(GLfloat x1, GLfloat y1,
					  GLfloat x2, GLfloat y2,
					  GLfloat x3, GLfloat y3,
					  GLubyte color4[3], GLubyte color5[3]);
	void drawTriangle2(GLfloat x1, GLfloat y1,
						  GLfloat x2, GLfloat y2,
						  GLfloat x3, GLfloat y3);
	void drawQuadBack(GLfloat x, GLfloat y, 
                      GLfloat x2, GLfloat y2,
					  GLfloat x3, GLfloat y3,
					  GLfloat x4, GLfloat y4,
					  GLubyte color1[3], GLubyte color2[3], GLubyte color3[3]);
	void drawRect(GLfloat x, GLfloat y,
	              GLfloat width, GLfloat height);
	void drawQuad(GLfloat x1,GLfloat y1,
				  GLfloat x2,GLfloat y2,
				  GLfloat x3,GLfloat y3,
				  GLfloat x4,GLfloat y4);

	void drawRegularPolygon(GLfloat cx, GLfloat cy, GLfloat radius, 
	                        GLint side, GLfloat orientation, 
							GLfloat width, GLfloat height);
	void drawOval(GLfloat cx, GLfloat cy, GLfloat rx, GLfloat ry, GLint num_segments);
	void drawStickman(GLfloat x, GLfloat y, bool handRaised, int frame);
	void drawStickman2(GLfloat x, GLfloat y, bool handRaised2, int frame);
	void drawHandbag(GLfloat x, GLfloat y);
	void drawStickCat(GLfloat x, GLfloat y);
	//2D transformation
	void setPosition(float newX, float newY);
	void translate(GLfloat tX, GLfloat tY);
	void rotate(GLfloat t, GLfloat pX, GLfloat pY);
	void scale(GLfloat sX, GLfloat sY);
	void reflect(GLfloat x);
	void orbit(GLfloat cx, GLfloat cy, GLfloat radius, GLfloat& angle, GLfloat stepSize);
	
	//Animation function
	void startAnimation(GLfloat targetX, GLfloat duration);
    void updatePosition();
    
    private:
    // Easing function
	float easeInOutBounce(float t);
	float easeOutBounce (float t);
    
};
#endif
