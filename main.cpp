#include<iostream>
#include<raylib.h>
int main(){
    int screen_height=800;
    int screen_width=600;

    int ball_x=100;
    int ball_y=100;
    int ball_speed_x=5;
    int ball_speed_y=5;
    int ball_radius=15;
    InitWindow(screen_width,screen_height,"This is bouncing ball program");
    SetTargetFPS(120);
    while(WindowShouldClose()==false){
        BeginDrawing();
        ClearBackground(BLACK);
        ball_x+=ball_speed_x;
        ball_y+=ball_speed_y;
        if(ball_x+ball_radius>=screen_width||ball_x-ball_radius<=0){
            ball_speed_x*=-1;
        }
        if (ball_y + ball_radius >= screen_height || ball_y - ball_radius <= 0)
        {
            ball_speed_y *= -1;
        }
        DrawCircle(ball_x,ball_y,ball_radius,RED);
        EndDrawing();
    }
    CloseWindow();
    return 0;
};