
class Knight : public Piece {
    public:
        Knight(bool isWhitePiece) {
            this->isWhitePiece = isWhitePiece;
            this->movementStrategy = new KingMovementStrategy();
        }
    
        bool canMove(Board* board, Cell* startCell, Cell* endCell) {
            return this->movementStrategy->canMove(board, startCell, endCell);
        }
    };