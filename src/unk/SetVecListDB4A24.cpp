// Assigns an inline list of 16-byte vectors (count first, elements packed behind it) and one vector.
// Names are guesses.
#include "math/Types.h"
#include "util/AtOffset.h"
#include "util/Opaque.h"

struct VecList {
    s32 mCount;
    Vec4 mItems[8];  // real capacity unknown

    VecList& operator=(const VecList& o) {
        if (this != &o) {
            s64 bytes = (s64)o.mCount * (s64)sizeof(Vec4);
#pragma nounroll
            for (s64 off = 0; off != bytes; off += sizeof(Vec4)) {
                off = Opaque(off);
                off = Opaque(off);
                *AtOffset<Vec4>(mItems, off) = *AtOffset<const Vec4>(o.mItems, off);
            }
            mCount = o.mCount;
        }
        return *this;
    }
};

struct Owner {
    u8 _00[0x10];
    Vec4 mVec;       // 0x10
    VecList mList;   // 0x20

    void Set(const VecList* list, const Vec4* vec)
        __asm__("_ZN11OwnerDB4A243SetEPK13VecListDB4A24PK10Vec4DB4A24");  // 0x7100DB4A24
};

// M: the original addresses the source as [list + off, #4] (two ldur) instead of hoisting list + 4 (ldp)
// 0x7100DB4A24
void Owner::Set(const VecList* list, const Vec4* vec) {  // hot
    mList = *list;
    mVec = *vec;
}
