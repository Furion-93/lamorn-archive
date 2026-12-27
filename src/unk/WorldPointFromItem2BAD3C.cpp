// The world position of a point stored in the local frame of the item whose id matches (the item's
// 3x4 matrix applied to the local point); the local point itself when no item matches. Same layout
// as LocalPoint2BFAFC (src/unk/LocalPointFromItem2BFAFC.cpp). Names are guesses.
#include "types.h"

struct Mtx34 {
    f32 m[3][4];
};

struct Vec3f {
    f32 x, y, z;
};

Vec3f Mtx34MulPoint(const Mtx34& m, const Vec3f& v);  // 0x710040C238

struct Item2BAD3C {
    u8 _0[0x235F0];
    Mtx34 mFrame;  // 0x235F0
    u32 mUnk30;
    u32 mId;  // 0x23624
};

struct ItemList2BAD3C {
    s32 mCount;           // 0x00
    Item2BAD3C** mItems;  // 0x08
};

struct LocalPoint2BAD3C {
    ItemList2BAD3C* mList;  // 0x00
    u32 mId;                // 0x08
    Vec3f mLocal;           // 0x0C

    Vec3f WorldPoint() const;  // 0x71002BAD3C
};

// 0x71002BAD3C
[[gnu::cold]] Vec3f LocalPoint2BAD3C::WorldPoint() const {  // hot
    Vec3f r;
    Item2BAD3C* found = nullptr;
    u32 id = mId;
    if (id != 0xFFFFFFFF) {
        ItemList2BAD3C* list = mList;
        Item2BAD3C** it = list->mItems;
        Item2BAD3C** end = it + list->mCount;
        for (; it != end; ++it) {  // count 100000
            if ((*it)->mId == id) {  // count 100000
                found = *it;  // count 100000
                break;  // count 100000
            }  // count 100000
        }  // count 100000
    }
    if (found)
        r = Mtx34MulPoint(found->mFrame, mLocal);
    else
        r = mLocal;
    return r;
}
