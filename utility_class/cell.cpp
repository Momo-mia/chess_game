class Cell {
    private:
        int row;
        int col;
        string label;
        Piece* piece;
    
    public:
        Cell(int row, int col, Piece* piece) {
            this->row = row;
            this->col = col;
            this->piece = piece;
        }
    
        ~Cell() {
            cout << "Cell destroyed" << endl;
            piece = nullptr;
        }
    
        Piece* getPiece() const {
            return piece;
        }
    
        void setPiece(Piece* piece) {
            this->piece = piece;
        }
    
        int getRow() const {
            return row;
        }
    
        int getCol() const {
            return col;
        }
    };
    