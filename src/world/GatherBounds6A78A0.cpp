// Collects what a shape source offers: the 0x30 bytes its provider returns (vtable +0x28 of the object
// at +0x28 of the part at +0x38), its two boxes (+0x58 and +0x70, each only when no side is negative)
// merged into an axis-aligned box, and bit 2 of its flags (+0x54) as bit 0 of *flags. Names are guesses.
#include <arm_neon.h>

#include "math/Box.h"
#include "math/BoxSimd.h"
#include "math/MinMax.h"
#include "math/Types.h"
#include "util/Bytes.h"
#include "util/VirtualSlots.h"

// !Box::IsEmpty(), written out
[[gnu::always_inline]] inline bool IsValid(const Box& box) {
    f32 dx = box.mMax.x - box.mMin.x;
    f32 dy = box.mMax.y - box.mMin.y;
    f32 dz = box.mMax.z - box.mMin.z;
    f32 m = Min(dx, dy);
    m = Min(m, dz);
    return !(m < 0.0f);
}

struct Provider : VirtualSlots<5> {
    virtual const void* GetData();  // 0x28
};

struct Part {
    u8 _00[0x28];
    Provider* mProvider;  // 0x28
};

struct Source {
    u8 _00[0x38];
    Part* mPart;  // 0x38
    u8 _40[0x54 - 0x40];
    u8 mFlags;  // 0x54
    u8 _55[3];
    Box mBoxA;  // 0x58
    Box mBoxB;  // 0x70
};

void GatherBounds(Box* bounds, void* data, u8* flags, const Source* src)
    __asm__("_Z18GatherBounds6A78A0P9Box6A78A0PvPhPK12Source6A78A0");

// 0x71006A78A0
void GatherBounds(Box* bounds, void* data, u8* flags, const Source* src) {
    if (!src)
        return;
    if (src->mPart && src->mPart->mProvider)
        CopyBytes(data, src->mPart->mProvider->GetData(), 0x30);
    if (IsValid(src->mBoxA))
        ExtendInline(bounds, &src->mBoxA);
    if (IsValid(src->mBoxB))
        ExtendInline(bounds, &src->mBoxB);
    if (src->mFlags & 4)
        *flags |= 1;
}
