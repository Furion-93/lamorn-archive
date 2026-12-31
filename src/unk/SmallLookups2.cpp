// Small lookups, limits and forwarders. Names are guesses.
#include "types.h"
#include "math/Types.h"

struct Pair8CDDA0 {
    void* mObject;
    u64 unk08;
};
struct Pairs8CDDA0 {
    s32 mCount;  // 0x00
    u8 unk04[0x2C];
    Pair8CDDA0* mItems;  // 0x30
};
bool Test0F43E0(void* self, void* object, void* a) __asm__("Fn_71000F43E0");
bool TestAny8CDDA0(void* self, const Pairs8CDDA0* pairs, void* a) __asm__("Fn_71008CDDA0");

// 0x71008CDDA0
[[gnu::cold]] bool TestAny8CDDA0(void* self, const Pairs8CDDA0* pairs, void* a) {
    if (!pairs->mCount)
        return false;  // cold
    for (const Pair8CDDA0 *it = pairs->mItems, *end = it + pairs->mCount; it != end; ++it) {
        if (Test0F43E0(self, it->mObject, a))
            return true;
    }
    return false;
}

struct EventCDCD28 {
    u64 unk00;
    u32 mType;    // 0x08
    bool mValue;  // 0x0C
};
struct NoticeCDCD28 {
    u32 mSize;
    u32 mKind;
    bool mValue;
};
struct SourceCDCD28 {
    u8 unk00[0x18];
    u32 mId;  // 0x18
};
struct OwnerCDCD28 {
    u8 unk00[0x20];
    SourceCDCD28* mSource;  // 0x20
    u8 unk28[0x548];
    void* mSlot;  // 0x570
};
void CallDelegateSlot(void* slot, void* a, u32 id, void* notice) __asm__("_Z17CallDelegateSlot2P13DelegateSlot2PvjS1_");
void NotifyCDCD28(OwnerCDCD28* self, void* a, const EventCDCD28* const* event) __asm__("Fn_7100CDCD28");

// 0x7100CDCD28
void NotifyCDCD28(OwnerCDCD28* self, void* a, const EventCDCD28* const* event) {
    const EventCDCD28* e = *event;
    if (e && e->mType == 0x2CABA333) {
        NoticeCDCD28 notice = {sizeof(NoticeCDCD28), 2, e->mValue};
        if (self->mSlot)
            CallDelegateSlot(self->mSlot, a, self->mSource->mId, &notice);
    }
}

struct BoundsE00C24 {
    Vec3 mMin;
    Vec3 mMax;
};
struct OwnerE00C24 {
    u8 unk00[0x24];
    BoundsE00C24 mBounds;  // 0x24
};
struct Matrix34E00C24 {
    f32 m[3][4];
};
BoundsE00C24 GetBoundsE00C24(const OwnerE00C24* self, const Matrix34E00C24* at) __asm__("Fn_7100E00C24");

// 0x7100E00C24
BoundsE00C24 GetBoundsE00C24(const OwnerE00C24* self, const Matrix34E00C24* at) {
    f32 x = at->m[0][3];
    f32 y = at->m[1][3];
    f32 z = at->m[2][3];
    const BoundsE00C24& b = self->mBounds;
    Vec3 min = {x + b.mMin.x, y + b.mMin.y, z + b.mMin.z};
    Vec3 max = {x + b.mMax.x, y + b.mMax.y, z + b.mMax.z};
    return {min, max};
}

struct MatrixOwnerDA8B44 {
    u8 unk00[0x2D];
    u8 mId;  // 0x2D
};
struct MatrixOwnersDA77E0 {
    u8 unk00[0x10];
    s32 mCount;                   // 0x10
    MatrixOwnerDA8B44** mOwners;  // 0x18
};
struct Matrix34;
const Matrix34* GetMatrix(MatrixOwnerDA8B44* owner) __asm__("_Z15GetMatrixDA8B44P17MatrixOwnerDA8B44");  // 0x7100DA8B44
extern const Matrix34 kIdentity3C0168 __asm__("g_71013C0168");
const Matrix34* FindMatrixDA77E0(const MatrixOwnersDA77E0* self, u8 id) __asm__("Fn_7100DA77E0");

// 0x7100DA77E0
[[gnu::cold]] const Matrix34* FindMatrixDA77E0(const MatrixOwnersDA77E0* self, u8 id) {
    for (MatrixOwnerDA8B44 **it = self->mOwners, **end = it + self->mCount; it != end; ++it) {
        MatrixOwnerDA8B44* owner = *it;
        if (owner && owner->mId == id)
            return GetMatrix(owner);
    }
    return &kIdentity3C0168;
}
