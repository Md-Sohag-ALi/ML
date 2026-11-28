#include<bits/stdc++.h>
#include<windows.h>
#include<GL/gl.h>
#include<GL/glut.h>
using namespace std;

float _angle = 0.0f;

void DrawFan()
{
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);

    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();

    glTranslatef(0, 0, -5);

    // ---------------- FAN STAND ----------------

    // Base
    glPushMatrix();
    glTranslatef(0, -1.4f, 0);

    glColor3f(0.3f, 0.3f, 0.3f);
    glBegin(GL_QUADS);
        glVertex3f(-1.0f, -0.2f, 0);
        glVertex3f(1.0f, -0.2f, 0);
        glVertex3f(1.0f, 0.2f, 0);
        glVertex3f(-1.0f, 0.2f, 0);
    glEnd();
    glPopMatrix();

    // Stand / Neck
    glPushMatrix();
    glColor3f(0.7f, 0.7f, 0.7f);

    glBegin(GL_QUADS);
        glVertex3f(-0.2f, -1.2f, 0);
        glVertex3f(0.2f, -1.2f, 0);
        glVertex3f(0.2f, 0.3f, 0);
        glVertex3f(-0.2f, 0.3f, 0);
    glEnd();
    glPopMatrix();


    // ---------------- FAN BLADES ----------------

    glPushMatrix();

    // Fan center position
    glTranslatef(0, 0.7f, 0);

    // Rotate fan blades
    glRotatef(_angle, 0, 0, 1);

    // Blade 1
    glColor3f(0.0f, 0.7f, 1.0f);

    glBegin(GL_TRIANGLES);
        glVertex3f(0, 0, 0);
        glVertex3f(-0.3f, 0.4f, 0);
        glVertex3f(0, 1.3f, 0);
    glEnd();

    // Blade 2
    glPushMatrix();
    glRotatef(120, 0, 0, 1);

    glBegin(GL_TRIANGLES);
        glVertex3f(0, 0, 0);
        glVertex3f(-0.3f, 0.4f, 0);
        glVertex3f(0, 1.3f, 0);
    glEnd();
    glPopMatrix();

    // Blade 3
    glPushMatrix();
    glRotatef(240, 0, 0, 1);

    glBegin(GL_TRIANGLES);
        glVertex3f(0, 0, 0);
        glVertex3f(-0.3f, 0.4f, 0);
        glVertex3f(0, 1.3f, 0);
    glEnd();
    glPopMatrix();


    // ---------------- CENTER HUB ----------------

    glColor3f(1.0f, 0.0f, 0.0f);

    glBegin(GL_TRIANGLE_FAN);
        glVertex3f(0, 0, 0);

        for(int i = 0; i <= 360; i += 10)
        {
            float rad = i * 3.14159f / 180.0f;

            glVertex3f(
                0.2f * cos(rad),
                0.2f * sin(rad),
                0
            );
        }
    glEnd();

    glPopMatrix();

    glutSwapBuffers();
}


// ---------------- INITIALIZATION ----------------

void initRendering()
{
    glEnable(GL_DEPTH_TEST);
    glClearColor(0, 0, 0, 0);
}


// ---------------- RESIZE ----------------

void handleResized(int w, int h)
{
    if(h == 0)
        h = 1;

    glViewport(0, 0, w, h);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();

    gluPerspective(45.0, (double)w/(double)h, 1.0, 200.0);
}


// ---------------- ANIMATION ----------------

void update(int value)
{
    _angle += 2.0f;

    if(_angle >= 360)
        _angle -= 360;

    glutPostRedisplay();

    glutTimerFunc(25, update, 0);
}


// ---------------- MAIN ----------------

int main(int argc, char** argv)
{
    glutInit(&argc, argv);

    glutInitDisplayMode(
        GLUT_RGB |
        GLUT_DOUBLE |
        GLUT_DEPTH
    );

    glutInitWindowSize(600, 600);

    glutCreateWindow("Basic Rotating Fan");

    initRendering();

    glutDisplayFunc(DrawFan);
    glutReshapeFunc(handleResized);

    glutTimerFunc(25, update, 0);

    glutMainLoop();

    return 0;
}
