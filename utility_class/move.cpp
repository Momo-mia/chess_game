class Move {
    private:
        Cell* startCell;
        Cell* endCell;
    
    public:
        // Constructor to initialize the move with start and end cells
        Move(Cell* startCell, Cell* endCell) {
            this->startCell = startCell;
            this->endCell = endCell;
        }
    
        // Validate if the move is valid
        bool isValid() {
            if (endCell->getPiece() == nullptr) return true;
            else return !(startCell->getPiece()->isWhite() == endCell->getPiece()->isWhite());
        }
    
        // gets the start cell
        Cell* getStartCell() const {
            return startCell;
        }
    
        // gets the end cell
        Cell* getEndCell() const {
            return endCell;
        }
    };