
class Player {
    private:
        string name;
        bool isWhiteSide;
    
    public:
        Player(const string& name, bool isWhiteSide) {
            this->name = name;
            this->isWhiteSide = isWhiteSide;
        }
    
        const string& getName() const {
            return name;
        }
    
        bool isWhiteSidePlayer() const {
            return isWhiteSide;
        }
    };
    