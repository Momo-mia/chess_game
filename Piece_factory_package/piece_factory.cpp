class PieceFactory {
    public:
        static Piece* createPiece(const std::string& pieceType, bool isWhitePiece) {
            std::string type = pieceType;
            std::transform(type.begin(), type.end(), type.begin(), ::tolower);
    
            if (type == "king") {
                return new King(isWhitePiece);
            } else if (type == "queen") {
                return new Queen(isWhitePiece);
            } else if (type == "bishop") {
                return new Bishop(isWhitePiece);
            } else if (type == "knight") {
                return new Knight(isWhitePiece);
            } else if (type == "rook") {
                return new Rook(isWhitePiece);
            } else if (type == "pawn") {
                return new Pawn(isWhitePiece);
            } else {
                throw std::invalid_argument("Unknown piece type: " + pieceType);
            }
        }
    };