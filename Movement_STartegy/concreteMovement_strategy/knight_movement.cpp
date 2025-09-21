class KnightMovementStrategy : public MovementStrategy {
    public:
        bool canMove(Board* board, Cell* startCell, Cell* endCell) override {
            return false;
        }
    };