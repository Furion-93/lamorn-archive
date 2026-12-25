// Two empty ids followed by an id pair (SmallHelpersW2c.cpp). Names are guesses.
#include "util/ObjId.h"

struct IdPair7DDB3C {
    ObjId a;
    ObjId b;

    IdPair7DDB3C();  // 0x71007DDB3C
};

struct IdQuad7DDAF0 {
    ObjId a;                       // 0x00
    ObjId b;                       // 0x14
    alignas(8) IdPair7DDB3C pair;  // 0x28

    IdQuad7DDAF0();  // 0x71007DDAF0
};

// 0x71007DDAF0
IdQuad7DDAF0::IdQuad7DDAF0() : a(*GetEmptyObjId()), b(*GetEmptyObjId()) {}
