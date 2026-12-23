// Class names are the game's own; fields, their names and the member type are guesses.

#include "types.h"

struct t_DllPuzzle_00000480 { ~t_DllPuzzle_00000480(); };  // a member type known by its destructor

namespace app {
namespace puzzle {

class Piece {
public:
    virtual ~Piece();

    t_DllPuzzle_00000480 unk_4;
};

//! DllPuzzle:0x00004B14 _ZN3app6puzzle5PieceD1Ev
Piece::~Piece() {}

}  // namespace puzzle
}  // namespace app
