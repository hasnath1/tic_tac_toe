// This is a terminal TIC TAC TOE Game .
// Hope you get fun!!! playing it.
/*************************************************************/
/*************************************************************/
/*************************************************************/
/**********this is made by prompting AI models ***********************************/
/**********Only with the purpose to understand what our professor 'question'/'project'/'assignment' ****************/
/**********I will make a tic tac toe game of my own after a few days****************/
/*************************************************************/

#include <stdio.h>

int main()
{
  int p1 = '1', p2 = '2', p3 = '3';
  int p4 = '4', p5 = '5', p6 = '6';
  int p7 = '7', p8 = '8', p9 = '9';

  int turn = 1;
  int choice;
  int gameStatus = 0;
  int moves = 0;

  printf("--- Welcome to Tic-Tac-Toe! ---\n");
  printf("You are X, Bot is O.\n\n");

  // main loop
  while (gameStatus == 0)
  {
    // Print the Current Board
    printf("\nCurrent Board:\n");
    printf(" %c | %c | %c \n", p1, p2, p3);
    printf("-----------\n");
    printf(" %c | %c | %c \n", p4, p5, p6);
    printf("-----------\n");
    printf(" %c | %c | %c \n", p7, p8, p9);
    printf("\n");

    // checking game status
    // rows
    if (p1 == p2 && p2 == p3)
      gameStatus = 1;
    else if (p4 == p5 && p5 == p6)
      gameStatus = 1;
    else if (p7 == p8 && p8 == p9)
      gameStatus = 1;
    // columns
    else if (p1 == p4 && p4 == p7)
      gameStatus = 1;
    else if (p2 == p5 && p5 == p8)
      gameStatus = 1;
    else if (p3 == p6 && p6 == p9)
      gameStatus = 1;
    // diagonals
    else if (p1 == p5 && p5 == p9)
      gameStatus = 1;
    else if (p3 == p5 && p5 == p7)
      gameStatus = 1;
    // Draw
    else if (moves == 9)
      gameStatus = 2;

    // If game ended, break out of loop before next turn
    if (gameStatus != 0)
    {
      break;
    }

    // 3. Player's Turn
    if (turn == 1)
    {
      int validMove = 0;
      while (validMove == 0)
      {
        printf("Player 1, enter a position (1-9): ");
        scanf("%d", &choice);

        if (choice == 1 && p1 == '1')
        {
          p1 = 'X';
          validMove = 1;
        }
        else if (choice == 2 && p2 == '2')
        {
          p2 = 'X';
          validMove = 1;
        }
        else if (choice == 3 && p3 == '3')
        {
          p3 = 'X';
          validMove = 1;
        }
        else if (choice == 4 && p4 == '4')
        {
          p4 = 'X';
          validMove = 1;
        }
        else if (choice == 5 && p5 == '5')
        {
          p5 = 'X';
          validMove = 1;
        }
        else if (choice == 6 && p6 == '6')
        {
          p6 = 'X';
          validMove = 1;
        }
        else if (choice == 7 && p7 == '7')
        {
          p7 = 'X';
          validMove = 1;
        }
        else if (choice == 8 && p8 == '8')
        {
          p8 = 'X';
          validMove = 1;
        }
        else if (choice == 9 && p9 == '9')
        {
          p9 = 'X';
          validMove = 1;
        }
        else
        {
          printf("Invalid move! Try again.\n");
        }
      }
      moves++;
      turn = 2; // Pass turn to bot
    }
    // 4. Smart Bot's Turn (O)
    else
    {
      printf("Bot is thinking...\n");
      int botMove = 0;

      // --- STRATEGY 1: WIN IF POSSIBLE ---
      // Rows
      if (p1 == 'O' && p2 == 'O' && p3 == '3')
        botMove = 3;
      else if (p1 == 'O' && p3 == 'O' && p2 == '2')
        botMove = 2;
      else if (p2 == 'O' && p3 == 'O' && p1 == '1')
        botMove = 1;
      else if (p4 == 'O' && p5 == 'O' && p6 == '6')
        botMove = 6;
      else if (p4 == 'O' && p6 == 'O' && p5 == '5')
        botMove = 5;
      else if (p5 == 'O' && p6 == 'O' && p4 == '4')
        botMove = 4;
      else if (p7 == 'O' && p8 == 'O' && p9 == '9')
        botMove = 9;
      else if (p7 == 'O' && p9 == 'O' && p8 == '8')
        botMove = 8;
      else if (p8 == 'O' && p9 == 'O' && p7 == '7')
        botMove = 7;
      // Columns
      else if (p1 == 'O' && p4 == 'O' && p7 == '7')
        botMove = 7;
      else if (p1 == 'O' && p7 == 'O' && p4 == '4')
        botMove = 4;
      else if (p4 == 'O' && p7 == 'O' && p1 == '1')
        botMove = 1;
      else if (p2 == 'O' && p5 == 'O' && p8 == '8')
        botMove = 8;
      else if (p2 == 'O' && p8 == 'O' && p5 == '5')
        botMove = 5;
      else if (p5 == 'O' && p8 == 'O' && p2 == '2')
        botMove = 2;
      else if (p3 == 'O' && p6 == 'O' && p9 == '9')
        botMove = 9;
      else if (p3 == 'O' && p9 == 'O' && p6 == '6')
        botMove = 6;
      else if (p6 == 'O' && p9 == 'O' && p3 == '3')
        botMove = 3;
      // Diagonals
      else if (p1 == 'O' && p5 == 'O' && p9 == '9')
        botMove = 9;
      else if (p1 == 'O' && p9 == 'O' && p5 == '5')
        botMove = 5;
      else if (p5 == 'O' && p9 == 'O' && p1 == '1')
        botMove = 1;
      else if (p3 == 'O' && p5 == 'O' && p7 == '7')
        botMove = 7;
      else if (p3 == 'O' && p7 == 'O' && p5 == '5')
        botMove = 5;
      else if (p5 == 'O' && p7 == 'O' && p3 == '3')
        botMove = 3;

      // --- STRATEGY 2: BLOCK PLAYER FROM WINNING ---
      if (botMove == 0)
      {
        // Rows
        if (p1 == 'X' && p2 == 'X' && p3 == '3')
          botMove = 3;
        else if (p1 == 'X' && p3 == 'X' && p2 == '2')
          botMove = 2;
        else if (p2 == 'X' && p3 == 'X' && p1 == '1')
          botMove = 1;
        else if (p4 == 'X' && p5 == 'X' && p6 == '6')
          botMove = 6;
        else if (p4 == 'X' && p6 == 'X' && p5 == '5')
          botMove = 5;
        else if (p5 == 'X' && p6 == 'X' && p4 == '4')
          botMove = 4;
        else if (p7 == 'X' && p8 == 'X' && p9 == '9')
          botMove = 9;
        else if (p7 == 'X' && p9 == 'X' && p8 == '8')
          botMove = 8;
        else if (p8 == 'X' && p9 == 'X' && p7 == '7')
          botMove = 7;
        // Columns
        else if (p1 == 'X' && p4 == 'X' && p7 == '7')
          botMove = 7;
        else if (p1 == 'X' && p7 == 'X' && p4 == '4')
          botMove = 4;
        else if (p4 == 'X' && p7 == 'X' && p1 == '1')
          botMove = 1;
        else if (p2 == 'X' && p5 == 'X' && p8 == '8')
          botMove = 8;
        else if (p2 == 'X' && p8 == 'X' && p5 == '5')
          botMove = 5;
        else if (p5 == 'X' && p8 == 'X' && p2 == '2')
          botMove = 2;
        else if (p3 == 'X' && p6 == 'X' && p9 == '9')
          botMove = 9;
        else if (p3 == 'X' && p9 == 'X' && p6 == '6')
          botMove = 6;
        else if (p6 == 'X' && p9 == 'X' && p3 == '3')
          botMove = 3;
        // Diagonals
        else if (p1 == 'X' && p5 == 'X' && p9 == '9')
          botMove = 9;
        else if (p1 == 'X' && p9 == 'X' && p5 == '5')
          botMove = 5;
        else if (p5 == 'X' && p9 == 'X' && p1 == '1')
          botMove = 1;
        else if (p3 == 'X' && p5 == 'X' && p7 == '7')
          botMove = 7;
        else if (p3 == 'X' && p7 == 'X' && p5 == '5')
          botMove = 5;
        else if (p5 == 'X' && p7 == 'X' && p3 == '3')
          botMove = 3;
      }

      // --- STRATEGY 3: TAKE STRATEGIC POSITIONS ---
      // Take Center if open
      if (botMove == 0 && p5 == '5')
        botMove = 5;

      // Take Corners if open
      if (botMove == 0 && p1 == '1')
        botMove = 1;
      if (botMove == 0 && p3 == '3')
        botMove = 3;
      if (botMove == 0 && p7 == '7')
        botMove = 7;
      if (botMove == 0 && p9 == '9')
        botMove = 9;

      // Take remaining sides if anything left
      if (botMove == 0 && p2 == '2')
        botMove = 2;
      if (botMove == 0 && p4 == '4')
        botMove = 4;
      if (botMove == 0 && p6 == '6')
        botMove = 6;
      if (botMove == 0 && p8 == '8')
        botMove = 8;

      // Apply Bot's Move
      if (botMove == 1)
        p1 = 'O';
      else if (botMove == 2)
        p2 = 'O';
      else if (botMove == 3)
        p3 = 'O';
      else if (botMove == 4)
        p4 = 'O';
      else if (botMove == 5)
        p5 = 'O';
      else if (botMove == 6)
        p6 = 'O';
      else if (botMove == 7)
        p7 = 'O';
      else if (botMove == 8)
        p8 = 'O';
      else if (botMove == 9)
        p9 = 'O';

      printf("Bot chose position %d\n", botMove);
      moves++;
      turn = 1; // Pass turn back to player
    }
  }

  // 5. Game Over Announcement
  // If gameStatus is 1, the player who *just* finished their turn won.
  // Since turn swaps at the end of a loop stage, we check the 'turn' variable.
  if (gameStatus == 1)
  {
    if (turn == 2)
    { // Means player 1 just went
      printf("\nCongratulations! You beat the bot!\n");
    }
    else
    {
      printf("\nThe bot wins! Better luck next time.\n");
    }
  }
  else if (gameStatus == 2)
  {
    printf("\nIt's a draw!\n");
  }

  return 0;
}