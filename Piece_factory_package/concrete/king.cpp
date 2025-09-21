class King : public Piece {
    public:
        King(bool isWhitePiece) 
        {
            this->isWhitePiece = isWhitePiece;
            this->movementStrategy = new KingMovementStrategy();
        }
    
        bool canMove(Board* board, Cell* startCell, Cell* endCell) override 
        {
            return this->movementStrategy->canMove(board, startCell, endCell);
        }
    };

    
    or 

    class King : public Piece {
        public:
            // Constructor using initializer list
            King(bool isWhitePiece)
                : Piece(isWhitePiece, new KingMovementStrategy()) {
                // Nothing else needed in the body
            }
        
            // canMove method can stay as is, if you want to call base class logic
            bool canMove(Board* board, Cell* startCell, Cell* endCell) override {
                return Piece::canMove(board, startCell, endCell);
            }
        };