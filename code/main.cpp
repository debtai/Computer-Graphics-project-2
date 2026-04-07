#include <windows.h>
#include <gl/glut.h>
#include "object.h"
//#include <chrono>//
#include <iostream>

using namespace std;

Object sprite = Object();
Object sprite2 = Object(30, 450);
Object sprite3 = Object(0, 0);
Object sprite4 = Object(134, 103, 92, 87);
Object sprite5 = Object(235, 103, 92, 87);
Object sprite6 = Object();
//Scene1
Object sprite7 = Object(500,10,1.0,5.0,1.0);
Object sprite8 = Object(532,85,96,360,3.0,0.0);
Object sprite9 = Object(540,420);
//Scene2
Object sprite10=Object(330, 80, 1.0, 1.0, 0.5);
Object sprite11 = Object(0, 10.0, 1.0, 3.0, 1.0);
Object sprite12 = Object(440, 105, 0.0, 8.0, 3.0); 
//Scene3
Object sprite13 = Object(0, 10.0, 1.0, 5.0, 1.0);
Object sprite14 = Object(132, 447, 1.0, 5.0, 1.0);
Object sprite15 = Object(80, 140, 1.0, 5.0, 1.0);
Object sprite16 = Object(135, 325, 1.0, 3.0, 1.0);
//Scene4
Object sprite17 = Object(0,10.0,1.0,5.0,1.0);
Object sprite18 = Object (365, 200,1.0,5.0,1.0); 

//Guiding animation
GLfloat angle = 0.0;
Object sprite01 = Object(563,313, 1.0, 0.1, 0.1);
Object sprite02 = Object(355, 260, 53, 0.1, 0.1); 
Object sprite03 = Object(0, 0, 1.0, 0.1, 0.1);
Object sprite04 = Object(0, 0, 1.0, 0.1, 0.1);
Object sprite05 = Object(664, 313, 1.0, 0.1, 0.1);

//Scene1
bool startClicked = false;
bool wardrobeScene = false;
bool handRaised = false;
bool stickmanStop= false;
bool door6Clicked = false;
bool door6Open= false;
bool doorVisable= false;
bool hangClothes = false;
bool scene1Done= false;

//Scene2
bool drawerOpen = false;
bool drawerClose = false; 
bool unTidy = false;
bool tidyClothes= false;
bool catJump = false;
bool scene2Done= false;
bool handRaised2 = false;

//Scene3
bool stickmanDone = false;
bool door3Open = false;
bool door3Close = false;
bool pickBag = false;
bool isClicked = false;
bool isClicked2 = false;
bool isClicked3 = false;
bool allSceneDone = false;
bool scene3Done= false;

//Scene4
bool door4Open = false;
bool wearSkirt = false;
bool scene4Done = false; 

static int frame = 0;

void init(){
	glClearColor(0.0f, 1.0f, 1.0f, 1.0f); 
	sprite5.scaleOnce = true;
}
//Scene1
void drawBed(){
	GLubyte color7[3] = {171, 133, 116};
    GLubyte color8[3] = {171, 133, 116};
    GLubyte color9[3] = {120, 78, 61};
	sprite6.drawQuadBack(200,210,500,210,500,230,200,230, color7, color8, color9);
	sprite6.drawQuadBack(500,230,500,210,570,280,570,300, color7, color8, color9);
	sprite6.drawQuadBack(210,230,500,230,570,300,300,300, color7, color8, color9);	
	sprite6.drawQuadBack(200,230,200,350,210,350,210,230, color7, color8, color9);
	sprite6.drawQuadBack(200,350,210,350,300,420,290,420, color7, color8, color9);
	sprite6.drawQuadBack(210,350,210,270,300,340,300,420, color7, color8, color9);
	
	sprite.drawRect(210,230,280,40);
	sprite.drawQuad(210,270,490,270,560,350,300,350);
	sprite.drawQuad(490,270,490,230,560,300,560,350);
	
	
	glColor3f(1.0f,1.0f,1.0f);
	sprite6.drawQuad(210,230,260,230,260,270,210,270);
	sprite6.drawQuad(210,270,260,270,350,350,300,350);
	
	//head
	if(!startClicked){
		glColor3f(0.0f,0.0f,0.0f);
		sprite6.drawRegularPolygon(270,310,20.0,24,0.0,1.0,1.0);
		
	}
}

//Scene2 clothes
void drawTidyClothes(){
    // Stack 1
    glColor3f(0.0f, 0.0f, 1.0f);
    sprite.drawQuad(335, 105, 360, 94, 370, 110, 345, 120);
    glColor3f(1.0f, 1.0f, 0.0f);
    sprite.drawQuad(335, 110, 360, 99, 370, 115, 345, 125);
    
    // Stack 2
    glColor3f(1.0f, 0.0f, 1.0f);
    sprite.drawQuad(375, 105, 400, 94, 410, 110, 385, 120);
    glColor3f(0.0f, 1.0f, 1.0f);
    sprite.drawQuad(375, 110, 400, 99, 410, 115, 385, 125);
    
    // Stack 3
    glColor3f(1.0f, 0.0f, 1.0f);
    sprite.drawQuad(415, 105, 440, 94, 450, 110, 425, 120);
    glColor3f(1.0f, 0.0f, 0.0f);
    sprite.drawQuad(415, 110, 440, 99, 450, 115, 425, 125);
    
    // Stack 4
    glColor3f(0.0f, 1.0f, 1.0f);
    sprite.drawQuad(455, 105, 480, 94, 490, 110, 465, 120);
    glColor3f(1.0f, 1.1f, 0.0f);
    sprite.drawQuad(455, 110, 480, 99, 490, 115, 465, 125);
    
    // Stack 5
    glColor3f(0.5f, 0.0f, 0.0f);
    sprite.drawQuad(495, 105, 520, 94, 530, 110, 505, 120);
    glColor3f(0.5f, 0.0f, 1.0f);
    sprite.drawQuad(495, 110, 520, 99, 530, 115, 505, 125);
}

void drawUntidyClothes(){
    // Stack 1
    glColor3f(0.0f, 0.0f, 1.0f);
    sprite.drawQuad(335, 105, 360, 94, 370, 110, 345, 120);
    glColor3f(1.0f, 1.0f, 0.0f);
    sprite.drawQuad(335, 110, 360, 99, 370, 115, 345, 125);
    
    // Stack 2
    glColor3f(1.0f, 0.0f, 1.0f);
    sprite.drawQuad(375, 105, 400, 94, 410, 110, 385, 120);
    glColor3f(0.0f, 1.0f, 1.0f);
    sprite.drawQuad(375, 110, 400, 99, 410, 115, 385, 125);
    
    // Stack 3
    glColor3f(1.0f, 0.0f, 1.0f);
    sprite.drawQuad(415, 105, 440, 94, 450, 110, 425, 120);
    glColor3f(1.0f, 0.0f, 0.0f);
    sprite.drawQuad(415, 110, 440, 99, 450, 115, 425, 125);
    
    // Stack 4
    glColor3f(0.0f, 1.0f, 1.0f);
    sprite.drawQuad(455, 105, 480, 94, 490, 110, 465, 120);
    glColor3f(1.0f, 1.0f, 0.0f);
    sprite.drawQuad(455, 110, 480, 99, 490, 115, 465, 125);
    
    // Stack 5
    glColor3f(0.5f, 1.0f, 0.0f); // Blue
    sprite.drawQuad(495, 95, 520, 84, 530, 100, 505, 110);
    glColor3f(0.5f, 1.0f, 1.0f);
    sprite.drawQuad(495, 100, 520, 89, 530, 105, 505, 115);

}

void drawUntidyClothesOutside(){
	// Untidy clothes
    // Brown
    glColor3f(0.5f, 0.0f, 0.0f);
    sprite.drawTriangle2(480, 108, 500, 90, 520, 108);
    // Purple
    glColor3f(0.5f, 0.0f, 1.0f);
    sprite.drawQuad(430, 90, 470, 90, 470, 108, 430, 108);
}

  
// Scene1
void drawStartButton() {
    GLubyte color18[3] = {250, 240, 230	};
	GLubyte color19[3] = {255, 240, 245	};
    GLubyte color20[3] = {255, 228, 225};
	//Guiding animation
    // Update the size based on the enlargement flag
    if (sprite02.width >= 60 && sprite02.height >= 60) {
        sprite02.enlarge = false;
    }
    if (sprite02.width <= 53 && sprite02.height <= 53) {
        sprite02.enlarge = true;
    }

    // Apply scaling
    if (sprite02.enlarge) {
        sprite02.scale(1.003f, 1.003f); // Normal enlargement speed
    } else {
        sprite02.scale(0.996f, 0.996f); // Normal shrinking speed
    }

    // Draw the quad with updated size
    sprite02.drawQuadBack(sprite02.x, sprite02.y, sprite02.x, sprite02.y + sprite02.height, sprite02.x + sprite02.width, sprite02.y + sprite02.height, sprite02.x + sprite02.width, sprite02.y, color18, color19, color20);
	
	glColor3f(0.0f, 0.0f, 0.0f); // White text
    glRasterPos2f(355, 282);
    const char* text = "Wake up";
    for (const char* c = text; *c != '\0'; ++c) {
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, *c);
    }
    
    glColor3f(0.0f,0.0f,0.0f);
	glRasterPos2f(50,450);
	const char* text1 = "Welcome to mini wardrobe game.";
    for (const char* c = text1; *c != '\0'; ++c) {
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, *c);
    }
	
	glRasterPos2f(50,430);
	const char* text2 = "There is total 4 Scenes included.";
    for (const char* c = text2; *c != '\0'; ++c) {
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, *c);
    }
	
	glRasterPos2f(50,410);
	const char* text3 = "Please click wake up to start the game.";
    for (const char* c = text3; *c != '\0'; ++c) {
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, *c);
    }
	glutPostRedisplay(); // Update the canvas.
}

void scene1Instruction(){
	GLubyte color18[3] = {250, 240, 230	};
	GLubyte color19[3] = {255, 240, 245	};
    GLubyte color20[3] = {255, 228, 225};
	sprite.drawQuadBack(534, 300 , 534, 320, 626, 320, 626,300, color18,color19,color20);
    
	//Guiding animation
	// Rotate object
	glColor3f(0.0f, 0.0f, 1.0f);
	sprite01.orbit(563, 313, 15, angle, -20.0);
	sprite01.drawPoint(sprite01.x, sprite01.y, 7.0);
	
	glColor3f(0.0f,0.0f,0.0f);
	glRasterPos2f(150,570);
	const char* title = "Scene 1 : Open door, hang up clothes, and close door";
    for (const char* c = title; *c != '\0'; ++c) {
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, *c);
    }
	
	glRasterPos2f(536,310);
	const char* text = "Click HERE to open door.";
    for (const char* c = text; *c != '\0'; ++c) {
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_10, *c);
    }
}

void scene1Instruction2(){
	GLubyte color18[3] = {250, 240, 230	};
	GLubyte color19[3] = {255, 240, 245	};
    GLubyte color20[3] = {255, 228, 225};
	sprite.drawQuadBack(534, 300 , 534, 330, 626, 330, 626,300, color18,color19,color20);
    glColor3f(0.0f,0.0f,0.0f);
	glRasterPos2f(150,570);
	const char* title = "Scene 1 : Open door, hang up clothes, and close door";
    for (const char* c = title; *c != '\0'; ++c) {
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, *c);
    }
	
	glRasterPos2f(536,310);
	const char* text = "Tab 'h' to hang clothes";
    for (const char* c = text; *c != '\0'; ++c) {
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_10, *c);
    }
}

void scene1Instruction3(){	
	GLubyte color18[3] = {250, 240, 230	};
	GLubyte color19[3] = {255, 240, 245	};
    GLubyte color20[3] = {255, 228, 225};
	sprite.drawQuadBack(635, 300 , 635, 320, 726, 320, 726,300, color18,color19,color20);
    
	//Guiding animation
	// Rotate object
	glColor3f(0.0f, 0.0f, 1.0f);
	sprite05.orbit(664, 313, 15, angle, -20.0);
	sprite05.drawPoint(sprite05.x, sprite05.y, 7.0);
	
	glColor3f(0.0f,0.0f,0.0f);
	glRasterPos2f(150,570);
	const char* title = "Scene 1 : Open door, hang up clothes, and close door";
    for (const char* c = title; *c != '\0'; ++c) {
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, *c);
    }
	
	glRasterPos2f(635,310);
	const char* text = "Click HERE to close door. ";
    for (const char* c = text; *c != '\0'; ++c) {
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_10, *c);
    }
}

//Scene 2 
void drawerOpenButton() {
	GLubyte color18[3] = {250, 240, 230	};
	GLubyte color19[3] = {255, 240, 245	};
    GLubyte color20[3] = {255, 228, 225};
	sprite.drawQuadBack(340, 140, 340, 160, 440, 160, 440, 140, color18,color19,color20);
    
    glColor3f(0.0f,0.0f,0.0f);
	glRasterPos2f(150,570);
	const char* title = "Scene 2 : Open drawer, tidy clothes, and close drawer";
    for (const char* c = title; *c != '\0'; ++c) {
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, *c);
    }
    glRasterPos2f(345, 140);
    const char* text = "Click 'k' to open the drawer.";
    for (const char* c = text; *c != '\0'; ++c) {
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_10, *c);
    }
}
void drawCloseButton() {
	GLubyte color18[3] = {250, 240, 230	};
	GLubyte color19[3] = {255, 240, 245	};
    GLubyte color20[3] = {255, 228, 225};
	sprite.drawQuadBack(370, 140, 370, 160, 470, 160, 470, 140, color18,color19,color20);
    
    glColor3f(0.0f,0.0f,0.0f);
	glRasterPos2f(150,570);
	const char* title = "Scene 2 : Open drawer, tidy clothes, and close drawer";
    for (const char* c = title; *c != '\0'; ++c) {
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, *c);
    }
   
    glRasterPos2f(375, 140);
    const char* text = "Click 'm' to close the drawer.";
    for (const char* c = text; *c != '\0'; ++c) {
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_10, *c);
    }
}



//Scene3
void drawTriggerButton() {
	GLubyte color18[3] = {250, 240, 230	};
	GLubyte color19[3] = {255, 240, 245	};
    GLubyte color20[3] = {255, 228, 225};
	sprite.drawQuadBack(135, 325, 135, 350, 220, 350, 220, 325, color18,color19,color20);
    
	//rotate object, guiding animation
	GLubyte colorBlack[3] = {0, 0, 0};
    GLubyte colorGrey[3] = {128, 128, 128};
    sprite03.orbit(165, 345, 11, angle, -20.0);
    sprite03.drawTriangle(sprite03.x, sprite03.y + 5, sprite03.x - 5, sprite03.y - 5, sprite03.x + 5, sprite03.y - 5, colorBlack, colorGrey);
	
	glColor3f(0.0f, 0.0f, 0.0f); // Black text
	glRasterPos2f(150,570);
	const char* title = "Scene 3 : Open door, pick up handbag, and close door";
    for (const char* c = title; *c != '\0'; ++c) {
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, *c);
    }
	
    glRasterPos2f(140, 340);
    const char* msg = "Click HERE To Open Door!";
    for (const char* c = msg; *c != '\0'; ++c) {
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_10, *c);
    }
}

//Scene3
void drawTriggerButton2() {
	GLubyte color18[3] = {250, 240, 230	};
	GLubyte color19[3] = {255, 240, 245	};
    GLubyte color20[3] = {255, 228, 225};
	sprite.drawQuadBack(135, 345, 135, 370, 220, 370, 220, 345, color18,color19,color20);
    glColor3f(0.0f, 0.0f, 0.0f); // Black text
	glRasterPos2f(150,570);
	const char* title = "Scene 3 : Open door, pick up handbag, and close door";
    for (const char* c = title; *c != '\0'; ++c) {
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, *c);
    }
	
    glRasterPos2f(140, 360);
    const char* msg = "Tab 'u' to pick bag!";
    for (const char* c = msg; *c != '\0'; ++c) {
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_12, *c);
    }
}

//Scene3
void drawTriggerButton3() {
	GLubyte color18[3] = {250, 240, 230	};
	GLubyte color19[3] = {255, 240, 245	};
    GLubyte color20[3] = {255, 228, 225};
	sprite.drawQuadBack(235, 325, 235, 350, 320, 350, 320, 325, color18,color19,color20);
    
	//rotate object, guiding animation
	GLubyte colorBlack[3] = {0, 0, 0};
    GLubyte colorGrey[3] = {128, 128, 128};	
	sprite04.orbit(260, 345, 11, angle, -20.0);
    sprite04.drawTriangle(sprite04.x, sprite04.y + 5, sprite04.x - 5, sprite04.y - 5, sprite04.x + 5, sprite04.y - 5, colorBlack, colorGrey);
	
	glColor3f(0.0f, 0.0f, 0.0f); // Black text
	glRasterPos2f(150,570);
	const char* title = "Scene 3 : Open door, pick up handbag, and close door";
    for (const char* c = title; *c != '\0'; ++c) {
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, *c);
    }
	
    glRasterPos2f(235, 340);
    const char* msg = "Click HERE To Close Door!";
    for (const char* c = msg; *c != '\0'; ++c) {
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_10, *c);
    }
}

//Scene4
void scene4Instruction1() {
	GLubyte color18[3] = {250, 240, 230	};
	GLubyte color19[3] = {255, 240, 245	};
    GLubyte color20[3] = {255, 228, 225};
	sprite.drawQuadBack(335, 294, 425, 294, 425, 324, 335, 324,color18, color19, color20);
    glColor3f(0.0f, 0.0f, 0.0f); // Black text
	glRasterPos2f(150,570);
	const char* title = "Scene 4 : Pop out door, pick up sleepwear, and close door";
    for (const char* c = title; *c != '\0'; ++c) {
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, *c);
    }
	
    glRasterPos2f(337, 314);
    const char* text1 = "Click 'o' to open ";
    const char* text2 = " and close door";
    for (const char* c = text1; *c != '\0'; ++c) {
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_12, *c);
    }
    glRasterPos2f(336, 304);
    for (const char* c = text2; *c != '\0'; ++c) {
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_12, *c);
    }
}


void scene4Instruction2() {
	GLubyte color18[3] = {250, 240, 230	};	
	GLubyte color19[3] = {255, 240, 245	};
    GLubyte color20[3] = {255, 228, 225};
    sprite.drawQuadBack(340, 396, 420, 396, 420, 436, 340, 426, color18, color19, color20);
    glColor3f(0.0f, 0.0f, 0.0f); // Black text
	
	glRasterPos2f(300,570);
	const char* title = "Scene 4 : Pop out door, pick up sleepwear, and close door";
    for (const char* c = title; *c != '\0'; ++c) {
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, *c);
    }
	
    glRasterPos2f(342, 400);
    const char* text = "Click 's' to wear skirt";
    for (const char* c = text; *c != '\0'; ++c) {
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_12, *c);
    }
}

//Ending part
void endText(){	
	GLubyte color1[3] = {75, 119, 181};
    GLubyte color2[3] = {121, 159, 204};
    GLubyte color3[3] = {175, 198, 208};	
	sprite.drawQuadBack(0,0,800,0,800,600,0,600, color1, color2, color3);
	
	glColor3f(0.0f, 0.0f, 0.0f); // Black text
    glRasterPos2f(380, 300);
	const char* text = "The end";
    for (const char* c = text; *c != '\0'; ++c) {
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, *c);
	}
	
	glRasterPos2f(355, 280);
	const char* msg = "Thanks for playing!";
    for (const char* c = msg; *c != '\0'; ++c) {
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, *c);
	}
}

//Charcter in scene 1
void moveStickman1() {
    if (startClicked) {
        if (!wardrobeScene) {
            // Move stickman horizontally in the start scene
            sprite7.translate(sprite7.xVel, 0.0);
            frame++;
            // Check if stickman has reached the target x position
            if (sprite7.x >= 799) {
                // Ensure stickman does not move past the edge
                sprite7.x = 799;
                wardrobeScene = true; // Set to wardrobe scene
                sprite7.x=0;
            }
        // Draw stickman at the updated position
         sprite7.drawStickman(sprite7.x, sprite7.y, handRaised, frame);
    	}
	}
}
void moveStickman2() {
    if (startClicked && wardrobeScene) {
        // Move stickman horizontally in the wardrobe scene
        sprite7.translate(sprite7.xVel, 0.0);

        // Check if stickman has reached the target x position (initially to 550)
        if (sprite7.x >= 550 && !hangClothes) {
            // Constrain stickman's position to 550
            sprite7.x = 550;
            sprite7.xVel = 0;
            stickmanStop = true;
    		
    		 

            // Display instructions based on the door and clothes state
            if (!door6Open && !hangClothes) {
                scene1Instruction();
            } else if (door6Open) {
                if (!hangClothes) {
                    scene1Instruction2();
                }
            }
        }

        // Move the stickman to position 600 if clothes are hung and door is open
        if (hangClothes && door6Open && sprite7.xVel >= 0) {
            stickmanStop = false;
            sprite7.xVel = 5.0;

            if (sprite7.x >= 600) {
                sprite7.x = 600;
                sprite7.xVel = 0;
                stickmanStop = true;
                scene1Instruction3();
                
            }
        }

      	if (door6Clicked) {
	        handRaised = true;
	    } else {
	        handRaised = false;
	    }
		
		
        // Reverse velocity to move stickman back to -50 if clothes are hung and door is closed
        if (!door6Open && hangClothes && sprite7.x == 600) {
            sprite7.xVel = -5.0; // Reverse velocity
            stickmanStop = false;
        }

        // Check if stickman is moving back to x = -50 (out of screen)
        if (sprite7.xVel < 0) {
            if (sprite7.x <= -50) { // to make sure the full body is out of screen
                sprite7.x = -50;  // Constrain position to -50
                sprite7.xVel = 0; // Stop movement
                stickmanStop = true;
                scene1Done = true;  // Set the flag to indicate completion
            }
        }

        // Draw stickman at the updated position
        sprite7.drawStickman(sprite7.x, sprite7.y, handRaised, frame);

        // Increment frame only if stickman is moving
        if (sprite7.xVel != 0 && !stickmanStop) {
            frame++;
        }
    }
    glutPostRedisplay();
}

//Charcter in scene 3
void moveStickman3() {
    static GLfloat handBagX = 160; // Initial handbag X position
    static GLfloat handBagY = 160; // Initial handbag Y position

    // Move the stickman
    sprite13.translate(sprite13.xVel, 0.0);

    // Check if stickman has reached the target x position
    if (sprite13.x >= 130) {
        // Ensure stickman does not move past the target position
        sprite13.x = 130;
        handRaised = true;
        
        // Draw the trigger button if not clicked
        if (!isClicked) {
            drawTriggerButton();
        }
        
        // Draw handbag if picked
        if (pickBag) {
            handRaised = false;
			
			// Move the handbag towards the target position
            if (sprite16.x < 160) {
                sprite16.translate(sprite13.xVel, 0);
            }
            if (sprite16.y > 160) {
                sprite16.translate(0, -sprite13.xVel);
            }

            sprite16.drawHandbag(sprite16.x, sprite16.y);

            // Check if the handbag has reached the target position
            if (sprite16.x >= 160 && sprite16.y <= 160) {
                sprite16.x = 160;
                sprite16.y = 160;
				if (!isClicked3) {
					drawTriggerButton3();
				}
            }
        }
		
		//If all story in scene 3 is done, return the stick man
        if (allSceneDone){
		   sprite13.xVel = -sprite13.xVel;
			//Check if the stickman reach the x-position
			if (sprite13.x <= 50) {
				// Ensure stickman return target position
				sprite13.x = -50;
			}	
		}
             
    } else {
        frame++;
    }
	
	// Draw stickman at the updated position
    sprite13.drawStickman(sprite13.x, sprite13.y, handRaised, frame);
	if (allSceneDone){
		sprite15.translate(-sprite15.xVel, 0.0);
		sprite15.drawHandbag(sprite15.x, sprite15.y);
		if ( sprite15.x <= -60) {
			// Ensure handbag follow stick man to target position 
			sprite15.x = -60;
			scene3Done=true;
		}	
	}
	
}

//Character in scene4
void moveStickman4() {
    // Move stickman horizontally in the scene
    sprite17.translate(sprite17.xVel, 0.0);

    // Check if stickman has reached the target x position
    if (sprite17.x >= 360) {
        // Ensure stickman does not move past the target position
        sprite17.x = 360;
        sprite17.xVel =0;
        handRaised = true; // Raise the hand when reaching the target position

        // Show instructions based on the state of wearSkirt and door4Open
        if (!wearSkirt && door4Open) {
            scene4Instruction2(); // Show Instruction 2 when the door is open
        } else {
            scene4Instruction1(); // Show Instruction 1 when the door is closed or other conditions
            handRaised = false; // Lower the hand based on conditions
        }

        // Check if skirt is worn and door is not open
        if (wearSkirt && !door4Open) {
            // Reverse velocity to move stickman back
            sprite17.xVel=5.0;
            sprite17.xVel = -sprite17.xVel;
        }
    }

    // Move stickman back to position 0 if needed
    if (sprite17.x <= -50 && sprite17.xVel < 0) {
        sprite17.x = -50; // Constrain position to 0
        scene4Done = true; // Set the flag to indicate completion
    }

    // Update the triangle's position and check if it should stop
    if (wearSkirt && !door4Open) {
        sprite18.translate(-sprite18.xVel, 0.0);
        // Draw triangle with updated position
        GLubyte color13[3] = {0, 0, 0};
        GLubyte color14[3] = {0, 0, 0};
        sprite18.drawTriangle(sprite18.x, sprite18.y, sprite18.x - 20, sprite18.y - 90, sprite18.x + 20, sprite18.y - 90, color14, color13);

        // Check if triangle has moved past its position
        if (sprite18.x <= -20) {
            sprite18.x = -20; // Constrain triangle position to 0
        }
    }

    // Ensure frame increments only if stickman is moving
    if (sprite17.xVel != 0) {
        frame++;
    }

    // Draw stickman at the updated position
    sprite17.drawStickman(sprite17.x, sprite17.y, handRaised, frame);
}

//Chracter in scene 2
void moveStickman5(){
	static int frame = false;	
	if (drawerOpen){
		//Check if stickman has reached the target x position
		if (sprite11.x >= 360){
			//Ensure stickman does not move past the target position 
			sprite11.x =360;
			handRaised2 = true;
			drawCloseButton();
		}else{
			sprite11.translate(sprite11.xVel, 0.0);
			frame++;
		}		
	}else{
		//Check if the stickman reach the x-position 
		if (sprite11.x <= -50){
		
			//Ensure stickman return target position 
			sprite11.x = -50;
			sprite11.drawStickman2(sprite11.x, sprite11.y, handRaised2, frame);
			scene2Done=true	;
		}else{
			sprite11.translate(-sprite11.xVel, 0.0);
			frame++;
		}
		
		
	}
	//Draw stickman at the updated position ddd
	sprite11.drawStickman2(sprite11.x, sprite11.y, handRaised2, frame);
}



//trigger click in scene 1
void clickStart(GLint button, int state, int x, int y) {
	if (button == GLUT_LEFT_BUTTON && state == GLUT_DOWN) {
        // Convert mouse coordinates from screen space to OpenGL coordinates
        int windowHeight = glutGet(GLUT_WINDOW_HEIGHT);
        int adjustedY = windowHeight - y; // Adjust y-coordinate
        // Check if the click is within the button's rectangle
        if (x >= 480 && x <= 750 && adjustedY >= 290 && adjustedY <= 415) {
            startClicked = true;
            glutPostRedisplay(); // Request to redraw the window
        }
	}      
}

//Wardrobe functionality 
//Scene 1, door 6 sliding
void moveAutoDoor() {
    if (wardrobeScene) {
        if (door6Clicked) {
            if (!sprite8.animating) {
                GLfloat targetX = door6Open ? 532 : 630;
                sprite8.startAnimation(targetX, 2.0); // Start animation to the target
                door6Open = !door6Open; // Toggle door state
                door6Clicked = false; // Reset click state
	
            }
        }

        sprite8.updatePosition(); // Update position based on animation

        // Check if the door has reached the target position
        if ((door6Open && sprite8.x >= 630) || (!door6Open && sprite8.x <= 532)) {
            sprite8.x = door6Open ? 630 : 532; // Set to target position to avoid overshooting
            door6Clicked = false; // Reset click state      
        }
	
    }
    // Request redraw
    glutPostRedisplay();
}

void clickAutoDoor(GLint button, int state, int x, int y) {
    if (button == GLUT_LEFT_BUTTON && state == GLUT_DOWN) {

        // Convert mouse coordinates from screen space to OpenGL coordinates
        int windowHeight = glutGet(GLUT_WINDOW_HEIGHT);
        int adjustedY = windowHeight - y; // Adjust y-coordinate 
        if (stickmanStop) {
            // Check if the click is within the door's area
            if (x >= sprite8.x + 233 && x <= sprite8.x + 96 + 640 && adjustedY >= sprite8.y + 8 && adjustedY <= sprite8.y + 405) {
				// Toggle the door state
                if (door6Open) {
                    // close the door
                    sprite8.startAnimation(532, 2.0); // Animate door back to oroginal position
                } else {
                    // open the door
                    sprite8.startAnimation(630, 2.0); // Animate door to open position
                }
                
                // Set door6Clicked to true to start animation
                door6Clicked = true;

                glutPostRedisplay(); // Request to redraw the window
            }
        }
    }       
}


//Mouse function
void mouseClicked3(GLint button, GLint state, int x, int y) {
     if (button == GLUT_LEFT_BUTTON && state == GLUT_DOWN) {
        // Convert mouse coordinates from screen space to OpenGL coordinates
        int windowHeight = glutGet(GLUT_WINDOW_HEIGHT);
        int adjustedY = windowHeight - y; // Adjust y-coordinate

        // Check if the click is within the first button's rectangle (Open Door)
        if (x >= 225 && x <= 310&& adjustedY >= 360 && adjustedY <= 460) {
            door3Open = true;
            door3Close = false;
			isClicked = true;
            glutPostRedisplay();
        }
        // Check if the click is within the second button's rectangle (Close Door)
        else if (x >= 325 && x <= 510&& adjustedY >= 362 && adjustedY <= 560) {
            door3Open = false;
            door3Close = true;
			isClicked3 = true;
            glutPostRedisplay();
        }
    }       
}


void mouseHandler(int button, int state, int x, int y) {
    if (button == GLUT_LEFT_BUTTON && state == GLUT_DOWN) {
        if (!startClicked) {
            clickStart(button, state, x, y);
        } else if (wardrobeScene) {
            clickAutoDoor(button, state, x, y);
            mouseClicked3(button, state, x, y);
        }
    }
}

//keyboard function
void keyboardControl(unsigned char key, GLint x, GLint y) {
    switch (key) {
        case 'h': case 'H': 
			if (door6Open) {
                hangClothes = true; 
            } 
            break;
        case 'o': case 'O': 
			door4Open = !door4Open;
			break;
		case 's': case 'S': 
			wearSkirt = !wearSkirt;
			break;
		case 'u': case 'U': 
			pickBag = !pickBag;
			isClicked2 = true;
			break;	
		case 'k': case 'K': 
				 if (!drawerOpen && !drawerClose){
		            drawerOpen = true;
		            drawerClose = false;
		        } 
				break;
		case 'm': case 'M':
            if(drawerOpen &&!drawerClose){
                drawerClose = true;
                drawerOpen = false;
            }
			break;
		case 27: init(); break;
       	default: break;
    }
    glutPostRedisplay();
}

void drawWardrobe(){
	// Render code here.
	//Create a new background by create a rectangle to overlap the old one
    // Define the RGB values for the three colors
	//RGB: (75, 119, 181), RGB: (121, 159, 204), RGB: (175, 198, 208)
    if(wardrobeScene){
		GLubyte color1[3] = {75, 119, 181};
	    GLubyte color2[3] = {121, 159, 204};
	    GLubyte color3[3] = {175, 198, 208};	
		
		//filling color for roof	
		sprite.drawQuadBack(0,560,730,560,730,550,0,550, color1, color2, color3);
		sprite.drawQuadBack(730,560,800,600,800,590,730,550, color1, color2, color3);
		
		//background for the wardrobe
		GLubyte color10[3] = {255,237,191};
	    GLubyte color11[3] = {255,237,191};
	    GLubyte color12[3] = {255, 255, 255};	
		sprite.drawQuadBack(128,450,730,450,730,83,128,83, color10, color11, color12);
		sprite.drawQuadBack(30,200,130,200,130,83,30,83, color10, color11, color12);
		sprite.drawQuadBack(30,230,50,240,50,210,30,200, color10, color11, color12);
		
		//filling color for carpet
		GLubyte color13[3] = {201,155,203};
	    GLubyte color14[3] = {215,181,216};
	    GLubyte color15[3] = {228,210,231};	
		sprite.drawQuadBack(30,50,760,50,800,0,10,0, color13, color14, color15);
		
		//7 inner boxex with applying translate
		sprite2.drawRect(30, 450, 100, 100);
		sprite2.translate(0, -100);
		sprite2.drawRect(sprite2.x, sprite2.y, 100, 100);
		sprite2.translate(0, -100);
		sprite2.drawRect(sprite2.x, sprite2.y, 100, 100);
		sprite2.translate(0, -100);
		sprite2.drawRect(sprite2.x, sprite2.y, 100, 100);
		sprite2.translate(0, -100);
		sprite2.drawRect(sprite2.x, sprite2.y, 100, 100);
		sprite2.translate(0, -100);
		sprite2.drawRect(sprite2.x, sprite2.y, 100, 100);
		sprite2.translate(0, -100);
		sprite.drawRect(sprite2.x, sprite2.y, 100, 100);
		glLoadIdentity();
		
		//board under 1 box 
		sprite.drawRect(50, 210, 78, 233);
		
		//outline roof top 
		glColor3f(0.0f, 0.0f, 0.0f);   //set black brush 
		sprite.drawLine(0, 560, 730, 560, 1.0); //first is begin of x, begin of y, end of x (width), end of y
		sprite.drawLine(730, 560, 800, 600, 1.0);
		sprite.drawLine(0, 550, 730, 550, 1.0);
		sprite.drawLine(730, 550, 800, 590, 1.0);
	
	    //outline bottom carpet
	    sprite.drawLine(30, 50, 760, 50, 1.0);
	    sprite.drawLine(10, 0, 30, 50, 1.0);
	    sprite.drawLine(760, 50, 800, 0, 1.0);
		
		//box under 5
		GLubyte color7[3] = {171, 133, 116};
	    GLubyte color8[3] = {171, 133, 116};
	    GLubyte color9[3] = {120, 78, 61};
		sprite6.drawQuadBack(540,100,620,100,620,183,540,183, color7, color8, color9);
		sprite6.drawQuadBack(540,173,620,173,620,193,540,193, color7, color8, color9);
		
		sprite6.reflect(630); //reflect for box 2
		sprite6.drawQuadBack(540,100,620,100,620,183,540,183, color7, color8, color9);
		sprite6.drawQuadBack(540,173,620,173,620,193,540,193, color7, color8, color9);
		glLoadIdentity();
		
		// (circle) for box
		glColor3f(0.0f, 0.0f, 0.0f); //Set black brush
		sprite2.x = 0;
		sprite2.y = 0;
		sprite2.translate(580,160);
		sprite2.drawRegularPolygon(sprite2.x, sprite2.y, 4.5, 270, 0, 1, 1);
		
		//(circle) for box2
		sprite6.reflect(630);
		sprite2.drawRegularPolygon(sprite2.x, sprite2.y, 4.5, 270, 0, 1, 1);
		glLoadIdentity();
		
		//filling color for the small box under 1
		GLubyte color4[3] = {255,205,116};
	    GLubyte color5[3] = {255,237,191};
	    GLubyte color6[3] = {255,237,191};
		
		sprite.drawQuadBack(25,80,30,80,30,230,25,235, color4, color5, color6);
		sprite.drawQuadBack(25,235,50,247,50,240,30,230, color4, color5, color6);
		sprite.drawQuadBack(30,80,128,80,128,110,30,110, color4, color5, color6);
		sprite.drawQuadBack(30,136,128,136,128,140,30,140, color4, color5, color6);
		sprite.drawQuadBack(30,166,128,166,128,170,30,170, color4, color5, color6);
		sprite.drawQuadBack(30,200,128,200,128,210,50,210, color4, color5, color6);
		
		//door and storage under box 2 and 3
		sprite.drawQuadBack(168,210,168,230,170,230,170,210, color4, color5, color6);
		sprite.drawQuadBack(208,210,208,230,210,230,210,210, color4, color5, color6);
		sprite.drawQuadBack(248,210,248,230,250,230,250,210, color4, color5, color6);
		sprite.drawQuadBack(288,210,288,230,290,230,290,210, color4, color5, color6);
		
		sprite.drawQuadBack(130,210,330,210,330,212,130,212, color4, color5, color6);
		sprite.drawQuadBack(130,233,330,233,330,230,130,230, color4, color5, color6);
		sprite.drawQuadBack(130,255,330,255,330,258,130,258, color4, color5, color6);
		
		//outline of the 7 boxex
		glColor3f(0.0f, 0.0f, 0.0f);
		sprite.drawLine(30, 550, 730, 550, 1.0);
		sprite.drawLine(30, 450, 730, 450, 1.0);
		sprite.drawLine(30, 450, 30, 550, 1.0);
		sprite.drawLine(730, 80, 730, 550, 1.0);
		//straight line for 7 boxes
		sprite.drawLine(230, 83, 230, 210, 1.0);
		sprite.drawLine(230, 550, 230, 258, 1.0);
		sprite.drawLine(330, 83, 330, 550, 1.0);
		sprite.drawLine(430, 178, 430, 550, 1.0);
		sprite.drawLine(530, 83, 530, 550, 1.0);
		sprite.drawLine(630, 83, 630, 550, 1.0);
	
		
		//bottom wardrobe outline 
		sprite.drawLine(130, 83, 730, 83, 1.0); //first line
		sprite.drawLine(30, 80, 730, 80, 1.0); //bottom line
		
		//horizontal 1 box
		sprite.drawLine(130, 83, 130, 550, 1.0); //right
		sprite.drawLine(128, 80, 128, 448, 1.0); //left
		sprite.drawLine(30, 448, 128, 448, 1.0); //left
		sprite.drawLine(28, 450, 28, 550, 1.0); //left
		sprite.drawLine(28, 448, 30, 448, 1.0); //left
		
		//outline door under 4
		sprite.drawLine(332, 181, 332, 447, 3.0); //vertical
		sprite.drawLine(428, 181, 428, 447, 3.0);
		sprite.drawLine(332, 181, 428, 181, 3.0);//horizontal
		sprite.drawLine(332, 447, 428, 447, 3.0);
		
		//outline door under 5
		sprite.drawLine(432, 181, 432, 447, 3.0); //vertical
		sprite.drawLine(528, 181, 528, 447, 3.0);
		sprite.drawLine(432, 181, 528, 181, 3.0);//horizontal
		sprite.drawLine(432, 447, 528, 447, 3.0);
		
		
        // scene1 door 
		glColor3f(0.0f,0.0f,0.0f);
		sprite8.drawLine(sprite8.x, sprite8.y, sprite8.x, sprite8.y + 362, 3.0);
		sprite8.drawLine(sprite8.x + 96, sprite8.y, sprite8.x + 96, sprite8.y + 362, 3.0);
		sprite8.drawLine(sprite8.x, sprite8.y, sprite8.x + 96, sprite8.y, 3.0);
		sprite8.drawLine(sprite8.x, sprite8.y + 362, sprite8.x + 96, sprite8.y + 362, 3.0);
	
		
		//outline door under 7
		sprite.drawLine(632, 85, 632, 447, 3.0);
		sprite.drawLine(728, 85, 728, 447, 3.0);
		sprite.drawLine(632, 85, 728, 85, 3.0);
		sprite.drawLine(632, 447, 728, 447, 3.0);
		
		//small box for 1 box out of 7
		sprite.drawLine(30, 80, 30, 230,1.0); //right hand vertical
		sprite.drawLine(25, 80, 25, 235, 1.0); //left hand vertical
		sprite.drawLine(30, 230, 50, 240, 1.0); //right 
		sprite.drawLine(25, 235, 50, 247, 1.0);// left
		sprite.drawLine(25, 80, 30, 80, 1.0);// left horizontal
		
		sprite.drawLine(30, 110, 128, 110, 1.0);
		sprite.drawLine(30, 107, 126, 107, 1.0);
		sprite.drawLine(126, 80, 126, 107, 1.0);
		
		sprite.drawLine(30, 140, 128, 140, 1.0);
		sprite.drawLine(30, 136, 128, 136, 1.0);
		sprite.drawLine(30, 170, 128, 170, 1.0);
		sprite.drawLine(30, 166, 128, 166, 1.0);
		sprite.drawLine(30, 200, 128, 200, 1.0);
		
		sprite.drawLine(50, 210, 128, 210, 1.0);
		sprite.drawLine(30, 200, 50, 210, 1.0);
		
		//door under 2 and 3 (top)
		sprite.drawLine(132, 447, 227, 447, 3.0); //horiz up
		sprite.drawLine(132, 260, 132, 447, 3.0); //vertical left
		sprite.drawLine(132, 260, 227, 260, 3.0); //horiz down
		sprite.drawLine(227, 260, 227, 447, 3.0); //vertical right
		
		sprite.drawLine(233, 447, 328, 447, 3.0);
		sprite.drawLine(233, 260, 328, 260, 3.0);
		sprite.drawLine(233, 260, 233, 447, 3.0);
		sprite.drawLine(328, 260, 328, 447, 3.0);
		
	    //door under 2 and 3 (top)
		sprite.drawLine(233, 447, 328, 447, 3.0);
		sprite.drawLine(233, 260, 328, 260, 3.0);
		sprite.drawLine(233, 260, 233, 447, 3.0);
		sprite.drawLine(328, 260, 328, 447, 3.0);
		
		GLubyte color16[3] = {0,0,0};
	    GLubyte color17[3] = {255,173,48};	
		sprite3.rotate(90, 230,449);
		sprite3.drawTriangle(198,447,228,447,228,417, color16, color17);
		
		glLoadIdentity();
		sprite3.rotate(-90, 230,258);
		sprite3.drawTriangle(227,260,197,260,227,290, color16, color17);
		glLoadIdentity();
		sprite3.drawTriangle(328,447,328,417,298,447, color16, color17);
		sprite3.drawTriangle(298,260,328,260,328,290, color16, color17);
		
		//store behind the door 2
		sprite.drawQuadBack(132,320,228,320,228,323,132,323, color16, color16, color17);
		sprite.drawQuadBack(132,380,228,380,228,383,132,383, color16, color16, color17);
		
		//Scene3
		if (!pickBag){
			sprite.drawHandbag(135, 325);
		}
		
		//door under 2 and 3 (bottom)
		glColor3f(0.0f, 0.0f, 0.0f);
		sprite.drawLine(132, 207, 227, 207, 3.0);
		sprite.drawLine(132, 86, 227, 86, 3.0);
		sprite.drawLine(132, 86, 132, 207, 3.0);
		sprite.drawLine(227, 86, 227, 207, 3.0);
		
		sprite.drawLine(233, 207, 328, 207, 3.0);
		sprite.drawLine(233, 86, 328, 86, 3.0);
		sprite.drawLine(233, 86, 233, 207, 3.0);
		sprite.drawLine(328, 86, 328, 207, 3.0);
		
		//handle for 4 & 5
		sprite.drawRect(428, 245, 5, 105);
		
		//hanger for 6 & 7, applying reflection
		sprite6.drawRect(535, 420, 92, 7);
		sprite6.reflect(630);
		sprite6.drawRect(535, 420, 92, 7);
		glLoadIdentity();
		
		//design for the door 2 and 3 (bottom), applying scalling
		sprite4.drawRect(134, 103, sprite4.width, sprite4.height);
		if(sprite5.scaleOnce){
			sprite5.scale(1.0, 1.0);
			sprite5.scaleOnce = false;
		}
		sprite5.drawRect(235, 103, sprite5.width, sprite5.height);
		

		//scene3
		if(door3Open){
			sprite14.translate (sprite14.xVel, 0.0);
			
			//door under 2
	        sprite14.drawQuadBack(sprite14.x, sprite14.y,sprite14.x + 95, sprite14.y, sprite14.x + 95, sprite14.y - 187 , sprite14.x, sprite14.y - 187, color6, color6, color6);
	
	        glColor3f(0.0f, 0.0f, 0.0f);   //set black brush 	
			//door layout under 2
			sprite14.drawLine(sprite14.x, sprite14.y, sprite14.x + 95, sprite14.y, 3.0); //horiz up
			sprite14.drawLine(sprite14.x, sprite14.y - 187, sprite14.x, sprite14.y, 3.0); //vertical left
			sprite14.drawLine(sprite14.x, sprite14.y - 187, sprite14.x + 95, sprite14.y - 187, 3.0); //horiz down
			sprite14.drawLine(sprite14.x + 95, sprite14.y - 187, sprite14.x + 95, sprite14.y, 3.0); //vertical right
			
			sprite14.drawTriangle(sprite14.x + 66, sprite14.y, sprite14.x + 96, sprite14.y, sprite14.x + 96, sprite14.y-30, color16, color17);
			sprite14.drawTriangle(sprite14.x, sprite14.y - 187, sprite14.x, sprite14.y - 157, sprite14.x + 30, sprite14.y - 187, color16, color17);
			sprite14.drawTriangle(sprite14.x, sprite14.y, sprite14.x , sprite14.y - 30, sprite14.x + 30, sprite14.y, color16, color17);
			sprite14.drawTriangle(sprite14.x + 95, sprite14.y - 187, sprite14.x + 65, sprite14.y - 187, sprite14.x + 95, sprite14.y - 157, color16, color17);
		    
			//Check if the door reach the x-position
	        if (sprite14.x >= 225) {
		        // Ensure door does not move past the target position
		        sprite14.x = 225;
				if (!isClicked2){
					drawTriggerButton2(); // Start open animation after stickman animation
				}
			}
			
		}else if (door3Close){
			sprite14.translate(-sprite14.xVel, 0.0);//reflect velocity
			
			//door under 2
			sprite14.drawQuadBack(sprite14.x, sprite14.y,sprite14.x + 95, sprite14.y, sprite14.x + 95, sprite14.y - 187 , sprite14.x, sprite14.y - 187, color6, color6, color6);
	
	        glColor3f(0.0f, 0.0f, 0.0f);   //set black brush 	
			
			//door layout under 2
			sprite14.drawLine(sprite14.x, sprite14.y, sprite14.x + 95, sprite14.y, 3.0); //horiz up
			sprite14.drawLine(sprite14.x, sprite14.y - 187, sprite14.x, sprite14.y, 3.0); //vertical left
			sprite14.drawLine(sprite14.x, sprite14.y - 187, sprite14.x + 95, sprite14.y - 187, 3.0); //horiz down
			sprite14.drawLine(sprite14.x + 95, sprite14.y - 187, sprite14.x + 95, sprite14.y, 3.0); //vertical right
			
			sprite14.drawTriangle(sprite14.x + 66, sprite14.y, sprite14.x + 96, sprite14.y, sprite14.x + 96, sprite14.y-30, color16, color17);
			sprite14.drawTriangle(sprite14.x, sprite14.y - 187, sprite14.x, sprite14.y - 157, sprite14.x + 30, sprite14.y - 187, color16, color17);
			sprite14.drawTriangle(sprite14.x, sprite14.y, sprite14.x , sprite14.y - 30, sprite14.x + 30, sprite14.y, color16, color17);
			sprite14.drawTriangle(sprite14.x + 95, sprite14.y - 187, sprite14.x + 65, sprite14.y - 187, sprite14.x + 95, sprite14.y - 157, color16, color17);
			
			//Check if the door reach the x-position
	        if (sprite14.x <= 138) {
		        // Ensure door does not move past the target position
		        sprite14.x = 138;
				allSceneDone = true;
	        }				
		}else{
			//door under 2
			sprite.drawQuadBack(132,447,227,447,227,260,132,260, color6, color6, color6);
			glColor3f(0.0f, 0.0f, 0.0f);   //set black brush 
			//door layout under 2
			sprite.drawLine(132, 447, 227, 447, 3.0); //horiz up
			sprite.drawLine(132, 260, 132, 447, 3.0); //vertical left
			sprite.drawLine(132, 260, 227, 260, 3.0); //horiz down
			sprite.drawLine(227, 260, 227, 447, 3.0); //vertical right

			//triangle inside the door under 2, applying rotate
			GLubyte color16[3] = {0,0,0};
			GLubyte color17[3] = {255,173,48};	
			sprite3.drawTriangle(198,447,228,447,228,417, color16, color17);
			sprite3.drawTriangle(132,260,132,290,162,260, color16, color17);

			// Apply rotation and draw rotated triangle
			sprite3.rotate(90, 132,447);
			sprite3.drawTriangle(132,447,102,447,132,417, color16, color17);
			glLoadIdentity(); //reset the transformation
			sprite3.drawTriangle(227,260,197,260,227,290, color16, color17);
		}				
		
		//Scene1
		if(!door6Clicked && !door6Open){
			//clothes basket	
			GLubyte color21[3]= {218, 165, 32};
			GLubyte color22[3] = {184, 134, 11};
			GLubyte color23[3] = {184, 134, 11};
			sprite.drawQuadBack(600,120,630,50,680,50,710,120,color21,color22,color23);
			
		   // Draw the line (clothes) only if they haven't been hung yet
    		if (!hangClothes) {
		        glColor3ub(211, 77, 77);
		        sprite.drawLine(630, 120, 680, 120, 10.0);
   			}	
		}
		
		//Scene1
		if(hangClothes){
			glColor3f(0.0f, 0.0f, 0.0f);
			sprite9.setPosition(540, 420);
			for (int i = 0; i < 6; ++i) {
			    sprite9.drawLine(sprite9.x, sprite9.y, sprite9.x, sprite9.y + 15, 5.0);
			    sprite9.translate(15, 0);
			}
			glLoadIdentity();
			
			glColor3ub(211, 77, 77);
			sprite9.setPosition(540, 420);
			int lengths[] = {100, 100, 150, 200, 200, 200};
			for (int i = 0; i < 6; ++i) {
			    sprite9.drawLine(sprite9.x, sprite9.y, sprite9.x, sprite9.y - lengths[i], 7.0);
			    sprite9.translate(15, 0);
			}
			glLoadIdentity();	
		}
	
	
		
		//Scene4	
		if (door4Open){
			GLubyte color10[3] = {255,237,191};
		    GLubyte color11[3] = {255,237,191};
		    GLubyte color12[3] = {255, 255, 255};	
			glColor3f(0.0f, 0.0f, 0.0f);
			sprite.drawLine(332, 181, 332, 447, 3.0); //vertical
			sprite.drawLine(428, 181, 428, 447, 3.0);
			glTranslatef(-96.0f, 0.0f, 0.0f); //translate the original 96 to the left
			sprite.drawLine(332, 181, 428, 181, 3.0);//horizontal
			sprite.drawLine(332, 447, 428, 447, 3.0);
			sprite.drawLine(332, 181, 332, 281, 3.0); //small vertical
			sprite.drawLine(332, 447, 332, 347, 3.0);
			sprite.drawQuadBack(333, 182, 427,182, 427,446, 333,446,color12, color11, color10);
			glTranslatef(-98.0f, 0.0f, 0.0f); //translate the original 98 to the left
			sprite.drawRect(428,245,2.5,105);
			glLoadIdentity();
			
		
		} else {
			//outline door under 4
			glColor3f(0.0f, 0.0f, 0.0f);
			sprite.drawLine(332, 181, 332, 447, 3.0); //vertical
			sprite.drawLine(428, 181, 428, 447, 3.0);
			sprite.drawLine(332, 181, 428, 181, 3.0);//horizontal
			sprite.drawLine(332, 447, 428, 447, 3.0);
			sprite.drawRect(428,245,2.5,105);
			sprite.drawQuadBack(333, 182, 427,182, 427,446, 333,446,color12, color11, color10);
		}
		
		// Top drawer
		sprite.drawRect(330, 128, 200, 50);
	 	// Top handle
		glColor3f(0.0f, 0.0f, 0.0f); 
		sprite.drawRegularPolygon(430, 156, 4.5, 260, 0, 1, 1);
		// Drawer outline
		sprite.drawLine(330, 128, 530, 128, 1.0); 
		
		//Scene2
		if (drawerOpen){
	        // Update y position of sprite10 based on yVel
	        sprite10.translate(0.0, 0.5);
			drawUntidyClothes();
			 if(handRaised2){
				drawTidyClothes();
				unTidy=false;
			 }
	        // Draw the open drawer
	        // Bottom drawer
	        sprite10.drawRect(330, sprite10.y, 200, 50);
	        // Drawer handle
	        glColor3f(0.0f, 0.0f, 0.0f); 
	        sprite10.drawRegularPolygon(sprite10.x-100, sprite10.y - 25, 4.5, 260, 0, 1, 1);
			// Draw outline
	        sprite10.drawLine(sprite10.x, sprite10.y - 50, sprite10.x - 200, sprite10.y -50, 1.0); // First drawer
	        sprite10.drawLine(sprite10.x, sprite10.y, sprite10.x - 200, sprite10.y, 1.0); // Second drawer
	        sprite10.drawLine(sprite10.x, sprite10.y, sprite10.x, sprite10.y - 50, 1.0); // First drawer
	        sprite10.drawLine(sprite10.x -200, sprite10.y, sprite10.x - 200, sprite10.y - 50, 1.0); 
	       if(unTidy){
	       	drawUntidyClothesOutside();
	       }
	        // Check if drawer has reached the bottom
	        if (sprite10.y >= 58){
	            sprite10.y = 58;
	            sprite10.yVel = 0;
	            unTidy=true;
	        }
	        //when untidy clothes is true/ there are untidy clothes
			if (unTidy && drawerOpen){
				//Cat jumps out of the drawer 
				if (sprite12.x < 950) {
					sprite12.translate(sprite12.xVel, 0);
				}
				if (sprite12.y > 70) {
					sprite12.translate(0, -sprite12.xVel);
				}
				sprite.drawStickCat(sprite12.x, sprite12.y);
				
				//cannot move
				if(sprite12.x >= 950 && sprite12.y <= 70){
					sprite12.x = 950;
					sprite12.y = 70;
					//sprite7.xVel = 0; 
					catJump = true;
				}
			}
			
	    } else if (drawerClose){
	    	handRaised2 = false;
	    	//drawTidyClothes();
			sprite10.translate(0.0, -sprite10.yVel); 
	         // Bottom drawer
		    sprite10.drawRect(330, sprite10.y, 200, 50);
	        // Drawer handle
	        glColor3f(0.0f, 0.0f, 0.0f); 
	        sprite10.drawRegularPolygon(sprite10.x-100, sprite10.y - 25, 4.5, 260, 0, 1, 1);
			// Draw outline
	        sprite10.drawLine(sprite10.x, sprite10.y - 50, sprite10.x - 200, sprite10.y -50, 1.0); // First drawer
	        sprite10.drawLine(sprite10.x, sprite10.y, sprite10.x - 200, sprite10.y, 1.0); // Second drawer
	        sprite10.drawLine(sprite10.x, sprite10.y, sprite10.x, sprite10.y - 50, 1.0); // First drawer
	        sprite10.drawLine(sprite10.x -200, sprite10.y, sprite10.x - 200, sprite10.y - 50, 1.0); 
	
	        // Check if drawer has reached the top
	        if (sprite10.y >= 83){
	            sprite10.y = 83;
	            sprite10.yVel = 0;
	            drawerClose = true;
	            unTidy= false;
	        }
	    } else {
	    	//Bottom drawer
	        sprite.drawRect(330,80,200,50);
	        glColor3f(0.0f, 0.0f, 0.0f); 
	        // Draw outline
	        sprite.drawLine(330, 130, 530, 130, 1.0); 
	        sprite.drawLine(330, 80, 530, 80, 1.0); 
	        // Drawer handle
	        sprite.drawRegularPolygon(430, 110, 4.5, 260, 0, 1, 1);
	        glLoadIdentity();
		
		}
		
		// Scene4
		if(door4Open){
			if(wearSkirt){
				glColor3f(0.0f, 0.0f, 0.0f);	
				glLoadIdentity();
				sprite.drawTriangle2(400,380,380,290,420,290);
				glPushMatrix();
				glTranslatef(0.0f, -180.0f, 0.0f);
				sprite.drawTriangle2(360,380,340,290,380,290);
				glPopMatrix();
			}else{
				GLubyte color13[3] = {0,0, 0};
			    GLubyte color14[3] = {0, 0,0};	
				glLoadIdentity();
				sprite.drawTriangle(400,380,380,290,420,290,color13,color14);
				sprite.drawTriangle(360,380,340,290,380,290,color14,color13);
			}
		}	
	
	}
}

//All scene 1 function
void scene1(){
	drawBed();

    if (!startClicked) {
        drawStartButton();
    } 
	else {
        moveStickman1();
        if (wardrobeScene) {
            drawWardrobe(); 
            moveAutoDoor(); 
            moveStickman2();   
		}
	}
}

//All scene 2 function
void scene2(){
	if(scene1Done){
		drawWardrobe();
		if(!drawerOpen && !catJump){
			drawerOpenButton();
		}
		if(catJump){
			moveStickman5();
			
		
		}
	}    
}

//All scene 3 function
void scene3(){
	if(scene2Done){
		drawWardrobe();
		moveStickman3();	
	}                 
	
}

//All scene 4 function
void scene4(){
	if(scene3Done){
		drawWardrobe();
		moveStickman4();
		if(scene4Done){
			endText();
		}
	}
}

void renderScene(){
	glClearColor(0.0f, 1.0f, 1.0f, 1.0f); 
	glClear(GL_COLOR_BUFFER_BIT);

	glMatrixMode(GL_PROJECTION);
	glLoadIdentity();
	gluOrtho2D(0, 800, 0, 600); // Set canvas to 800 by 600 pixels.
	
	glMatrixMode(GL_MODELVIEW);
	glLoadIdentity();
	
	GLubyte color1[3] = {75, 119, 181};
    GLubyte color2[3] = {121, 159, 204};
    GLubyte color3[3] = {175, 198, 208};	
	sprite.drawQuadBack(0,0,800,0,800,600,0,600, color1, color2, color3);
	
	// Canvas settings
	// Call scene 1, scene 2, scene 3, scene 4
	if (!scene1Done) {
        scene1();
    } else if (!scene2Done) {
        scene2();
    } else if (!scene3Done) {
        scene3();
    } else {
        scene4();
    }
    
	glutSwapBuffers();
	glFlush();
	glFinish();	
}
	
int main(){
	glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
	glutInitWindowSize(1152, 648);
	glutInitWindowPosition(50,50);
	glutCreateWindow("Wardrobe Design");
	init();
	glutDisplayFunc(renderScene);
	glutMouseFunc(mouseHandler);
	glutKeyboardFunc(keyboardControl);
	glutIdleFunc(renderScene);

	//glutIdleFunc(idleFunc);	
	glutMainLoop();
	
	system("PAUSE");
	return 0;
}	


