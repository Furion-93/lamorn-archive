// An element type of 0x2C0 bytes with 15 arena arrays and two Strings, and the destructor of an
// arena array of them. Names are guesses.
#include "unk/ArenaVector.h"

struct ArenaVecPad {
    ArenaVector<u8> vec;
    u8 unk20[0x10];
};

struct ArenaElement {
    u8 unk00[0x10];
    ArenaVector<u8> mVec10;
    ArenaVector<u8> mVec30;
    u8 unk50[0x10];
    ArenaVector<u8> mVec60;
    u8 unk80[0x10];
    String mName90;
    ArenaVector<u8> mVecA8;
    u8 unkC8[0x10];
    String mNameD8;
    ArenaVecPad mVecF0;
    ArenaVecPad mVec120;
    ArenaVecPad mVec150;
    ArenaVecPad mVec180;
    ArenaVecPad mVec1B0;
    ArenaVecPad mVec1E0;
    ArenaVecPad mVec210;
    ArenaVecPad mVec240;
    ArenaVecPad mVec270;
    u8 unk2A0[0x20];

    ~ArenaElement();  // 0x710077ABAC
};
SIZE_ASSERT(ArenaElement, 0x2C0);

// 0x710077ABAC
ArenaElement::~ArenaElement() {}  // inline ~String

// keeps the placeholder symbol: the generated thunk at 0x71007702F4 (src/auto) calls it by that name
void DestroyArenaElements(ArenaVector<ArenaElement>* vec) __asm__("Fn_71007702FC");

// 0x71007702FC
void DestroyArenaElements(ArenaVector<ArenaElement>* vec) {
    // ~ArenaVector with the out-of-line Free
    ArenaElement* data = vec->mData;
    if (vec->mCount != 0) {
        for (ArenaElement *it = data, *end = data + vec->mCount; it != end; ++it)  // cold
            it->~ArenaElement();  // cold
        data = vec->mData;  // cold
    }
    if (vec->mArenaData == data)
        vec->mArenaData = vec;
    else
        Free(data);  // cold
}
