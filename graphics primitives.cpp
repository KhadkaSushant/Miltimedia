#include<stdio.h>
#include<graphics.h>
#include<conio.h>
int main(){
	int gd=DETECT,gm;
	initgraph(&gd,&gm,(char*)"");
	outtext("Name:Subash Karki");
	line(100,100,200,200);
	circle(300,200,50);
	rectangle(100,300,200,400);
	ellipse(400,300,0,360,100,50);
	getch();
	closegraph();
	return 0;
}
