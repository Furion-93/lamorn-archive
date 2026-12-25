// Sets three points of every element of an array to the same position, then clears a field.
// Names are guesses.
#include "types.h"

struct Vec3EA029C {
    f32 x, y, z;
};

struct ElemEA029C {
    u8 _00[0x18];
    Vec3EA029C mA;  // 0x18
    Vec3EA029C mB;  // 0x24
    Vec3EA029C mC;  // 0x30
    u8 _3C[8];
};

struct OwnerEA029C {
    s32 mCount;          // 0x00
    ElemEA029C* mItems;  // 0x08
    u8 _10[0x24];
    u32 mUnk34;          // 0x34

    void SetAll(const Vec3EA029C* pos);  // 0x7100EA029C
};

// 0x7100EA029C
void OwnerEA029C::SetAll(const Vec3EA029C* pos) {
    if (mCount != 0) {
        ElemEA029C* e = mItems;
        do {
            e->mB = *pos;
            e->mC = *pos;
            e->mA = *pos;
            ++e;
        } while (e != mItems + mCount);
    }
    mUnk34 = 0;
}
