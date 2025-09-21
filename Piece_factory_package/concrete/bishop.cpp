class Bishop : public Piece {
    public:
        Bishop(bool isWhitePiece) 
            : Piece(isWhitePiece, new BishopMovementStrategy()) {}
    
        bool canMove(Board* board, Cell* startCell, Cell* endCell) override {
            return Piece::canMove(board, startCell, endCell);
        }
    };
    