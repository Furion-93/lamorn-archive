// Finds the item whose id matches and stores a point in that item's local frame (the inverse rotation
// of its 3x4 matrix applied to point - translation). Names are guesses.
#include "math/Transform.h"
#include "util/Opaque.h"

struct ItemFrame2BFAFC {
    Matrix34 mMatrix;  // 0x00
    u32 mUnk30;
    u32 mId;           // 0x34
};

struct Item2BFAFC {
    u8 _0[0x235F0];
    ItemFrame2BFAFC mFrame;  // 0x235F0
};

struct ItemList2BFAFC {
    s32 mCount;           // 0x00
    Item2BFAFC** mItems;  // 0x08
};

struct LocalPoint2BFAFC {
    ItemList2BFAFC* mList;  // 0x00
    u32 mId;                // 0x08
    f32 mLocal[3];          // 0x0C

    void Update(const f32* point);  // 0x71002BFAFC
};

// M: x8/x9 swapped and the miss paths share the final ret in the original.
// 0x71002BFAFC
void LocalPoint2BFAFC::Update(const f32* point) {
    u32 id = mId;
    if (id == 0xFFFFFFFF)
        return;
    ItemList2BFAFC* list = mList;
    if (list->mCount == 0)
        return;
    Item2BFAFC** it = list->mItems;
    ItemFrame2BFAFC* f;
    for (s64 left = list->mCount * (s32)sizeof(void*);;) {
        f = Opaque(&(*it)->mFrame);
        if (f->mId == id)
            break;
        ++it;
        left -= sizeof(void*);
        if (left == 0)
            return;
    }
    const f32(*m)[4] = f->mMatrix.m;
    f32 dx = point[0] - m[0][3];
    f32 dy = point[1] - m[1][3];
    f32 dz = point[2] - m[2][3];
    f32 x = m[0][0] * dx + m[1][0] * dy + m[2][0] * dz;
    f32 y = m[0][1] * dx + m[1][1] * dy + m[2][1] * dz;
    f32 z = m[0][2] * dx + m[1][2] * dy + m[2][2] * dz;
    mLocal[0] = x;
    mLocal[1] = y;
    mLocal[2] = z;
}
