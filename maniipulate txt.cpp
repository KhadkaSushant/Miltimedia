//WAP a program to manupulatetext using standard Graphics Functions.
#include<stdio.h>
#include<graphics.h>
#include<conio.h>
int main(){
	int gd= DETECT,gm;
	initgraph(&gd,&gm,(char*)"");
	for(int i=1;i<5;i++){
		setcolor(WHITE);
		settextstyle(i,0,i);
		outtextxy(100,30*i,"Subash Karki");
	}
	getch();
	closegraph();
	return 0;
}
