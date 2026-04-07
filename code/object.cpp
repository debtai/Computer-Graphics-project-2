#include "object.h"
 

// Default constructor
Object::Object(){}
Object::Object(GLfloat x, GLfloat y, GLfloat width, GLfloat height, GLfloat xVel, GLfloat yVel) 
    : x(x), y(y), width(width), height(height), xVel(xVel), yVel(yVel), animating(false), xTarget(0), duration(0), startTime(0) {}



Object::Object(GLfloat x, GLfloat y){
	this-> x = x;
	this-> y = y;
}

Object::Object(GLfloat x,GLfloat y, GLfloat width, GLfloat height){
	this-> x = x;
	this-> y = y;
	this-> width = width;
	this-> height = height;
	this-> scaleOnce = false;
}

Object::Object(GLfloat x, GLfloat y, GLfloat size, GLfloat xVel, GLfloat yVel){
	this->x = x;
	this->y = y;
	this->xVel = xVel;
	this->yVel = yVel;
	this->width = size;
	this->height = size;
	enlarge = false;
}

// Destructor
Object::~Object(){}

void Object::drawPoint(GLfloat x, GLfloat y, GLfloat size){
	glPushMatrix();
	glPointSize(size);
	glBegin(GL_POINTS);
		glVertex2i(x,y);
	glEnd();
	glPopMatrix();
}

void Object::drawLine(GLfloat x1, GLfloat y1,
					  GLfloat x2, GLfloat y2,
					  GLfloat thickness){
	glPushMatrix();
	glLineWidth(thickness);
	glBegin(GL_LINES);
		glVertex2i(x1, y1);
		glVertex2i(x2, y2);
	glEnd();
	glPopMatrix();
}

void Object::drawTriangle(GLfloat x1, GLfloat y1,
						  GLfloat x2, GLfloat y2,
						  GLfloat x3, GLfloat y3,
						  GLubyte color4[3], GLubyte color5[3]){
	glPushMatrix();
	glBegin(GL_TRIANGLES);
	    glColor3ubv(color4);
		glVertex2i(x1, y1);
		glColor3ubv(color4);
		glVertex2i(x2, y2);
		glColor3ubv(color5);
		glVertex2i(x3, y3);
	glEnd();
	glPopMatrix();							  
}

void Object::drawTriangle2(GLfloat x1, GLfloat y1,
						  GLfloat x2, GLfloat y2,
						  GLfloat x3, GLfloat y3){
	glPushMatrix();
	glBegin(GL_TRIANGLES);
		glVertex2i(x1, y1);
		glVertex2i(x2, y2);
		glVertex2i(x3, y3);
	glEnd();
	glPopMatrix();							  
}

// Draw a rectangle with the gradient
void Object::drawQuadBack(GLfloat x, GLfloat y, 
                          GLfloat x2, GLfloat y2,
						  GLfloat x3, GLfloat y3,
						  GLfloat x4, GLfloat y4,
						  GLubyte color1[3], GLubyte color2[3], GLubyte color3[3]){
	glPushMatrix();
	glBegin(GL_QUADS);
       glColor3ubv(color1);// Bottom-left corner
       glVertex2f(x, y);
       glColor3ubv(color2);// Bottom-right corner
       glVertex2f(x2, y2);
       glColor3ubv(color3);// Top-right corner
       glVertex2f(x3, y3);
       glColor3ubv(color3);// Top-left corner
       glVertex2f(x4, y4);
	glEnd();
	glPopMatrix();
}

void Object::drawRect(GLfloat x, GLfloat y,GLfloat width, GLfloat height){
    for(this->x=x; this->x < x+width; this->x++){
		for(this->y=y; this->y < y+height; this->y++){
			GLfloat t = (this->y - y) / height;
			GLfloat r = 255.0f * (1 - t) + 255.0f * t ;
            GLfloat g = 245.0f * (1 - t) + 205.0f * t ;
            GLfloat b = 182.0f * (1 - t) + 116.0f * t ;

		    glColor3ub(r, g, b);
			
			this->drawPoint(this->x, this->y, 2.0);
		}
	}
}

void Object::drawQuad(GLfloat x1,GLfloat y1,
							GLfloat x2,GLfloat y2,
							GLfloat x3,GLfloat y3,
							GLfloat x4,GLfloat y4){
	glPushMatrix();
	glBegin(GL_QUADS);
		glVertex2i(x1,y1);
		glVertex2i(x2,y2);
		glVertex2i(x3,y3);
		glVertex2i(x4,y4);
	glEnd();
	glPopMatrix();
}	



void Object::drawRegularPolygon(GLfloat cx, GLfloat cy, GLfloat radius, 
	                            GLint side, GLfloat orientation, GLfloat width, 
								GLfloat height){
	if(side>=3){
		glPushMatrix();
		    GLint xp, yp; //Interpolation points
			glBegin(GL_POLYGON);
			    for(int i=0; i<side; i++){
				    xp = (int)(cx+ width*radius*cos(orientation + 2*3.14159265/side*i));
				    yp = (int)(cy+ height*radius*sin(orientation + 2*3.14159265/side*i));
					glVertex2i(xp, yp);					
				}
			glEnd();
		glPopMatrix();
	}else{
		cerr<<"Could not render polygon with less than three sides."<<endl;
	}
}

void Object::drawOval(GLfloat cx, GLfloat cy, GLfloat rx, GLfloat ry, GLint num_segments) {
    glPushMatrix();
	glBegin(GL_TRIANGLE_FAN);
    glVertex2f(cx, cy); // Center of the oval
    for (int i = 0; i <= num_segments; i++) {
        float theta = 2.0f * 3.1415926f * float(i) / float(num_segments); // Get the current angle
        float x = rx * cosf(theta); // Calculate the x component
        float y = ry * sinf(theta); // Calculate the y component
        glVertex2f(x + cx, y + cy); // Output vertex
    }
    glEnd();
    glPopMatrix();
}

void Object::drawStickman(GLfloat x, GLfloat y, bool handRaised, int frame){
	glPushMatrix();
	glLineWidth(10);
	glColor3f(0.0f,0.0f,0.0f);
	// Head
    drawRegularPolygon(x, y+250, 20, 24, 0.0f, 1.0f, 1.0f);
	glBegin(GL_LINES);
    // Body
    glVertex2i(x, y + 250);  // Top of the body
    glVertex2i(x, y + 150);  // Bottom of the body
    // Left arm
    glVertex2i(x, y + 230);  // Shoulder height
    glVertex2i(x - 40, y + 180);  // Left hand
    // Right arm
    if (handRaised) {
        glVertex2i(x, y + 230);  // Shoulder height
        glVertex2i(x + 20, y + 300);  // Right hand raised
    } else {
        glVertex2i(x, y + 230);  // Shoulder height
        glVertex2i(x + 40, y + 200);  // Right hand
    }
    // Left leg
    if (frame % 4 == 0) {
        glVertex2i(x, y + 150);  // Hip height
        glVertex2i(x - 10, y);  // Left foot forward
    } else {
        glVertex2i(x, y + 150);  // Hip height
        glVertex2i(x - 25,y );  // Left foot backward
    }

    // Right leg Moving Motion
    if (frame % 4 == 0) {
        glVertex2i(x, y + 150);  // Hip height
        glVertex2i(x + 10, y );  // Right foot backward
    } else {
        glVertex2i(x, y + 150);  // Hip height
        glVertex2i(x + 25, y );  // Right foot forward
    }
	glEnd();
	glPopMatrix();
}

void Object::drawStickman2(GLfloat x, GLfloat y, bool handRaised2, int frame){
	glPushMatrix();
	glLineWidth(10);
	glColor3f(0.0f,0.0f,0.0f);
	// Head
    drawRegularPolygon(x, y+250, 20, 24, 0.0f, 1.0f, 1.0f);
	glBegin(GL_LINES);
    // Body
    glVertex2i(x, y + 250);  // Top of the body
    glVertex2i(x, y + 150);  // Bottom of the body
    // Left arm
    glVertex2i(x, y + 230);  // Shoulder height
    glVertex2i(x - 40, y + 180);  // Left hand
    // Right arm
    if (handRaised2) {
        glVertex2i(x, y + 230);  // Shoulder height
        glVertex2i(x + 20, y + 90);  // Right hand raised
    } else {
        glVertex2i(x, y + 230);  // Shoulder height
        glVertex2i(x + 40, y + 200);  // Right hand
    }
    // Left leg
    if (frame % 4 == 0) {
        glVertex2i(x, y + 150);  // Hip height
        glVertex2i(x - 10, y);  // Left foot forward
    } else {
        glVertex2i(x, y + 150);  // Hip height
        glVertex2i(x - 25,y );  // Left foot backward
    }

    // Right leg Moving Motion
    if (frame % 4 == 0) {
        glVertex2i(x, y + 150);  // Hip height
        glVertex2i(x + 10, y );  // Right foot backward
    } else {
        glVertex2i(x, y + 150);  // Hip height
        glVertex2i(x + 25, y );  // Right foot forward
    }
	glEnd();
	glPopMatrix();
}

void Object::drawHandbag(GLfloat x, GLfloat y) {
	glPushMatrix();
	
    // Draw the body of the handbag (rectangle)
	glColor3f(0.7f, 0.2f, 0.0f); // Brown color
	glBegin(GL_QUADS);
	glVertex2i(x + 0, y + 0);
	glVertex2i(x + 30, y + 0);
	glVertex2i(x + 30, y + 30);
	glVertex2i(x + 0, y + 30);
	glEnd();

	// Draw the handle of the handbag (lines)
	glColor3f(0.3f, 0.1f, 0.0f); // Even darker brown color
	glLineWidth(2.0f);
	glBegin(GL_LINES);
	glVertex2i(x + 5, y + 30);
	glVertex2i(x + 5, y + 50);
	glVertex2i(x + 25, y + 30);
	glVertex2i(x + 25, y + 50);
	glEnd();

	glBegin(GL_LINES);
	glVertex2i(x + 5, y + 50);
	glVertex2i(x + 25, y + 50);
	glEnd();
	glPopMatrix();
}

void Object::drawStickCat(GLfloat x, GLfloat y){
	//Stickcat
	//head
	glColor3f(0.0f, 0.0f, 0.0f); //Black
	drawOval(x, y, 20, 20, 300); // (510, 210)
	//body 
	drawLine(x -10, y - 10, x - 90, y -10, 5.0); //500, 330, 200, 330, 15.0
		
	//front right leg
	drawLine(x - 20, y - 10, x + 10, y - 50, 5.0);
	//front left leg 
	drawLine(x - 20, y - 10, x - 50, y - 65, 5.0);
	
	//back legs
	glColor3f(0.0f, 0.0f, 0.0f); // black 
	//back right leg 
	drawLine(x - 90, y - 10, x - 60, y -50, 5.0);
	//back left leg 
	drawLine(x - 90, y - 10, x - 120, y - 60, 5.0);

	//tail
	drawLine(x - 90, y - 10, x - 110, y + 10, 5.0);
	
	//Coordinates of head: 510, 210
	//Ears
	// Right ear
	glPushMatrix();
	glColor3f(0.0f, 0.0f, 0.0f); // Set to gray
	// Translate to the pivot point (445, 440)
	glTranslatef(x, y, 0.0f);
	
	// Scale by 2 times
	glScalef(0.5f, 0.5f, 1.0f);

	// Rotation
	glRotatef(-40.0f, 0.0f, 0.0f, 1.0f);
	// Translate to the right (adjust the x value as needed)
	glTranslatef(70.0f, -190.0f, 0.0f); 
	
	// Translate back to the original position
	glTranslatef(-x, -y, 0.0f);
	
	// Draw the triangle (cat ear)
	drawTriangle2(x - 75, y + 230, x - 50, y + 230, x - 62.5, y + 255);
	glPopMatrix(); //510, 210
	
	//left ear 
	// Rotate and scale the triangle around a specific point (445, 440)
	glPushMatrix();
	glColor3f(0.0f, 0.0f, 0.0f); // Set to gray
	// Translate to the pivot point (445, 440)
	glTranslatef(x, y, 0.0f);
	
	// Rotation
	glRotatef(30.0f, 0.0f, 0.0f, 1.0f);
	// Scale by 2 times
	glScalef(0.5f, 0.5f, 1.0f);
	// Translate to the right (adjust the x value as needed)
	glTranslatef(50.0f, -200.0f, 0.0f); 
	// Translate back to the original position
	glTranslatef(-x, -y, 0.0f);
	// Draw the triangle (cat ear)
	drawTriangle2(x - 75, y + 230, x - 50, y + 230, x - 52.5, y + 265);
	//500, 200
	//drawTriangle(435, 440, 460, 440, 447.5, 465);
	glPopMatrix();
	
}


void Object::setPosition(float newX, float newY) {
    x = newX;
    y = newY;
}


void Object::translate(GLfloat tX, GLfloat tY){
	this->x = this->x + tX;
	this->y = this->y + tY;
}

void Object::rotate(GLfloat t, GLfloat pX, GLfloat pY){
	glTranslated(pX, pY, 0); //reset to the 0 position
	glRotatef(t, 0.0f, 0.0f, 1.0f);
	glTranslated(-pX, -pY, 0);
}

void Object::scale(GLfloat sX, GLfloat sY){
	float oldWidth = width;
    float oldHeight = height;
	
	this->width = this->width * sX;
	this->height = this->height * sY;
		
	// Adjust position to keep the scaling centered
    x -= (width - oldWidth) / 2;
    y -= (height - oldHeight) / 2;
}

void Object::reflect(GLfloat x) {
    glTranslatef(x, 0, 0); // Translate to the reflection axis
    glScalef(-1.0f, 1.0f, 1.0f); // Reflect across the y-axis
    glTranslatef(-x, 0, 0); // Translate back
}

void Object::orbit(GLfloat cx, GLfloat cy, GLfloat radius, GLfloat& angle, GLfloat stepSize){
	this->x = cx + radius*cos(angle*3.14159265/180);
	this->y = cy + radius*sin(angle*3.14159265/180);
	if(angle < 360)
		angle += stepSize;
	else
		angle = 0.0;
}

void Object::startAnimation(GLfloat targetX, GLfloat duration) {
    this->xTarget = targetX;
    this->duration = duration;
    this->animating = true; // Ensure animation starts
    this->startTime = glutGet(GLUT_ELAPSED_TIME) / 1000.0f; // Get start time in seconds
}

void Object::updatePosition() {
    if (animating) {
        float currentTime = glutGet(GLUT_ELAPSED_TIME) / 1000.0f; // Get current time in seconds
        float elapsedTime = currentTime - startTime;

        if (elapsedTime >= duration) {
            this->x = xTarget; // Ensure final position
            animating = false; // End animation
        } else {
            float t = elapsedTime / duration; // Normalize time (0 to 1)
            t = t > 1.0f ? 1.0f : t; // Clamp t to the range [0, 1]
            float easedT =easeInOutBounce(t); // Apply more pronounced easing function
            this->x = x + (xTarget - x) * easedT; // Interpolate position
        }
    }
}
float Object::easeOutBounce(float t) {
    if (t < (1 / 2.75)) {
        return 7.5625 * t * t;
    } else if (t < (2 / 2.75)) {
        t -= (1.5 / 2.75);
        return 7.5625 * t * t + 0.75;
    } else if (t < (2.5 / 2.75)) {
        t -= (2.25 / 2.75);
        return 7.5625 * t * t + 0.9375;
    } else {
        t -= (2.625 / 2.75);
        return 7.5625 * t * t + 0.984375;
    }
}

float Object::easeInOutBounce(float t) {
    if (t < 0.5) {
        return easeOutBounce(t * 2) * 0.5;
    } else {
        return easeOutBounce(t * 2 - 1) * 0.5 + 0.5;
    }
}

