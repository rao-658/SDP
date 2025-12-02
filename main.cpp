/***********************************************************/
/*  Name:  Anuj Rao, Alex Royce        Date:  11/30/25     */
/*  Seat:  30                       File:  SDP 4           */
/*  Instructor:  Osman Bulut       05:20                   */                   
/***********************************************************/

#include "FEHLCD.h"
#include "FEHUtility.h"
#include <FEHImages.h>

void DrawMenu();
void PlayGame();
void Directions();
void Stats();
void Credits();
int x, y;

void DrawMenu()
{
    FEHImage menu("menuscreen.png");
    menu.Draw(0,0);

    //creates buttons and set text
    LCD.SetFontColor(RED);
    LCD.FillRectangle(90, 10, 130, 30);
    LCD.SetFontColor(WHITE);
    LCD.WriteAt("Lame Luigi", 95, 15);
    LCD.Update();

    //Play game button
    LCD.SetFontColor(RED);
    LCD.FillRectangle(90, 70, 130, 30);
    LCD.SetFontColor(WHITE);
    LCD.WriteAt("Play Game", 100, 75);
    LCD.Update();

    //Directions button
    LCD.SetFontColor(RED);
    LCD.FillRectangle(90, 110, 130, 30);
    LCD.SetFontColor(WHITE);
    LCD.WriteAt("Directions", 95, 115);
    LCD.Update();

    //statistics button
    LCD.SetFontColor(RED);
    LCD.FillRectangle(90, 150, 130, 30);
    LCD.SetFontColor(WHITE);
    LCD.WriteAt("Stats", 125, 155);
    LCD.Update();

    //credits button
    LCD.SetFontColor(RED);
    LCD.FillRectangle(90, 190, 130, 30);
    LCD.SetFontColor(WHITE);
    LCD.WriteAt("Credits", 115, 195);
    LCD.Update();
    Sleep(200);

    //checks for touch and does the specifc function based on where the user touch
    while(1)
    {
        if(LCD.Touch(&x, &y) && x >= 90 && x <= 220 && y >= 70 && y <= 100){
            PlayGame();
            break;
        } else if(LCD.Touch(&x, &y) && x >= 90 && x <= 220 && y >= 110 && y <= 140){
            Directions();
            break;
        } else if(LCD.Touch(&x, &y) && x >= 90 && x <= 220 && y >= 150 && y <= 180){
            Stats();
            break;
        }  else if(LCD.Touch(&x, &y) && x >= 90 && x <= 220 && y >= 190 && y <= 220){
            Credits();
            break;
        }
    }
    
}

void PlayGame()
{
    //sets play game screen
    LCD.Clear();
    LCD.SetBackgroundColor(BLACK);

    LCD.WriteAt("Play game here", 75, 110);
    LCD.WriteAt("Click anywhere to exit", 25, 20);
    LCD.Update();
    Sleep(200);

    while(1)
    {
        if(LCD.Touch(&x, &y) && x >= 0 && x <= 320 && y >=0 && y <=240)
        {
            DrawMenu();
            break;
        }
    }
}

void Directions()
{
    //sets directions screen
    LCD.Clear();
    LCD.SetBackgroundColor(BLACK);

    LCD.WriteAt("How to play:", 5, 50);
    LCD.WriteAt("Click anywhere to exit", 25, 20);
    LCD.SetFontScale(0.5);
    LCD.WriteAt("1. Using the arrow keys, move left, right, and jump", 5, 80);
    LCD.WriteAt("2. Dodge enemies and hurdle obstacles", 5, 100);
    LCD.WriteAt("3. Try to finish the level as quick as possible", 5, 120);
    LCD.WriteAt("4. Most importantly have fun, and good luck!", 5, 140);
    LCD.SetFontScale(1.0);
    LCD.Update();
    Sleep(200);

    while(1)
    {
        if(LCD.Touch(&x, &y) && x >= 0 && x <= 320 && y >=0 && y <=240)
        {
            DrawMenu();
            break;
        }
    }
}

void Stats()
{
    //sets stats screen
    LCD.Clear();
    LCD.SetBackgroundColor(BLACK);

    LCD.WriteAt("Fastest Times", 80, 50);
    LCD.WriteAt("1. Osman Bulut", 80, 80);
    LCD.WriteAt("2. Alex Royce", 80, 110);
    LCD.WriteAt("3. Anuj Rao", 80, 140);
    LCD.WriteAt("Click anywhere to exit", 25, 20);
    LCD.Update();
    Sleep(200);

    while(1)
    {
        if(LCD.Touch(&x, &y) && x >= 0 && x <= 320 && y >=0 && y <=240)
        {
            DrawMenu();
            break;
        }
    }
}

void Credits()
{
    //sets credits screen
    LCD.Clear();
    LCD.SetBackgroundColor(BLACK);

    LCD.WriteAt("Credits", 120, 50);
    LCD.WriteAt("1. Alex Royce", 80, 80);
    LCD.WriteAt("2. Anuj Rao", 80, 110);
    LCD.WriteAt("3. Copilot", 80, 140);
    LCD.WriteAt("Click anywhere to exit", 25, 20);
    LCD.Update();
    Sleep(200);

    while(1)
    {
        if(LCD.Touch(&x, &y) && x >= 0 && x <= 320 && y >=0 && y <=240)
        {
            DrawMenu();
            break;
        }
    }
}

int main()
{

    DrawMenu();

    while(1){
        LCD.Update();
    }
    return 0;
}