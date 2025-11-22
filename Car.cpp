#include<graphics.h>
#include<conio.h>
void draw_car(int x,int y)
{
	outtext("Subash Karki");
	rectangle(x,y,x+100,y+50);
	rectangle(x+20,y-20,x+80,y);
	circle(x+25,y+50,10);
	circle(x+75,y+50,10);
}
int main(){
	int gd= DETECT,gm;
	initgraph(&gd,&gm,(char*)"");
	int x=0,y=200;
	while(x<getmaxx()){
		cleardevice();
		draw_car(x,y);
		x+=5;
		delay(100);
			}
			getch();
			closegraph();
			return 0;
}
