class Piece {
    private:
        bool isWhitePiece; // is the piece white piece or black piece
        bool killed = false;
        MovementStrategy* movementStrategy;
    
    public:
        Piece(bool isWhitePiece, MovementStrategy* movementStrategy) {
            this->isWhitePiece = isWhitePiece;
            this->movementStrategy = movementStrategy;
        }
    
        bool isWhite() const {
            return isWhitePiece;
        }
    
        bool isKilled() const {
            return killed;
        }
    
        void setKilled(bool killed) {
            this->killed = killed;
        }
    
        bool canMove(Board* board, Cell* startBlock, Cell* endBlock) {
            return movementStrategy->canMove(board, startBlock, endBlock);
        }
    };
    