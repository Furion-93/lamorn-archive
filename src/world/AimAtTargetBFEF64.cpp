// CoverCombat_UpdateNavigationTarget: where an enemy walks to while it goes to its cover point. From more than 45
// degrees off the side it wants to enter from it walks to the point itself, else to the place on its own line to the
// point where the entry starts (only while that is more than 2 units away). Names are guesses, except that of the
// script function.
#include "ai/CoverCombat.h"

struct AudioVec3 {
    f32 x, y, z;
};
struct Dir2 {
    f32 x, y;
};

AudioVec3 SafeNormalized(const AudioVec3* v);                        // 0x710034ACF4
bool WithinAngle2D(const Dir2& a, const Dir2& b, const f32& angle);  // 0x71006CE0D4

static inline f32 Quarter(f32 x) { return x * 0.25f; }

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);

// a static variable of the function (45 degrees) and its guard, spelled out
extern f32 sMaxAngle __asm__("g_71018F0BE8");
extern u64 sMaxAngleGuard __asm__("g_71018F0BF0");

// 0x7100BFEF64
void CoverCombat::UpdateNavigationTarget(EntityWorld* world) {  // hot
    Navigation* navigation = (Navigation*)FindTypedEntityOnce(world, mNavigation, kNavigationClass);
    EntityEntry* entries = world->mEntries;
    EntityBase* user = entries[mPointUser & 0x1FFFF].mEntity;
    user->GetTypeId();
    EntityBase* point = FindTypedEntityOnceIn(entries, ((PointUser*)user)->mPoint, kCoverPointClass);
    if (!point)
        return;
    CoverEntry* entry = mEntry;
    if (!entry)
        return;
    s32 kind = entry->mKind;                                  // cold
    if (kind != kEnterFromBehind && kind != kEnterFromFront)  // cold
        return;                                               // cold
    AiTransform* own = mEntity->mTransform;                   // cold
    AiTransform* t = TransformOf(point);                      // cold
    AudioVec3 n;                                              // cold
    {
        AudioVec3 d = {own->mPos.x - t->mPos.x, 0.0f, own->mPos.z - t->mPos.z};  // cold
        n = SafeNormalized(&d);                                                  // cold
    }
    f32 sign = kind == kEnterFromFront ? 1.0f : -1.0f;                     // cold
    f32 prod1 = sign * t->m[2][2];                                         // cold
    Dir2 fwd = {sign * t->m[0][2], prod1};                                 // cold
    if (!(__atomic_load_n((u8*)&sMaxAngleGuard, __ATOMIC_ACQUIRE) & 1)) {  // cold
        if (__cxa_guard_acquire(&sMaxAngleGuard)) {                        // cold
            sMaxAngle = Quarter(3.14159265f);                              // cold
            __cxa_guard_release(&sMaxAngleGuard);                          // cold
        }
    }
    bool within;  // cold
    {
        Dir2 dir = {n.x, n.z};                        // cold
        within = WithinAngle2D(dir, fwd, sMaxAngle);  // cold
    }
    if (within) {                                                     // cold
        f32 r = mEntry->mDistance;                                    // cold
        f32 ox = n.x * r;                                             // cold
        f32 oy = n.y * r;                                             // cold
        f32 oz = n.z * r;                                             // cold
        AiVec3 p = {t->mPos.x + ox, oy + t->mPos.y, oz + t->mPos.z};  // cold
        f32 dx = p.x - own->mPos.x;                                   // cold
        f32 dz = p.z - own->mPos.z;                                   // cold
        if (dx * dx + dz * dz > 4.0f)                                 // cold
            SetNavigationTarget(navigation, p);                       // cold
    } else {
        SetNavigationTarget(navigation, TransformOf(point)->mPos);  // cold
    }
    SetNavigationValue4ED474(navigation, 0.0f);  // cold
    *((u8*)navigation + 0x558) = 1;              // cold
}
