// Assigns an inline list of 16-byte vectors (count first, elements packed behind it) and one vector.
// Names are guesses.
#include "types.h"
#include "util/Opaque.h"

struct Vec4DB4A24 {
    f32 x, y, z, w;
};

struct VecListDB4A24 {
    s32 mCount;
    Vec4DB4A24 mItems[8];  // real capacity unknown

    VecListDB4A24& operator=(const VecListDB4A24& o) {
        if (this != &o) {
            s64 bytes = (s64)o.mCount * (s64)sizeof(Vec4DB4A24);
#pragma nounroll
            for (s64 off = 0; off != bytes; off += sizeof(Vec4DB4A24)) {
                off = Opaque(off);
                off = Opaque(off);
                *(Vec4DB4A24*)((u8*)mItems + off) = *(const Vec4DB4A24*)((const u8*)o.mItems + off);
            }
            mCount = o.mCount;
        }
        return *this;
    }
};

struct OwnerDB4A24 {
    u8 _00[0x10];
    Vec4DB4A24 mVec;       // 0x10
    VecListDB4A24 mList;   // 0x20

    void Set(const VecListDB4A24* list, const Vec4DB4A24* vec);  // 0x7100DB4A24
};

// M: the original addresses the source as [list + off, #4] (two ldur) instead of hoisting list + 4 (ldp)
// 0x7100DB4A24
void OwnerDB4A24::Set(const VecListDB4A24* list, const Vec4DB4A24* vec) {  // hot
    mList = *list;
    mVec = *vec;
}
