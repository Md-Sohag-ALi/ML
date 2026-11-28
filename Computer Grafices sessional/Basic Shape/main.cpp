#include<stdio.h>
#include<GL/gl.h>
#include<GL/glut.h>
float x1,x2,y1,y2,dx,dy,p;
void display(void){
glClear(GL_COLOR_BUFFER_BIT);
glColor3f(1,1,0);
glBegin(GL_TRIANGLES);
    glVertex3f(0.30f, 0.65f, 0.0f);
	glVertex3f(0.60f, 0.65f, 0.0f);
	glVertex3f(0.45, 0.85f, 0.0f);
glEnd();
    glBegin(GL_TRIANGLES);
    glColor3f (1.0, 10.0, 0.0);
	glVertex3f(0.5f, 0.05f, 0.0f);
	glVertex3f(0.75f, 0.05f, 0.0f);
	glVertex3f(0.5f, 0.35f, 0.0f);

	glColor3f (1.0, 0.0, 1.0);
	glVertex3f(0.5f, 0.35f, 0.0f);
	glVertex3f(0.75f, 0.05f, 0.0f);
	glVertex3f(0.75f, 0.35f, 0.0f);

	glColor3f (0.0, 1.0, 1.0);
	glVertex3f(0.5f, 0.35f, 0.0f);
	glVertex3f(0.75f, 0.35f, 0.0f);
	glVertex3f(0.63f, 0.50f, 0.0f);

	glVertex3f(0.30f, 0.65f, 0.0f);
	glVertex3f(0.60f, 0.65f, 0.0f);
	glVertex3f(0.45, 0.85f, 0.0f);
	glEnd();
	glBegin(GL_QUADS);

	//Trapezoid
	glVertex3f(0.05f, 0.05f, 0.0f);
	glVertex3f(0.35f, 0.05f, 0.0f);
	glVertex3f(0.40f, 0.35f, 0.0f);
	glVertex3f(0.00f, 0.35f, 0.0f);

	glEnd();
    glFlush();
}
void init(void){
     glClearColor(0,0,0,0);
     glMatrixMode(GL_PROJECTION);
     glLoadIdentity();
     glOrtho(-1,1,-1,1,-1,1);
}
int main(int argc , char** argv){
      glutInit(&argc , argv);
      glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB );
      glutInitWindowSize(600 ,600);
      glutInitWindowPosition(100,100);
      glutCreateWindow("Bresenham Line");
      init();
      glutDisplayFunc(display);
      glutMainLoop();
      return 0;
}
