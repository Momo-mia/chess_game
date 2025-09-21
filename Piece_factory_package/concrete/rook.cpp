class Rook : public Piece {
    public:
        Rook(bool isWhitePiece) {
            this->isWhitePiece = isWhitePiece;
            this->movementStrategy = new RookMovementStrategy();
        }
    
        bool canMove(Board* board, Cell* startCell, Cell* endCell) {
            return this->movementStrategy->canMove(board, startCell, endCell);
        }
    };