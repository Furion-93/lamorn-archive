// Objects that look up the handles of two components of their entity; true when it has both.
// Names are guesses.
#include "game/ComponentTypes.h"
#include "unk/LoadParamPair.h"

struct PairUser38 : ParamUser {
    u8 unk28[0x38 - 0x28];
    s32 mIndexA;  // 0x38
    s32 mIndexB;  // 0x3C
    bool Load8A42D0();  // 0x71008A42D0
    bool Load934D48();  // 0x7100934D48
};

struct PairUser110 : ParamUser {
    u8 unk28[0x110 - 0x28];
    s32 mIndexA;  // 0x110
    s32 mIndexB;  // 0x114
    bool Load5DBCE0();  // 0x71005DBCE0
};

// 0x71008A42D0
bool PairUser38::Load8A42D0() {  // hot
    return LoadPair(this, mIndexA, kTypeAnimatedModel, mIndexB, kTypeNavigation);
}

// 0x7100934D48
bool PairUser38::Load934D48() {  // hot
    return LoadPair(this, mIndexA, kTypeAnimatedModel, mIndexB, kTypeTargeting);
}

// 0x71005DBCE0
bool PairUser110::Load5DBCE0() {  // hot
    return LoadPair(this, mIndexA, kTypeAnimatedModel, mIndexB, kTypeCharacterPhysics);
}
