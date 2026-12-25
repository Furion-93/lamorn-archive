// Steers the follower (type 0x228A335D, handle +0xA0) toward the target (type 0xC0366DC7) linked from the
// object at +0xB4: in modes 2 and 4 (+0x3E8), when the follower lies within 45 degrees of the
// target's forward (mode 4: backward) direction, the point at the configured radius on the line
// from the target toward the owner (only when farther than 2 units from the owner), else the target's
// own position. Names are guesses.
#include "types.h"
#include "game/EntityWorld.h"

struct AudioVec3 {
    f32 x, y, z;
};
struct Dir2 {
    f32 x, y;
};
struct Point3 {
    f32 x, y, z;
};

AudioVec3 SafeNormalized(const AudioVec3* v);  // 0x710034ACF4
bool WithinAngle2D(const Dir2& a, const Dir2& b, const f32& angle);  // 0x71006CE0D4

class TargetPointOwner {
public:
    void SetTarget(const Point3& target);  // 0x71003C5D5C
};

void SetBlendBFEF64(TargetPointOwner* o, f32 value) __asm__("Fn_71004ED474");

struct TransformBFEF64 {
    u8 _00[8];
    f32 mFwdX;  // 0x08
    u8 _0C[0x28 - 0x0C];
    f32 mFwdZ;  // 0x28
    u8 _2C[0x3C - 0x2C];
    Point3 mPos;  // 0x3C
};

struct BodyBFEF64 {
    u8 _00[0x38];
    TransformBFEF64* mTransform;  // 0x38
};

struct PlacedBFEF64 : EntityBase {
};

static inline TransformBFEF64* TransformOf(EntityBase* e) {
    return (*(BodyBFEF64**)((u8*)e + 0x20))->mTransform;
}

struct ModeBFEF64 {
    s32 mMode;    // 0x00
    f32 mRadius;  // 0x04
};

struct AimerBFEF64 {
    u8 _00[0x20];
    BodyBFEF64* mBody;  // 0x20
    u8 _28[0xA0 - 0x28];
    u32 mFollower;  // 0xA0
    u8 _A4[0xB4 - 0xA4];
    u32 mLinkOwner;  // 0xB4
    u8 _B8[0x3E8 - 0xB8];
    ModeBFEF64* mMode;  // 0x3E8

    void Update(EntityWorld* world);
};

static inline f32 QuarterBFEF64(f32 x) {
    return x * 0.25f;
}

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);

// the function-local static (45 degrees) and its guard, spelled out
extern f32 g_71018F0BE8;  // 0x71018F0BE8
extern u64 g_71018F0BF0;  // 0x71018F0BF0

// 0x7100BFEF64
void AimerBFEF64::Update(EntityWorld* world) {  // hot
    TargetPointOwner* follower = (TargetPointOwner*)FindTypedEntityOnce(world, mFollower, 0x228A335D);
    EntityEntry* entries = world->mEntries;
    EntityBase* owner = entries[mLinkOwner & 0x1FFFF].mEntity;
    owner->GetTypeId();
    EntityBase* target = FindTypedEntityOnceIn(entries, *(u32*)((u8*)owner + 0x38), 0xC0366DC7);
    if (!target)
        return;
    ModeBFEF64* mode = mMode;
    if (!mode)
        return;
    s32 m = mode->mMode;  // cold
    if (m != 4 && m != 2)  // cold
        return;  // cold
    TransformBFEF64* self = mBody->mTransform;  // cold
    TransformBFEF64* t = TransformOf(target);  // cold
    AudioVec3 n;  // cold
    {
        AudioVec3 d = {self->mPos.x - t->mPos.x, 0.0f, self->mPos.z - t->mPos.z};  // cold
        n = SafeNormalized(&d);  // cold
    }
    f32 sign = m == 2 ? 1.0f : -1.0f;  // cold
    f32 prod1 = sign * t->mFwdZ;  // cold
    Dir2 fwd = {sign * t->mFwdX, prod1};  // cold
    if (!(__atomic_load_n((u8*)&g_71018F0BF0, __ATOMIC_ACQUIRE) & 1)) {  // cold
        if (__cxa_guard_acquire(&g_71018F0BF0)) {  // cold
            g_71018F0BE8 = QuarterBFEF64(3.14159265f);  // cold
            __cxa_guard_release(&g_71018F0BF0);  // cold
        }
    }
    bool within;  // cold
    {
        Dir2 dir = {n.x, n.z};  // cold
        within = WithinAngle2D(dir, fwd, g_71018F0BE8);  // cold
    }
    if (within) {  // cold
        f32 r = mMode->mRadius;  // cold
        f32 ox = n.x * r;  // cold
        f32 oy = n.y * r;  // cold
        f32 oz = n.z * r;  // cold
        Point3 p = {t->mPos.x + ox, oy + t->mPos.y, oz + t->mPos.z};  // cold
        f32 dx = p.x - self->mPos.x;  // cold
        f32 dz = p.z - self->mPos.z;  // cold
        if (dx * dx + dz * dz > 4.0f)  // cold
            follower->SetTarget(p);  // cold
    } else {
        follower->SetTarget(TransformOf(target)->mPos);  // cold
    }
    SetBlendBFEF64(follower, 0.0f);  // cold
    *((u8*)follower + 0x558) = 1;  // cold
}
