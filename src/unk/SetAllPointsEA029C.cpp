// Sets three points of every element of an array to the same position, then clears a field.
// Names are guesses.
#include "math/Types.h"

struct Elem {
    u8 _00[0x18];
    Vec3 mA;  // 0x18
    Vec3 mB;  // 0x24
    Vec3 mC;  // 0x30
    u8 _3C[8];
};

struct Owner {
    s32 mCount;    // 0x00
    Elem* mItems;  // 0x08
    u8 _10[0x24];
    u32 mUnk34;    // 0x34

    void SetAll(const Vec3* pos) __asm__("_ZN11OwnerEA029C6SetAllEPK10Vec3EA029C");  // 0x7100EA029C
};

// 0x7100EA029C
void Owner::SetAll(const Vec3* pos) {
    if (mCount != 0) {
        Elem* e = mItems;
        do {
            e->mB = *pos;
            e->mC = *pos;
            e->mA = *pos;
            ++e;
        } while (e != mItems + mCount);
    }
    mUnk34 = 0;
}
