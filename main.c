#include <stdio.h>

#define LENGTH 3
#define HEIGHT 3

void setupBoard(char board[LENGTH][HEIGHT]);
void printBoard(char board[LENGTH][HEIGHT]);

int makeMove(char board[LENGTH][HEIGHT], int row, int col, char player);
int checkWin(char board[LENGTH][HEIGHT], char player);
int checkDraw(char board[LENGTH][HEIGHT]);

int main()
{

    char board[LENGTH][HEIGHT];
    int row;
    int column;
    int validMove;
    char player = 'X';
    int gameOver = 0;
    char playAgain;
    int x_wins = 0;
    int o_wins = 0;
    int draws = 0;

    while (1)
    {
        setupBoard(board);
        printBoard(board);

        while (gameOver == 0)
        {

            printf("Player %c - enter row (1-3):\n", player);

            if (scanf("%d", &row) != 1)
            {

                printf("\nInvalid input, enter a number.\n");

                while (getchar() != '\n')
                    ;
                continue;
            }

            printf("Player %c - enter column (1-3):\n", player);

            if (scanf("%d", &column) != 1)
            {

                printf("\nInvalid input, enter a number.\n");

                while (getchar() != '\n')
                    ;
                continue;
            }

            validMove = makeMove(board, row - 1, column - 1, player);

            if (validMove == 0)
            {
                printf("\nInvalid move, try again.\n");
                continue;
            }

            printBoard(board);

            if (checkWin(board, player) == 1)
            {

                gameOver = 1;

                if (player == 'X')
                {
                    x_wins++;
                }
                else
                {
                    o_wins++;
                }

                printf("\nPlayer %c wins!\n", player);
                printf("\n--- Game Over ---\n");
                printf("X Wins: %d | O Wins: %d | Draws: %d\n", x_wins, o_wins, draws);
            }
            else if (checkDraw(board) == 1)
            {

                gameOver = 1;
                draws++;

                printf("\nIt's a draw\n");
                printf("\n--- Game Over ---\n");
                printf("\nX Wins: %d | O Wins: %d | Draws: %d\n", x_wins, o_wins, draws);
            }

            if (player == 'X')
            {

                player = 'O';
            }
            else if (player == 'O')
            {

                player = 'X';
            }
        }

        printf("\nPlay again? (Y/N): ");
        scanf(" %c", &playAgain);

        if (playAgain != 'Y' && playAgain != 'y')
        {
            break;
        }

        player = 'X';
        gameOver = 0;
    }

    return 0;
}

void setupBoard(char board[LENGTH][HEIGHT])
{

    for (int i = 0; i < LENGTH; i++)
    {
        for (int j = 0; j < HEIGHT; j++)
        {

            board[i][j] = ' ';
        }
    }
}

void printBoard(char board[LENGTH][HEIGHT])
{

    for (int i = 0; i < LENGTH; i++)
    {
        for (int j = 0; j < HEIGHT; j++)
        {

            printf(" %c ", board[i][j]);

            if (j != HEIGHT - 1)
            {

                printf("|");
            }
        }

        printf("\n");

        if (i != LENGTH - 1)
        {

            printf("---+---+---");
            printf("\n");
        }
    }
}

int makeMove(char board[LENGTH][HEIGHT], int row, int col, char player)
{

    if (row < 0 || row > LENGTH - 1 || col < 0 || col > HEIGHT - 1)
    {

        return 0;
    }

    if (board[row][col] != ' ')
    {

        return 0;
    }

    board[row][col] = player;

    return 1;
}

int checkWin(char board[LENGTH][HEIGHT], char player)
{

    for (int i = 0; i < LENGTH; i++)
    {

        if (board[i][0] == player && board[i][1] == player && board[i][2] == player)
        {
            return 1;
        }

        if (board[0][i] == player && board[1][i] == player && board[2][i] == player)
        {
            return 1;
        }
    }

    if (board[0][0] == player && board[1][1] == player && board[2][2] == player)
    {
        return 1;
    }

    if (board[0][2] == player && board[1][1] == player && board[2][0] == player)
    {
        return 1;
    }

    return 0;
}

int checkDraw(char board[LENGTH][HEIGHT])
{

    for (int i = 0; i < LENGTH; i++)
    {
        for (int j = 0; j < HEIGHT; j++)
        {

            if (board[i][j] == ' ')
            {

                return 0;
            }
        }
    }

    return 1;
}