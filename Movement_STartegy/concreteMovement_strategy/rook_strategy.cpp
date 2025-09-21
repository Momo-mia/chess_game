class RookMovementStrategy : public MovementStrategy {
    public:
        // Determines if a move from startCell to endCell is valid for a Rook
        bool canMove(Board* board, Cell* startCell, Cell* endCell) override {
            return false; // currently returns false, actual movement logic can be implemented later
        }
    };