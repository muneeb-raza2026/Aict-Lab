#include <windows.h>
#include <iostream>
using namespace std;

int playerX = 2; // X coordinate of the player // x: 0--->128 // car 6 lines tall ,23 charaxter wide
int playerY = 1; // Y coordinate of the player
int obstacleX = 50;
int obstacleY = 15;
int obstacleDirection = 1;

void gotoxy(int a, int b)
{
    COORD place;
    place.X = a;
    place.Y = b;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), place);
}

void printMaze()
{
    cout << "#################################################################################################################################" << endl;
    cout << "#                                                                                                                                #" << endl;
    cout << "#                                                                                                                                #" << endl;
    cout << "#                                                                                                                                #" << endl;
    cout << "#                                                                                                                                #" << endl;
    cout << "#                                                                                                                                #" << endl;
    cout << "#                                                                                                                                #" << endl;
    cout << "#                                                                                                                                #" << endl;
    cout << "#                                                                                                                                #" << endl;
    cout << "#                                                                                                                                #" << endl;
    cout << "#                                                                                                                                #" << endl;
    cout << "#                                                                                                                                #" << endl;
    cout << "#                                                                                                                                #" << endl;
    cout << "#                                                                                                                                #" << endl;
    cout << "#                                                                                                                                #" << endl;
    cout << "#                                                                                                                                #" << endl;
    cout << "#                                                                                                                                #" << endl;
    cout << "#                                                                                                                                #" << endl;
    cout << "#                                                                                                                                #" << endl;
    cout << "#                                                                                                                                #" << endl;
    cout << "#                                                                                                                                #" << endl;
    cout << "#                                                                                                                                #" << endl;
    cout << "#                                                                                                                                #" << endl;
    cout << "#                                                                                                                                #" << endl;
    cout << "#                                                                                                                                #" << endl;
    cout << "#                                                                                                                                #" << endl;
    cout << "#                                                                                                                                #" << endl;
    cout << "#                                                                                                                                #" << endl;
    cout << "#                                                                                                                                #" << endl;
    cout << "#                                                                                                                                #" << endl;
    cout << "#                                                                                                                                #" << endl;
    cout << "#                                                                                                                                #" << endl;
    cout << "#                                                                                                                                #" << endl;
    cout << "##################################################################################################################################" << endl;
}

void printPlayer()
{
    // car isn't just one single image; to the computer, it is 6 separate lines of text.(took 3 hrs to spot that error)
    // Instead, we have to manually tell the computer: "Go to this exact spot'endl place cursor to the next left most side of maza'
    // Because of this, we cannot just tell the computer to "print a car at coordinates X and Y."so tell that go to next line at particular spot
    gotoxy(playerX, playerY);
    cout << " ------------" << endl;
    gotoxy(playerX, playerY + 1);
    cout << " /          \\" << endl;
    gotoxy(playerX, playerY + 2);
    cout << "/ player car \\______" << endl;
    gotoxy(playerX, playerY + 3);
    cout << "``````````````````````|" << endl;
    gotoxy(playerX, playerY + 4);
    cout << "|_____________________|" << endl;
    gotoxy(playerX, playerY + 5);
    cout << "(o)--------------(o)" << endl;
}

void removePlayer()
{
    gotoxy(playerX, playerY);
    cout << "             " << endl;
    gotoxy(playerX, playerY + 1);
    cout << "             " << endl;
    gotoxy(playerX, playerY + 2);
    cout << "                    " << endl;
    gotoxy(playerX, playerY + 3);
    cout << "                       " << endl;
    gotoxy(playerX, playerY + 4);
    cout << "                       " << endl;
    gotoxy(playerX, playerY + 5);
    cout << "                       " << endl;
}

void menu()
{
    while (true)
    {
        system("cls");
        gotoxy(35, 5);  cout << "==========================================================" << endl;
        gotoxy(35, 6);  cout << "             PARKING SIMULATOR: MAZE ESCAPE              " << endl;
        gotoxy(35, 7);  cout << "==========================================================" << endl;
        gotoxy(45, 10); cout << "1. START GAME" << endl;
        gotoxy(45, 12); cout << "2. HOW TO PLAY / INSTRUCTIONS" << endl;
        gotoxy(45, 14); cout << "3. EXIT GAME" << endl;
        gotoxy(35, 17); cout << "==========================================================" << endl;
        gotoxy(45, 19); cout << "Enter your choice (1-3): ";

        char choice;
        cin >> choice;

        if (choice == '1')
        {
            break;
        }
        else if (choice == '2')
        {
            system("cls");
            gotoxy(35, 5);  cout << "=================== GAME INSTRUCTIONS ===================" << endl;
            gotoxy(35, 7);  cout << "-> Use ARROW KEYS (Up, Down, Left, Right) to steer your car." << endl;
            gotoxy(35, 9);  cout << "-> Drive your car down to the bottom lane to park it." << endl;
            gotoxy(35, 11); cout << "-> Parked cars stay on the floor to fill up spaces." << endl;
            gotoxy(35, 13); cout << "-> Keep filling rows until the final parking spot is filled!" << endl;
            gotoxy(35, 15); cout << "-> Avoid scraping track walls or getting stuck." << endl;
            gotoxy(35, 18); cout << "=========================================================" << endl;
            gotoxy(42, 20); cout << "Press any key to return to Main Menu... ";

            Sleep(3000);
        }
        else if (choice == '3')
        {
            system("cls");
            gotoxy(45, 12); cout << "Thank you for playing! Exiting..." << endl;
            Sleep(1500);
            exit(0);
        }
    }
}

void movePlayerUp()
{
    //  Top wall is at Y = 0.
    // We can only move up if the next step (playerY - 1) is greater than 0.
    if (playerY - 1 > 0)
    {
        removePlayer();
        playerY = playerY - 1; // Move up
        printPlayer();
    }
}

char getCharXY(int x, int y)
{
    // screen reading helper function // i have seek help for this mam, from AI
    CHAR_INFO ci;
    COORD xy = {(SHORT)x, (SHORT)y};
    DWORD read;
    char ch = ' ';
    ReadConsoleOutputCharacterA(GetStdHandle(STD_OUTPUT_HANDLE), &ch, 1, xy, &read);
    return ch;
}

void movePlayerDown()
{
    // Bottom edge of car is playerY + 5 (since height is 6). Bottom wall Y = 33.
    if (playerY + 5 + 1 < 33)
    {
        removePlayer();
        playerY = playerY + 1; // Move down
        printPlayer();
    }

    // Checking if the car has hit the bottom floor row (Y = 27, so playerY + 6 == 33)
    if (playerY + 6 == 33)
    {
        bool carOnLeft = false;

        // Scan the vertical column directly to the left (playerX - 1)
        // Check all 6 row positions that your car occupies
        for (int i = 0; i < 6; i++)
        {
            char leftChar = getCharXY(playerX - 1, playerY + i);

            // If we find part of another car's frame instead of an empty space or a wall '#'
            if (leftChar != ' ' && leftChar != '#')
            {
                carOnLeft = true;
                break; // Car detected, no need to look further
            }
        }

        if (carOnLeft)
        {
            // Success condition! All spots to the left are full, and this car fills the last spot.
            system("cls");
            gotoxy(45, 15);
            cout << "=========================================" << endl;
            gotoxy(45, 16);
            cout << "CONGRATULATIONS! ALL CARS ARE PARKED SUCCESSFULLY!" << endl;
            gotoxy(45, 17);
            cout << "=========================================" << endl;
            Sleep(3000);
            exit(0); // Safely exits the entire program
        }
        else
        {
            // If it's not the last car, leave this one parked on the floor,
            // reset the coordinates back to the top, and spawn the next player car.
            playerY = 1;
            playerX = 2; // Reset X to the starting lane as well if needed
            gotoxy(playerX, playerY);
            printPlayer();
        }
    }
}

void movePlayerLeft()
{
    // Left edge of car is playerX. Left wall is at X = 0.
    // We can only move left if the next step (playerX - 1) is greater than 0.
    if (playerX - 1 > 0)
    {
        removePlayer();
        playerX = playerX - 1; // Move left
        printPlayer();
    }
}

void movePlayerRight()
{
    // Right edge of car is playerX + 22 (car width is 23). Right wall of maze is at X = 128.
    // We can only move right if the next step (playerX + 22 + 1) is less than 128.
    if (playerX + 22 + 1 < 128)
    {
        removePlayer();
        playerX = playerX + 1; // Move right
        printPlayer();
    }
}

void removeObstacle()
{
    gotoxy(obstacleX, obstacleY);
    cout << "    ";
    gotoxy(obstacleX, obstacleY + 1);
    cout << "    ";
    gotoxy(obstacleX, obstacleY + 2);
    cout << "    ";
}

void printObstacle()
{
    gotoxy(obstacleX, obstacleY);
    cout << "####";

    gotoxy(obstacleX, obstacleY + 1);
    cout << "#  #";

    gotoxy(obstacleX, obstacleY + 2);
    cout << "####";
}

void moveObstacle()
{
    removeObstacle();

    obstacleX = obstacleX + obstacleDirection;

    if (obstacleX >= 124)
    {
        obstacleX = 124;
        obstacleDirection = -1;
    }

    if (obstacleX <= 1)
    {
        obstacleX = 1;
        obstacleDirection = 1;
    }

    printObstacle();
}

int main()
{
    menu();

    system("color 03");

    system("cls");

    printMaze();
    printObstacle();

    gotoxy(playerX, playerY);
    printPlayer();
    Sleep(100);

    bool gameRunning = true;
    while (gameRunning)
    {
        // --- Player Car Logic Moves Here ---
        if (GetAsyncKeyState(VK_LEFT))  { movePlayerLeft(); }
        if (GetAsyncKeyState(VK_RIGHT)) { movePlayerRight(); }
        if (GetAsyncKeyState(VK_UP))    { movePlayerUp(); }
        if (GetAsyncKeyState(VK_DOWN))  { movePlayerDown(); }

        moveObstacle();
        Sleep(100);
    }

    return 0;
}