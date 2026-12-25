// Constructor of an object with two default ids, a scale of 1 and two zeroed blocks whose internal
// pointers start at their own buffers. Names are guesses.
#include "main/Module.h"
#include "util/DefaultId20.h"

struct Obj96C778 {
    Obj96C778();  // 0x710096C778

    DefaultId20 mIdA;  // 0x00
    DefaultId20 mIdB;  // 0x14
    f32 mScale;        // 0x28
    u32 m2C;
    u32 m30;
    u8 m34;
    u8 m35;
    u8 m36;
    u8 m37;
    u8 m38;
    u8 _39[7];
    u8 mBlock[0x2C];   // 0x40
    u8 mBuffer6C[0x94];  // 0x6C
    u8* mCursor;       // 0x100
    u8 _108[0x0C];
    u8 mBuffer114[0x24];  // 0x114
    u64 m138;
    u64 m140;
    u8* mCursor2;      // 0x148
    u8 _150[8];
    u8 mTail[0x52];    // 0x158
};
static_assert(__builtin_offsetof(Obj96C778, mCursor) == 0x100);
static_assert(__builtin_offsetof(Obj96C778, mCursor2) == 0x148);
static_assert(__builtin_offsetof(Obj96C778, mTail) == 0x158);

// m: instruction scheduling of the stores and memset arguments differs
// 0x710096C778
Obj96C778::Obj96C778()
    : mIdA(kDefaultId20), mIdB(kDefaultId20), mScale(1.0f), m2C(0), m30(0), m34(1), m35(0), m36(0), m37(0), m38(0) {
    u8* cursor = mBuffer6C;
    FillBytes(mBlock, 0, 0x118);
    mCursor = cursor;
    m138 = 0;
    m140 = 0;
    mCursor2 = mBuffer114;
    FillBytes(mTail, 0, sizeof(mTail));
}
