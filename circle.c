#include "circle.h"
void CreateCircleOpen(int x,int y,int axisX,int axisY,int angleMax,int rotate){
int i;
float ang,xp,yp;
if(rotate==0){
	glBegin(GL_LINE_STRIP);
		for(i=0;i<angleMax;i++){
			ang=(i*PI)/180;
			xp=x+cos(ang)*axisY;
			yp=y+sin(ang)*axisX;
			glVertex2f(xp,yp);
		}
	glEnd();
	return;
}
angleMax=angleMax*-1;
	glBegin(GL_LINE_STRIP);
		for(i=0;i>angleMax;i--){
			ang=(i*PI)/180;
			xp=x+cos(ang)*axisY;
			yp=y+sin(ang)*axisX;
			glVertex2f(xp,yp);
		}
	glEnd();
}
void CreateCircleClose(int x,int y,int axisX,int axisY,int angleMax,int rotate){
int i;
float ang,xp,yp;
if(rotate==0){
	glBegin(GL_LINE_LOOP);
		for(i=0;i<angleMax;i++){
			ang=(i*PI)/180;
			xp=x+cos(ang)*axisY;
			yp=y+sin(ang)*axisX;
			glVertex2f(xp,yp);
		}
	glEnd();
	return;
}
angleMax=angleMax*-1;
	glBegin(GL_LINE_LOOP);
		for(i=0;i>angleMax;i--){
			ang=(i*PI)/180;
			xp=x+cos(ang)*axisY;
			yp=y+sin(ang)*axisX;
			glVertex2f(xp,yp);
		}
	glEnd();
}
void CreateCircumference(int x,int y,int axisX,int axisY,int angleMax,int rotate){
int i;
float ang,xp,yp;
if(rotate==0){
	glBegin(GL_POLYGON);
		for(i=0;i<angleMax;i++){
			ang=(i*PI)/180;
			xp=x+cos(ang)*axisY;
			yp=y+sin(ang)*axisX;
			glVertex2f(xp,yp);
		}
	glEnd();
	return;
}
angleMax=angleMax*-1;
	glBegin(GL_POLYGON);
		for(i=0;i>angleMax;i--){
			ang=(i*PI)/180;
			xp=x+cos(ang)*axisY;
			yp=y+sin(ang)*axisX;
			glVertex2f(xp,yp);
		}
	glEnd();
}