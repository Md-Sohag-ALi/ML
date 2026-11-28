#include<stdio.h>
#include<GL/gl.h>
#include<GL/glut.h>
#include<math.h>

float x1,y_1,x2,y2,m,dx,dy;

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    glColor3f(1,1,0);
    glPointSize(2.0);

    float x,y;
    x=x1;
    y=y_1;

    dx=fabs(x2-x1);
    dy=fabs(y2-y_1);

    m=(y2-y_1)/(x2-x1);

    glBegin(GL_POINTS);

    glVertex3f(x/100,y/100,0.0);

    if(dx>=dy)
    {
        while(x!=x2)
        {
            x=x+(x2>x1?1:-1);
            y=y+m*(x2>x1?1:-1);

            printf("%0.2f %0.2f\n",x,y);
            glVertex3f(x/100,y/100,0.0);
        }
    }
    else
    {
        while(y!=y2)
        {
            y=y+(y2>y_1?1:-1);
            x=x+(1/fabs(m))*(x2>x1?1:-1);

            printf("%0.2f %0.2f\n",x,y);
            glVertex3f(x/100,y/100,0.0);
        }
    }

    glEnd();
    glFlush();
}

void init(void)
{
    glClearColor(0,0,0,0);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    glOrtho(-1,1,-1,1,-1,1);
}

int main(int argc,char** argv)
{
    printf("Enter 1st Point:\n");
    scanf("%f%f",&x1,&y_1);

    printf("Enter 2nd Point:\n");
    scanf("%f%f",&x2,&y2);

    glutInit(&argc,argv);
    glutInitDisplayMode(GLUT_SINGLE|GLUT_RGB);
    glutInitWindowSize(600,600);
    glutInitWindowPosition(100,100);
    glutCreateWindow("DDA");

    init();
    glutDisplayFunc(display);
    glutMainLoop();

    return 0;
}
