#include <stdio.h>

// Function Prototypes
int takeInputFromUser();
void printBoard();
int isValidDigit(int c);
void showInvalidInputError();
int isCellSet(char p);
void setCell(int cellNumber, char O_X);
int isWinOrDraw();
void makeBotMove();

// Tic tac toe board
// All the cells of the board
char p1 = '1', p2 = '2', p3 = '3';
char p4 = '4', p5 = '5', p6 = '6';
char p7 = '7', p8 = '8', p9 = '9';

// Game result
// 0 = no winner/draw
// 1 = Player 1 is the winner . Note : Player 1 is X
// 2 = Bot is the winner.       Note : Bot is O
// 3 = it is a draw
int winner = 0;

int main()
{
  printf("--- Welcome to Tic-Tac-Toe! ---\n");
  printf("You are X, Bot is O.\n");

  while (winner == 0)
  {
    printBoard();
    int input = takeInputFromUser();
    if (input == -1)
      continue;

    setCell(input, 'X');
    winner = isWinOrDraw();
    if (winner != 0)
      break;

    makeBotMove();
    winner = isWinOrDraw();
    if (winner != 0)
      break;
  }

  if (winner == 1)
  {
    printf("Player 1 has won the game !!!\n");
  }

  if (winner == 2)
  {
    printf("Bot has won the game !!!\n");
  }

  if (winner == 3)
  {
    printf("It is a draw!!!\n");
  }

  return 0;
}

// This is the main logic behind how the bot would react.
void makeBotMove()
{
  printf("SuperBot is thinking...\n");
  printf("Bring it on human...\n");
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
};

// returns
// 0 = no winner/draw
// 1 = Player 1 is the winner . Note : Player 1 is X
// 2 = Bot is the winner.       Note : Bot is O
// 3 = it is a draw
int isWinOrDraw()
{
  if (
      // line through rows
      (p1 == p2 && p2 == p3 && p3 == 'X') ||
      (p4 == p5 && p5 == p6 && p6 == 'X') ||
      (p7 == p8 && p8 == p9 && p9 == 'X') ||
      // line through columns
      (p1 == p4 && p4 == p7 && p7 == 'X') ||
      (p2 == p5 && p5 == p8 && p8 == 'X') ||
      (p3 == p6 && p6 == p9 && p9 == 'X') ||
      // line through diagonal
      (p1 == p5 && p5 == p9 && p9 == 'X') ||
      (p3 == p5 && p5 == p7 && p7 == 'X'))
  {
    // Player 1 is the winner
    return 1;
  }

  if (
      // line through rows
      (p1 == p2 && p2 == p3 && p3 == 'O') ||
      (p4 == p5 && p5 == p6 && p6 == 'O') ||
      (p7 == p8 && p8 == p9 && p9 == 'O') ||
      // line through columns
      (p1 == p4 && p4 == p7 && p7 == 'O') ||
      (p2 == p5 && p5 == p8 && p8 == 'O') ||
      (p3 == p6 && p6 == p9 && p9 == 'O') ||
      // line through diagonal
      (p1 == p5 && p5 == p9 && p9 == 'O') ||
      (p3 == p5 && p5 == p7 && p7 == 'O'))
  {
    // Bot is the winner
    return 2;
  }

  if (
      (p1 != '1') &&
      (p2 != '2') &&
      (p3 != '3') &&
      (p4 != '4') &&
      (p5 != '5') &&
      (p6 != '6') &&
      (p7 != '7') &&
      (p8 != '8') &&
      (p9 != '9'))
  {
    // it is a draw
    return 3;
  }
  return 0;
};

// Function to print the board
void printBoard()
{
  printf("\nCurrent Board:\n\n");
  printf(" %c | %c | %c \n", p1, p2, p3);
  printf("-----------\n");
  printf(" %c | %c | %c \n", p4, p5, p6);
  printf("-----------\n");
  printf(" %c | %c | %c \n", p7, p8, p9);
  printf("\n");
}

// returns -1 if there is a error
// else returns the valid input
int takeInputFromUser()
{
  int c = 0;
  printf("Player 1, enter a position (1-9) :");
  if (scanf("%d", &c) == 0)
  {
    showInvalidInputError();
    while (getchar() != '\n')
      ;
    return -1;
  }

  int isError =
      (!isValidDigit(c)) ||
      (c == 1 && isCellSet(p1)) ||
      (c == 2 && isCellSet(p2)) ||
      (c == 3 && isCellSet(p3)) ||
      (c == 4 && isCellSet(p4)) ||
      (c == 5 && isCellSet(p5)) ||
      (c == 6 && isCellSet(p6)) ||
      (c == 7 && isCellSet(p7)) ||
      (c == 8 && isCellSet(p8)) ||
      (c == 9 && isCellSet(p9));

  if (isError)
  {
    showInvalidInputError();
    return -1;
  }

  return c;
}

// 1 = true | 0 = false
int isValidDigit(int c)
{
  // Note : 0 is not valid for the board
  if (c >= 1 && c <= 9)
    return 1;

  return 0;
}

// check if the cell is 'O'(capital O) or 'X' (capital X)
int isCellSet(char p)
{
  if (p == 'O' || p == 'X')
    return 1;

  return 0;
}

void showInvalidInputError()
{
  printf("\nError : Invalid Input!!!\n");
}

void setCell(int cellNumber, char O_X)
{
  if (cellNumber == 1)
    p1 = O_X;
  if (cellNumber == 2)
    p2 = O_X;
  if (cellNumber == 3)
    p3 = O_X;
  if (cellNumber == 4)
    p4 = O_X;
  if (cellNumber == 5)
    p5 = O_X;
  if (cellNumber == 6)
    p6 = O_X;
  if (cellNumber == 7)
    p7 = O_X;
  if (cellNumber == 8)
    p8 = O_X;
  if (cellNumber == 9)
    p9 = O_X;
}