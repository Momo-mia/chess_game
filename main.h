#include <iostream>
#include "Controller/ConcreteGames/ChessGame.h"
#include "UtilityClasses/Player.h"

using namespace std;

int main() {
    // Create players
    Player* player1 = new Player("Player1", true);  // White
    Player* player2 = new Player("Player2", false); // Black

    // Initialize game
    ChessGame* chessGame = new ChessGame(player1, player2);

    // Start the game
    chessGame->start();

    delete player1;
    delete player2;
    delete chessGame;

    return 0;
}
