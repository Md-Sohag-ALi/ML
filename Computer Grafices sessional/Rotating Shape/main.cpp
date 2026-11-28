#include<bits/stdc++.h>
#include<windows.h>
#include<GL/gl.h>
#include<GL/glut.h>
using namespace std;

float _angle = 90.0f;
float _cameraAngle = 0.0f;

void DrawScene(){

     glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
     glMatrixMode(GL_MODELVIEW);
     glLoadIdentity();
     glRotatef(-_cameraAngle , 0,1,0);
     glTranslatef(0,0,-5);

     glPushMatrix();
     glTranslatef(0,-1,0);
     glRotatef(_angle ,0,0,1);

     glBegin(GL_QUADS);
     //Trapezoid
     glColor3f(1.0f, 0.0f, 0.0f);
	glVertex3f(-0.7f, -0.5f, 0.0f);
	glVertex3f(0.7f, -0.5f, 0.0f);
	glVertex3f(0.7f, 0.5f, 0.0f);
	glVertex3f(-0.7f, 0.5f, 0.0f);
     glEnd();
     glPopMatrix();

     glPushMatrix();
	glTranslatef(1.0f, 1.0f, 0.0f);
	glRotatef(_angle, 0.0f, 1.0f, 0.0f);
	glScalef(0.7f, 0.7f, 0.7f);

     glBegin(GL_TRIANGLES);
	glColor3f(0.0f, 1.0f, 0.0f);
	//Pentagon
	glVertex3f(-0.5f, -0.5f, 0.0f);
	glVertex3f(0.5f, -0.5f, 0.0f);
	glVertex3f(-0.5f, 0.0f, 0.0f);

	glVertex3f(-0.5f, 0.0f, 0.0f);
	glVertex3f(0.5f, -0.5f, 0.0f);
	glVertex3f(0.5f, 0.0f, 0.0f);

	glVertex3f(-0.5f, 0.0f, 0.0f);
	glVertex3f(0.5f, 0.0f, 0.0f);
	glVertex3f(0.0f, 0.5f, 0.0f);

	glEnd();
	glPopMatrix();

    glPushMatrix();
	glTranslatef(-1.0f, 1.0f, 0.0f);
	glRotatef(_angle, 1.0f, 0.0f, 0.0f);

	glBegin(GL_TRIANGLES);
	//Triangle
	glColor3f(0.0f, 0.0f, 1.0f);
	glVertex3f(0.5f, -0.5f, 0.0f);
	glVertex3f(0.0f, 0.5f, 0.0f);
	glVertex3f(-0.5f, -0.5f, 0.0f);

	glEnd();
	glPopMatrix();

     glutSwapBuffers();


}

void initRendering(void){
   glEnable(GL_DEPTH_TEST);
   glEnable(GL_COLOR_MATERIAL);
   glClearColor(0,0,0,0);
}

void handleResized(int w, int h)
{
    glViewport(0,0,w,h);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluPerspective( 45.0 , (double)w/(double)h , 1.0, 200.0);
}

void update(int value){
     _angle+=0.2f;
     if(_angle >  360){
        _angle -= 360;
     }
     glutPostRedisplay();
     glutTimerFunc(25,update,0);
}

int main(int argc , char** argv)
{
    glutInit(&argc , argv);
    glutInitDisplayMode(GLUT_SINGLE|GLUT_RGB | GLUT_DOUBLE | GLUT_DEPTH);
    glutInitWindowSize(600,600);
    //glutInitWindowPosition(100,100);
    glutCreateWindow("Rotating Shape");
    initRendering();

    glutDisplayFunc(DrawScene);
    glutReshapeFunc(handleResized);
    glutTimerFunc(25 ,update, 0);
    glutMainLoop();
    return 0;


}




