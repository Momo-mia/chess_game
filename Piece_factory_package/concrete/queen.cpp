
class Queen : public Piece {
    public:
        Queen(bool isWhitePiece) {
            this->isWhitePiece = isWhitePiece;
            this->movementStrategy = new QueenMovementStrategy();
        }
    
        bool canMove(Board* board, Cell* startCell, Cell* endCell) {
            return this->movementStrategy->canMove(board, startCell, endCell);
        }
    };