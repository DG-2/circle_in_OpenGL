#include "circle.h"
void desenhar_b();
int main(int argc, char  **argv){
	glutInit(&argc,argv);
	glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
	glutInitWindowPosition(0,0);
	glutInitWindowSize(500,500);
	glutCreateWindow("bliblioteca circle");
	glutDisplayFunc(desenhar_b);
	glutMainLoop();
	return 0;
}
void desenhar_b(){
	glMatrixMode(GL_PROJECTION);
	glLoadIdentity();
	gluOrtho2D(0,500,0,500);
	glClearColor(0,0,0,0);
	glClear(GL_COLOR_BUFFER_BIT);
	glColor3f(1,1,1);
	CreateCircleOpen(250,250,25,50,360,0);
	CreateCircumference(250,250,15,15,360,0);
	glFlush();
}