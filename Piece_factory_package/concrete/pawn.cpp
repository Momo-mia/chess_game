class Pawn : public Piece {
    public:
        Pawn(bool isWhitePiece) {
            this->isWhitePiece = isWhitePiece;
            this->movementStrategy = new PawnMovementStrategy();
        }
    
        bool canMove(Board* board, Cell* startCell, Cell* endCell) {
            return this->movementStrategy->canMove(board, startCell, endCell);
        }
    };