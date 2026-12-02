/* =====================================================================
   Computer Graphics Lab - ALL CODES IN ONE FILE
   Eng Faris - EELU - Fall 2026

   HOW TO USE (Visual Studio C++):
   1. Empty Project -> add this file as main.cpp
   2. Change the number in  #define PROGRAM  below
   3. Ctrl + F5

   PROGRAMS:
//    1  =  Section 1 - Hello World
//    2  =  Section 1 - Data Types
//    3  =  Section 1 - Even or Odd
//    4  =  Section 1 - Positive / Negative / Zero
//    5  =  Section 1 - Calculator using Functions
//    6  =  Section 1 - First OpenGL Triangle (grid -1..1)
//    7  =  Section 2 - Red Triangle (Lab 2)
//    8  =  Section 2 - House (Lab Task)
//    9  =  Section 3 - Square + Keyboard (Lab 3)
//   10  =  Template - Move / Rotate / Scale with keyboard  (W A S D, arrows, Q E, Z X, R, Esc)
//   11  =  Shapes demo - Rect, Circle, Ellipse, Polygon, Gradient, Text
//   12  =  Animation - Bouncing ball + Windmill  (Space = pause, Left click = move ball)
//   13  =  Algorithms - DDA, Bresenham, Midpoint Circle, Midpoint Ellipse  (keys 1 2 3 4)

   OpenGL settings (if not done):
   - Platform x86
   - C/C++ > General > Additional Include Directories  -> folder that has gl\glut.h
   - Linker > General > Additional Library Directories -> folder that has glut32.lib
   - glut32.dll next to the .exe (Debug folder) or in C:\Windows\SysWOW64
   (the #pragma lines below replace "Additional Dependencies")
   ===================================================================== */

#ifndef PROGRAM
#define PROGRAM 1          // <<<<<<<<<< CHANGE THIS NUMBER
#endif

#include <iostream>
#include <stdlib.h>        // must be BEFORE glut.h
#include <math.h>
#include <windows.h>       // must be BEFORE gl.h
#include <gl/gl.h>
#include <gl/glut.h>
using namespace std;

#ifdef _MSC_VER
#pragma comment(lib, "opengl32.lib")
#pragma comment(lib, "glu32.lib")
#pragma comment(lib, "glut32.lib")
#endif


#if PROGRAM == 1
// =====================================================================
// 1. Section 1 - Hello World
// =====================================================================

int main() {
    cout << "Hello World";
    return 0;
}


#elif PROGRAM == 2
// =====================================================================
// 2. Section 1 - Data Types
// =====================================================================

int main() {
    int x = 10;
    double y = 5.5;
    char ch = 'A';
    bool flag = true;
    cout << x << " " << y << " " << ch << " " << flag;   // 10 5.5 A 1
    return 0;
}


#elif PROGRAM == 3
// =====================================================================
// 3. Section 1 - Even or Odd
// =====================================================================

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;
    if (num % 2 == 0)
        cout << num << " is Even";
    else
        cout << num << " is Odd";
    return 0;
}


#elif PROGRAM == 4
// =====================================================================
// 4. Section 1 - Positive / Negative / Zero
// =====================================================================

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;
    if (num > 0)
        cout << num << " is Positive";
    else if (num < 0)
        cout << num << " is Negative";
    else
        cout << "The number is Zero";
    return 0;
}


#elif PROGRAM == 5
// =====================================================================
// 5. Section 1 - Calculator using Functions
// =====================================================================

// prototypes (without them the slide code gives an error)
int add(int a, int b);
int subtract(int a, int b);
int multiply(int a, int b);
float divide(int a, int b);

int main() {
    int x, y;
    cin >> x >> y;
    cout << "Add: " << add(x, y) << endl;
    cout << "Sub: " << subtract(x, y) << endl;
    cout << "Mul: " << multiply(x, y) << endl;
    cout << "Div: " << divide(x, y) << endl;
    return 0;
}

int add(int a, int b)      { return a + b; }
int subtract(int a, int b) { return a - b; }
int multiply(int a, int b) { return a * b; }
float divide(int a, int b) {
    if (b == 0) {
        cout << "Error! Division by zero.";
        return 0;
    }
    return (float)a / b;
}


#elif PROGRAM == 6
// =====================================================================
// 6. Section 1 - First OpenGL Triangle (grid -1..1)
// =====================================================================

void OnDisplay() {
    glClear(GL_COLOR_BUFFER_BIT);
    glBegin(GL_TRIANGLES);
        glColor3f(1, 0, 0); glVertex2f(-0.5f, -0.5f);
        glColor3f(0, 1, 0); glVertex2f( 0.5f, -0.5f);
        glColor3f(0, 0, 1); glVertex2f( 0.0f,  0.5f);
    glEnd();
    glFlush();
}

int main(int argc, char* argv[]) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGBA);
    glutInitWindowSize(500, 500);
    glutCreateWindow("OpenGL Triangle");
    glutDisplayFunc(OnDisplay);
    glutMainLoop();
    return 0;
}


#elif PROGRAM == 7
// =====================================================================
// 7. Section 2 - Red Triangle (Lab 2)
// =====================================================================

void OnDisplay();          // prototype

void InitGraphics(int argc, char* argv[]) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_RGBA);
    glutInitWindowPosition(100, 100);
    glutInitWindowSize(800, 600);
    glutCreateWindow("OpenGL Lab 2");
    glutDisplayFunc(OnDisplay);
    glutMainLoop();
}

void SetTransformations() {
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-100, 100, -100, 100);
}

void OnDisplay() {
    glClearColor(1, 1, 1, 1);
    glClear(GL_COLOR_BUFFER_BIT);
    SetTransformations();
    glBegin(GL_TRIANGLES);
        glColor3f(1.0, 0.0, 0.0);
        glVertex3f(-50, -50, 0);
        glVertex3f( 50, -50, 0);
        glVertex3f(  0,  50, 0);
    glEnd();
    glFlush();
}

int main(int argc, char* argv[]) {
    InitGraphics(argc, argv);
    return 0;
}


#elif PROGRAM == 8
// =====================================================================
// 8. Section 2 - House (Lab Task)
// =====================================================================

void OnDisplay();

void InitGraphics(int argc, char* argv[]) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_RGBA);
    glutInitWindowPosition(100, 100);
    glutInitWindowSize(600, 600);          // square window = no stretching
    glutCreateWindow("OpenGL Lab - House");
    glutDisplayFunc(OnDisplay);
    glutMainLoop();
}

void SetTransformations() {
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-100, 100, -100, 100);
}

// filled rectangle: (x1,y1) bottom-left, (x2,y2) top-right
void Rect(float x1, float y1, float x2, float y2) {
    glBegin(GL_QUADS);
        glVertex3f(x1, y1, 0);
        glVertex3f(x2, y1, 0);
        glVertex3f(x2, y2, 0);
        glVertex3f(x1, y2, 0);
    glEnd();
}

// border only
void RectOutline(float x1, float y1, float x2, float y2) {
    glBegin(GL_LINE_LOOP);
        glVertex3f(x1, y1, 0);
        glVertex3f(x2, y1, 0);
        glVertex3f(x2, y2, 0);
        glVertex3f(x1, y2, 0);
    glEnd();
}

void OnDisplay() {
    glClearColor(1, 1, 1, 1);
    glClear(GL_COLOR_BUFFER_BIT);
    SetTransformations();

    // 1. body (orange)
    glColor3f(1.0f, 0.55f, 0.15f);
    Rect(-50, -70, 50, 20);

    // 2. roof (red)
    glColor3f(0.9f, 0.2f, 0.2f);
    glBegin(GL_TRIANGLES);
        glVertex3f(-60, 20, 0);
        glVertex3f( 60, 20, 0);
        glVertex3f(  0, 65, 0);
    glEnd();

    // 3. windows + door (yellow)
    glColor3f(1.0f, 0.82f, 0.1f);
    Rect(-38, -15, -18, 5);    // left window
    Rect( 18, -15,  38, 5);    // right window
    Rect(-10, -70,  10, -30);  // door

    // 4. black outlines
    glColor3f(0, 0, 0);
    glLineWidth(3);
    RectOutline(-50, -70, 50, 20);
    RectOutline(-38, -15, -18, 5);
    RectOutline( 18, -15,  38, 5);
    RectOutline(-10, -70,  10, -30);
    glBegin(GL_LINE_LOOP);
        glVertex3f(-60, 20, 0);
        glVertex3f( 60, 20, 0);
        glVertex3f(  0, 65, 0);
    glEnd();

    glFlush();
}

int main(int argc, char* argv[]) {
    InitGraphics(argc, argv);
    return 0;
}


#elif PROGRAM == 9
// =====================================================================
// 9. Section 3 - Square + Keyboard (Lab 3)
// =====================================================================

float fXPos = 0, fYPos = 0, fRot = 0;

void InitGraphics(int argc, char *argv[]);
void SetTransformations();
void OnDisplay();
void OnKeyPress(unsigned char key, int x, int y);
void OnSpecialKeyPress(int key, int x, int y);

int main(int argc, char* argv[]) {
    InitGraphics(argc, argv);
    return 0;
}

void InitGraphics(int argc, char *argv[]) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGBA);
    glutInitWindowPosition(100, 100);
    glutInitWindowSize(800, 600);
    glutCreateWindow("OpenGL Lab 3");
    glutDisplayFunc(OnDisplay);
    glutIdleFunc(OnDisplay);
    glutKeyboardFunc(OnKeyPress);
    glutSpecialFunc(OnSpecialKeyPress);
    SetTransformations();
    glutMainLoop();
}

void SetTransformations() {
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-100, 100, -100, 100);
    glMatrixMode(GL_MODELVIEW);
}

void OnDisplay() {
    glLoadIdentity();
    glClearColor(1, 1, 1, 1);
    glClear(GL_COLOR_BUFFER_BIT);
    glTranslatef(fXPos, fYPos, 0);
    glRotatef(fRot, 0, 0, 1);
    glBegin(GL_QUADS);
        glColor3f(1, 0, 0);
        glVertex3f(-50, -50, 0);
        glVertex3f(50, -50, 0);
        glVertex3f(50, 50, 0);
        glVertex3f(-50, 50, 0);
    glEnd();
    glutSwapBuffers();
}

void OnKeyPress(unsigned char key, int x, int y) {
    if (key == 27) exit(0);
    switch (key) {
        case 'a': case 'A': fXPos -= 0.5; break;
        case 'd': case 'D': fXPos += 0.5; break;
        case 'w': case 'W': fYPos += 0.5; break;
        case 's': case 'S': fYPos -= 0.5; break;
        case 'e': case 'E': fRot += 0.1; break;
        case 'q': case 'Q': fRot -= 0.1; break;
    }
}

void OnSpecialKeyPress(int key, int x, int y) {
    switch (key) {
        case GLUT_KEY_LEFT:  fXPos -= 0.5; break;
        case GLUT_KEY_RIGHT: fXPos += 0.5; break;
        case GLUT_KEY_UP:    fYPos += 0.5; break;
        case GLUT_KEY_DOWN:  fYPos -= 0.5; break;
    }
}


#elif PROGRAM == 10
// =====================================================================
// 10. Template - Move / Rotate / Scale with keyboard  (W A S D, arrows, Q E, Z X, R, Esc)
// =====================================================================

// ===== global variables =====
float fXPos = 0, fYPos = 0;   // position
float fRot = 0;               // angle (degrees)
float fScale = 1;             // size

// ===== prototypes =====
void InitGraphics(int argc, char* argv[]);
void SetTransformations();
void OnDisplay();
void OnKeyPress(unsigned char key, int x, int y);
void OnSpecialKeyPress(int key, int x, int y);

int main(int argc, char* argv[]) {
    InitGraphics(argc, argv);
    return 0;
}

void InitGraphics(int argc, char* argv[]) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGBA);
    glutInitWindowPosition(100, 100);
    glutInitWindowSize(600, 600);
    glutCreateWindow("OpenGL Lab");
    glutDisplayFunc(OnDisplay);
    glutIdleFunc(OnDisplay);
    glutKeyboardFunc(OnKeyPress);
    glutSpecialFunc(OnSpecialKeyPress);
    SetTransformations();
    glutMainLoop();
}

void SetTransformations() {
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-100, 100, -100, 100);   // Left, Right, Bottom, Top
    glMatrixMode(GL_MODELVIEW);
}

void OnDisplay() {
    glLoadIdentity();
    glClearColor(1, 1, 1, 1);           // white background
    glClear(GL_COLOR_BUFFER_BIT);

    glTranslatef(fXPos, fYPos, 0);      // 1. move
    glRotatef(fRot, 0, 0, 1);           // 2. rotate
    glScalef(fScale, fScale, 1);        // 3. scale

    glBegin(GL_QUADS);                  // red square 100 x 100
        glColor3f(1, 0, 0);
        glVertex2f(-50, -50);
        glVertex2f( 50, -50);
        glVertex2f( 50,  50);
        glVertex2f(-50,  50);
    glEnd();

    glutSwapBuffers();
}

void OnKeyPress(unsigned char key, int x, int y) {
    if (key == 27) exit(0);             // Esc
    switch (key) {
        case 'a': case 'A': fXPos -= 0.5; break;
        case 'd': case 'D': fXPos += 0.5; break;
        case 'w': case 'W': fYPos += 0.5; break;
        case 's': case 'S': fYPos -= 0.5; break;
        case 'e': case 'E': fRot  += 1;   break;
        case 'q': case 'Q': fRot  -= 1;   break;
        case 'z': case 'Z': fScale += 0.05; break;
        case 'x': case 'X': if (fScale > 0.1) fScale -= 0.05; break;
        case 'r': case 'R': fXPos = fYPos = fRot = 0; fScale = 1; break;
    }
}

void OnSpecialKeyPress(int key, int x, int y) {
    switch (key) {
        case GLUT_KEY_LEFT:  fXPos -= 0.5; break;
        case GLUT_KEY_RIGHT: fXPos += 0.5; break;
        case GLUT_KEY_UP:    fYPos += 0.5; break;
        case GLUT_KEY_DOWN:  fYPos -= 0.5; break;
    }
}


#elif PROGRAM == 11
// =====================================================================
// 11. Shapes demo - Rect, Circle, Ellipse, Polygon, Gradient, Text
// =====================================================================

// ===== global variables =====
float fXPos = 0, fYPos = 0, fRot = 0;
float px = 0, py = 0, angle = 0;

// filled rectangle: (x1,y1) bottom-left, (x2,y2) top-right
void Rect(float x1, float y1, float x2, float y2) {
    glBegin(GL_QUADS);
        glVertex2f(x1, y1);
        glVertex2f(x2, y1);
        glVertex2f(x2, y2);
        glVertex2f(x1, y2);
    glEnd();
}

// border only
void RectOutline(float x1, float y1, float x2, float y2) {
    glBegin(GL_LINE_LOOP);
        glVertex2f(x1, y1);
        glVertex2f(x2, y1);
        glVertex2f(x2, y2);
        glVertex2f(x1, y2);
    glEnd();
}

// filled circle
void Circle(float cx, float cy, float r) {
    glBegin(GL_TRIANGLE_FAN);
        glVertex2f(cx, cy);                         // center
        for (int i = 0; i <= 40; i++) {
            float a = i * 2 * 3.14159f / 40;        // angle
            glVertex2f(cx + r * cos(a), cy + r * sin(a));
        }
    glEnd();
}

// circle border only
void CircleOutline(float cx, float cy, float r) {
    glBegin(GL_LINE_LOOP);
        for (int i = 0; i < 40; i++) {
            float a = i * 2 * 3.14159f / 40;
            glVertex2f(cx + r * cos(a), cy + r * sin(a));
        }
    glEnd();
}

// ellipse = circle with two radii
void DrawEllipse(float cx, float cy, float rx, float ry) {
    glBegin(GL_TRIANGLE_FAN);
        glVertex2f(cx, cy);
        for (int i = 0; i <= 40; i++) {
            float a = i * 2 * 3.14159f / 40;
            glVertex2f(cx + rx * cos(a), cy + ry * sin(a));
        }
    glEnd();
}

// write text on the screen
void PrintText(float x, float y, const char* s) {
    glRasterPos2f(x, y);                 // start position
    while (*s) {
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, *s);
        s++;
    }
}

void OnDisplay() {
    glLoadIdentity();
    glClearColor(1, 1, 1, 1);
    glClear(GL_COLOR_BUFFER_BIT);

    // axes
    glLineWidth(1);
    glColor3f(0.7f, 0.7f, 0.7f);
    glBegin(GL_LINES);
        glVertex2f(-100, 0); glVertex2f(100, 0);
        glVertex2f(0, -100); glVertex2f(0, 100);
    glEnd();

    // gradient triangle (bottom-left)
    glBegin(GL_TRIANGLES);
        glColor3f(1, 0, 0); glVertex2f(-90, -90);
        glColor3f(0, 1, 0); glVertex2f(-20, -90);
        glColor3f(0, 0, 1); glVertex2f(-55, -30);
    glEnd();

    // rectangle with border (bottom-right)
    glColor3f(0.2f, 0.6f, 1);
    Rect(20, -90, 90, -40);
    glColor3f(0, 0, 0);
    glLineWidth(3);
    RectOutline(20, -90, 90, -40);

    // circle + ellipse (top-left)
    glColor3f(1, 0.85f, 0);
    Circle(-60, 55, 25);
    glColor3f(0.6f, 0.3f, 0.9f);
    DrawEllipse(-60, 15, 30, 10);

    // hexagon (top-right)
    glColor3f(0.3f, 0.8f, 0.5f);
    glBegin(GL_POLYGON);
        for (int i = 0; i < 6; i++) {
            float a = i * 2 * 3.14159f / 6;
            glVertex2f(55 + 30 * cos(a), 50 + 30 * sin(a));
        }
    glEnd();

    // big points
    glPointSize(8);
    glColor3f(1, 0, 0);
    glBegin(GL_POINTS);
        glVertex2f(0, 0);
    glEnd();

    // text
    glColor3f(0, 0, 0);
    PrintText(-95, 90, "Shapes demo");

    glutSwapBuffers();
}

int main(int argc, char* argv[]) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGBA);
    glutInitWindowPosition(100, 100);
    glutInitWindowSize(600, 600);
    glutCreateWindow("Shapes");
    glutDisplayFunc(OnDisplay);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-100, 100, -100, 100);
    glMatrixMode(GL_MODELVIEW);
    glutMainLoop();
    return 0;
}


#elif PROGRAM == 12
// =====================================================================
// 12. Animation - Bouncing ball + Windmill  (Space = pause, Left click = move ball)
// =====================================================================

float ballX = 0, ballY = 0;     // ball position
float vx = 1.2f, vy = 0.8f;     // ball speed
float bladeAngle = 0;           // windmill angle
bool paused = false;

void InitGraphics(int argc, char* argv[]);
void SetTransformations();
void OnDisplay();
void OnTimer(int value);
void OnKeyPress(unsigned char key, int x, int y);
void OnMouse(int button, int state, int x, int y);

int main(int argc, char* argv[]) {
    InitGraphics(argc, argv);
    return 0;
}

void InitGraphics(int argc, char* argv[]) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGBA);
    glutInitWindowPosition(100, 100);
    glutInitWindowSize(600, 600);
    glutCreateWindow("Animation");
    glutDisplayFunc(OnDisplay);
    glutKeyboardFunc(OnKeyPress);
    glutMouseFunc(OnMouse);
    glutTimerFunc(16, OnTimer, 0);      // ~60 frames per second
    SetTransformations();
    glutMainLoop();
}

void SetTransformations() {
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-100, 100, -100, 100);
    glMatrixMode(GL_MODELVIEW);
}

void Circle(float cx, float cy, float r) {
    glBegin(GL_TRIANGLE_FAN);
        glVertex2f(cx, cy);
        for (int i = 0; i <= 40; i++) {
            float a = i * 2 * 3.14159f / 40;
            glVertex2f(cx + r * cos(a), cy + r * sin(a));
        }
    glEnd();
}

void Rect(float x1, float y1, float x2, float y2) {
    glBegin(GL_QUADS);
        glVertex2f(x1, y1); glVertex2f(x2, y1);
        glVertex2f(x2, y2); glVertex2f(x1, y2);
    glEnd();
}

void OnDisplay() {
    glLoadIdentity();
    glClearColor(0.85f, 0.93f, 1, 1);
    glClear(GL_COLOR_BUFFER_BIT);

    // windmill tower (fixed)
    glColor3f(0.45f, 0.3f, 0.2f);
    Rect(-62, -100, -58, -40);

    // windmill blades: rotate around the hub (-60, -40)
    glPushMatrix();
        glTranslatef(-60, -40, 0);
        glRotatef(bladeAngle, 0, 0, 1);
        glColor3f(0.2f, 0.2f, 0.25f);
        for (int i = 0; i < 4; i++) {
            glRotatef(90, 0, 0, 1);
            Rect(0, -2, 25, 2);
        }
    glPopMatrix();

    // bouncing ball
    glPushMatrix();
        glTranslatef(ballX, ballY, 0);
        glColor3f(1, 0.3f, 0.2f);
        Circle(0, 0, 8);
    glPopMatrix();

    glutSwapBuffers();
}

void OnTimer(int value) {
    if (!paused) {
        ballX += vx;
        ballY += vy;
        if (ballX > 92 || ballX < -92) vx = -vx;   // hit left / right wall
        if (ballY > 92 || ballY < -92) vy = -vy;   // hit top / bottom wall
        bladeAngle += 2;
        if (bladeAngle >= 360) bladeAngle -= 360;
    }
    glutPostRedisplay();
    glutTimerFunc(16, OnTimer, 0);      // call me again
}

void OnKeyPress(unsigned char key, int x, int y) {
    if (key == 27) exit(0);
    if (key == ' ') paused = !paused;   // Space = pause / play
}

// mouse click: move the ball to the click point
void OnMouse(int button, int state, int x, int y) {
    if (button == GLUT_LEFT_BUTTON && state == GLUT_DOWN) {
        int w = glutGet(GLUT_WINDOW_WIDTH), h = glutGet(GLUT_WINDOW_HEIGHT);
        ballX = -100 + x * 200.0f / w;
        ballY =  100 - y * 200.0f / h;   // mouse y starts from the TOP
    }
}


#elif PROGRAM == 13
// =====================================================================
// 13. Algorithms - DDA, Bresenham, Midpoint Circle, Midpoint Ellipse  (keys 1 2 3 4)
// =====================================================================

int mode = 1;   // 1 = DDA, 2 = Bresenham, 3 = Midpoint Circle, 4 = Midpoint Ellipse

void InitGraphics(int argc, char* argv[]);
void SetTransformations();
void OnDisplay();
void OnKeyPress(unsigned char key, int x, int y);

int main(int argc, char* argv[]) {
    InitGraphics(argc, argv);
    return 0;
}

void InitGraphics(int argc, char* argv[]) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGBA);
    glutInitWindowPosition(100, 100);
    glutInitWindowSize(600, 600);
    glutCreateWindow("Line & Circle Algorithms");
    glutDisplayFunc(OnDisplay);
    glutKeyboardFunc(OnKeyPress);
    SetTransformations();
    glutMainLoop();
}

void SetTransformations() {
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(0, 600, 0, 600);   // 1 unit = 1 pixel, (0,0) bottom-left
    glMatrixMode(GL_MODELVIEW);
}

// ===== draw one pixel =====
void setPixel(int x, int y) {
    glBegin(GL_POINTS);
        glVertex2i(x, y);
    glEnd();
}

// ===== 1. DDA line =====
void lineDDA(int x1, int y1, int x2, int y2) {
    int dx = x2 - x1, dy = y2 - y1;
    int steps = abs(dx) > abs(dy) ? abs(dx) : abs(dy);
    if (steps == 0) { setPixel(x1, y1); return; }
    float xInc = dx / (float)steps;
    float yInc = dy / (float)steps;
    float x = x1, y = y1;
    for (int k = 0; k <= steps; k++) {
        setPixel((int)(x + 0.5), (int)(y + 0.5));   // round
        x += xInc;
        y += yInc;
    }
}

// ===== 2. Bresenham line (all slopes) =====
void lineBresenham(int x1, int y1, int x2, int y2) {
    int dx = abs(x2 - x1), dy = abs(y2 - y1);
    int sx = (x2 >= x1) ? 1 : -1;
    int sy = (y2 >= y1) ? 1 : -1;
    int x = x1, y = y1;
    if (dx >= dy) {                 // |m| <= 1 : step in x
        int p = 2 * dy - dx;
        for (int k = 0; k <= dx; k++) {
            setPixel(x, y);
            x += sx;
            if (p < 0) p += 2 * dy;
            else { y += sy; p += 2 * dy - 2 * dx; }
        }
    } else {                        // |m| > 1 : step in y
        int p = 2 * dx - dy;
        for (int k = 0; k <= dy; k++) {
            setPixel(x, y);
            y += sy;
            if (p < 0) p += 2 * dx;
            else { x += sx; p += 2 * dx - 2 * dy; }
        }
    }
}

// ===== 3. Midpoint circle =====
void plot8(int xc, int yc, int x, int y) {
    setPixel(xc + x, yc + y); setPixel(xc - x, yc + y);
    setPixel(xc + x, yc - y); setPixel(xc - x, yc - y);
    setPixel(xc + y, yc + x); setPixel(xc - y, yc + x);
    setPixel(xc + y, yc - x); setPixel(xc - y, yc - x);
}

void circleMidpoint(int xc, int yc, int r) {
    int x = 0, y = r;
    int p = 1 - r;
    plot8(xc, yc, x, y);
    while (x < y) {
        x++;
        if (p < 0) p += 2 * x + 1;
        else { y--; p += 2 * (x - y) + 1; }
        plot8(xc, yc, x, y);
    }
}

// ===== 4. Midpoint ellipse =====
void plot4(int xc, int yc, int x, int y) {
    setPixel(xc + x, yc + y); setPixel(xc - x, yc + y);
    setPixel(xc + x, yc - y); setPixel(xc - x, yc - y);
}

void ellipseMidpoint(int xc, int yc, int rx, int ry) {
    float rx2 = rx * rx, ry2 = ry * ry;
    float x = 0, y = ry;
    float px = 0, py = 2 * rx2 * y;
    // Region 1
    float p1 = ry2 - rx2 * ry + 0.25f * rx2;
    plot4(xc, yc, (int)x, (int)y);
    while (px < py) {
        x++;
        px += 2 * ry2;
        if (p1 < 0) p1 += ry2 + px;
        else { y--; py -= 2 * rx2; p1 += ry2 + px - py; }
        plot4(xc, yc, (int)x, (int)y);
    }
    // Region 2
    float p2 = ry2 * (x + 0.5f) * (x + 0.5f) + rx2 * (y - 1) * (y - 1) - rx2 * ry2;
    while (y > 0) {
        y--;
        py -= 2 * rx2;
        if (p2 > 0) p2 += rx2 - py;
        else { x++; px += 2 * ry2; p2 += rx2 - py + px; }
        plot4(xc, yc, (int)x, (int)y);
    }
}

void OnDisplay() {
    glClearColor(1, 1, 1, 1);
    glClear(GL_COLOR_BUFFER_BIT);
    glPointSize(2);
    glColor3f(0, 0, 1);

    switch (mode) {
        case 1: lineDDA(50, 50, 550, 400);          break;
        case 2: lineBresenham(50, 550, 500, 80);    break;
        case 3: circleMidpoint(300, 300, 200);      break;
        case 4: ellipseMidpoint(300, 300, 250, 150); break;
    }
    glFlush();
}

void OnKeyPress(unsigned char key, int x, int y) {
    if (key == 27) exit(0);
    if (key >= '1' && key <= '4') {
        mode = key - '0';
        glutPostRedisplay();   // redraw now
    }
}

#else
#error "PROGRAM must be a number from 1 to 13"
#endif
