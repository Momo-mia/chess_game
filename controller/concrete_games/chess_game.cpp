class ChessGame {
    private:
        Board* board;
        Player* player1; // White
        Player* player2; // Black
        bool isWhiteTurn;
        std::vector<Move*> gameLog;
        Status status;
    
    public:
        // Constructor to initialize the game with two players
        ChessGame(Player* player1, Player* player2) {
            this->player1 = player1;
            this->player2 = player2;
            this->board = Board::getInstance(8); // 8x8 board
            this->isWhiteTurn = true;
            this->status = Status::ACTIVE;
            this->gameLog = std::vector<Move*>();
        }
    
        // Start the game
        void start() {
            int startRow, startCol, endRow, endCol;
            while (this->status == Status::ACTIVE) {
                Player* currentPlayer = isWhiteTurn ? player1 : player2;
                std::cout << currentPlayer->getName() << "'s turn (" 
                          << (currentPlayer->isWhiteSide() ? "White" : "Black") << ")\n";
    
                // Ask for source coordinates
                std::cout << "Enter source row and column (e.g., 6 4): ";
                std::cin >> startRow >> startCol;
    
                // Ask for destination coordinates
                std::cout << "Enter destination row and column (e.g., 4 4): ";
                std::cin >> endRow >> endCol;
    
                Cell* startCell = board->getCell(startRow, startCol);
                Cell* endCell = board->getCell(endRow, endCol);
    
                if (!startCell || !startCell->getPiece()) {
                    std::cout << "Invalid move: No piece at source cell.\n";
                    continue;
                }
    
                // Make the move
                makeMove(new Move(startCell, endCell), currentPlayer);
            }
    
            std::cout << "Game Over! Status: " << static_cast<int>(this->status) << "\n";
        }
    
        // Make a move in the game
        void makeMove(Move* move, Player* player) {
            if (move->isValid()) {
                Piece* sourcePiece = move->getStartCell()->getPiece();
    
                // Check if the source piece can move
                if (sourcePiece->canMove(this->board, move->getStartCell(), move->getEndCell())) {
                    Piece* destinationPiece = move->getEndCell()->getPiece();
    
                    if (destinationPiece) {
                        // Check for King and determine winner
                        if (dynamic_cast<King*>(destinationPiece) && isWhiteTurn) {
                            this->status = Status::WHITE_WIN;
                            return;
                        }
                        if (dynamic_cast<King*>(destinationPiece) && !isWhiteTurn) {
                            this->status = Status::BLACK_WIN;
                            return;
                        }
                        destinationPiece->setKilled(true);
                    }
    
                    gameLog.push_back(move);
                    move->getEndCell()->setPiece(sourcePiece);
                    move->getStartCell()->setPiece(nullptr);
    
                    // Toggle turn
                    this->isWhiteTurn = !isWhiteTurn;
                    std::cout << isWhiteTurn << "\n";
                }
            }
        }
    };