// Picks the spot an entity moves to around its target (the 0xC0366DC7 entity linked through +0xB4 ->
// +0x38): of the spots (+0x3E0, +0x3D8 of them: kind and distance) whose kind the target allows (bit mask
// +0x84), a kind 3 spot is taken when the 0x8 state entity (+0xB8) is set and the spot in front of the
// entity is where the target stands; kinds 2 and 4 when the target is out of reach (twice the distance)
// and the direction from the target lies within 45 degrees of its facing (kind 4: its back). The spot
// must be reachable (Fn_71003EE1C8 of the navigator +0xAC -> +0xA8) and a vertical probe there
// (Fn_7100763C90 on the world's record table) must find ground at the target's height; then the follower
// (+0xA0, type 0x228A335D) gets it as its target. The chosen spot goes to +0x3E8. Names are guesses.
// Status M: hand-made states (tools/synth/PickSpot651DD4.py, equiv --real --no-step-in --native with the
// GetTypeId functions, InitSoundSegment and Vec3NearlyEqual): no difference at 89 % / 88 % in 48 states; a broken
// front-point tolerance is caught, a broken chosen spot on the accept path shows (weak: nearby addresses).
#include <arm_neon.h>

#include "audio/AudioVec.h"
#include "game/EntityWorld.h"
#include "graph/GraphMath.h"
#include "util/Product.h"

extern const f32 kCos1_651DD4 __asm__("g_71013BE5A4");
extern const f32 kCos2_651DD4 __asm__("g_71013BE69C");
extern const f32 kCos3_651DD4 __asm__("g_71013BE6E4");
extern const f32 kCos4_651DD4 __asm__("g_71013BEF78");
extern const f32 kSegEps651DD4 __asm__("g_71013BE960");  // 1e-28

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);

// the function-local static (45 degrees in radians) and its guard
extern f32 gHalfAngle651DD4 __asm__("g_71018F0BD8");
extern u8 gHalfAngleGuard651DD4 __asm__("g_71018F0BE0");

struct Point3 {
    f32 x, y, z;
};

struct TargetPointOwner {
    void SetTarget(const Point3& target);  // 0x71003C5D5C
};

struct Vec3f {
    f32 x, y, z;
};
bool Vec3NearlyEqual(const Vec3f& a, const Vec3f& b, f32 eps);  // 0x71002570A0

struct SoundSegment {
    AudioVec3 mA;
    AudioVec3 mB;
    AudioVec3 mDelta;
    AudioVec3 mDir;
    f32 mLength;
};
void InitSoundSegment(SoundSegment* seg, const AudioVec3* a, const AudioVec3* b);  // 0x71001E1950

struct Navigator3EE1C8 {
    u8 _00[0xBE0];
    u32 mFlags;  // 0xBE0
};
u32 Reachable3EE1C8(Navigator3EE1C8* self, const AudioVec3* a, const AudioVec3* b, u32 flags, bool single)
    __asm__("Fn_71003EE1C8");

void EnsureRecords1235A20(EntityWorld* world) __asm__("Fn_710017316C");

// the result of a probe
struct Hit651DD4 {
    u32 mIds[3];  // 0x00
    u64 mUnk0C;   // 0x0C (4-aligned)
} __attribute__((packed, aligned(4)));
static_assert(sizeof(Hit651DD4) == 0x14);
Hit651DD4 EmptyHit651DD4() __asm__("Fn_71003B45D0");

struct Probe651DD4 {
    u32 mUnk00;      // 0x00
    u32 mUnk04;      // 0x04
    u32 mUnk08;      // 0x08
    f32 mT;          // 0x0C, where along the segment
    AudioVec3 mNormal;  // 0x10
    Hit651DD4 mHit;  // 0x1C
};
extern const AudioVec3 kProbeNormal651DD4 __asm__("g_71013BFA88");

s32 ProbeSeg651DD4(RecordTable* table, const SoundSegment* seg, u64 shape, u32 id, Probe651DD4* out)
    __asm__("Fn_7100763C90");

struct Placement651DD4 {
    u8 _00[8];
    f32 mFwdX;  // 0x08
    u8 _0C[0x18 - 0x0C];
    f32 mFwdY;  // 0x18
    u8 _1C[0x28 - 0x1C];
    f32 mFwdZ;  // 0x28
    u8 _2C[0x3C - 0x2C];
    AudioVec3 mPos;  // 0x3C
};

struct Body651DD4 {
    u8 _00[0x38];
    Placement651DD4* mPlacement;  // 0x38
};

static inline Placement651DD4* PlacementOf(EntityBase* e) {
    return (*(Body651DD4**)((u8*)e + 0x20))->mPlacement;
}

struct Spot651DD4 {
    s32 mKind;   // 0x00
    f32 mDist;   // 0x04
};

struct Self651DD4 {
    u8 _00[0xA0];
    u32 mFollower;  // 0xA0
    u8 _A4[8];
    u32 mNavOwner;  // 0xAC
    u32 mShape;     // 0xB0
    u32 mAnchor;    // 0xB4
    u32 mState;     // 0xB8
    u8 _BC[0x3D8 - 0xBC];
    s32 mSpotCount;      // 0x3D8
    u8 _3DC[4];
    Spot651DD4* mSpots;  // 0x3E0
    Spot651DD4* mChosen;  // 0x3E8
};

struct Dir2 {
    f32 x, y;
};

// WithinAngle2D (src/math/ConeTest.cpp) inline, with the constants from memory
static inline bool WithinAngle651DD4(const Dir2& a, const Dir2& b, const f32& angle) {
    if (angle > kGraphPi)
        return true;
    f32 d = a.x * b.x + a.y * b.y;
    f32 x = GraphWrapPi(angle);
    f32 x2 = x * x;
    f32 s = x2 * kCos1_651DD4 + 1.0f;
    f32 p = x2 * x2;
    s = p * kCos2_651DD4 + s;
    p = x2 * p;
    s = p * kCos3_651DD4 + s;
    f32 c = x2 * p * kCos4_651DD4 + s;
    f32 dd = d * d;
    f32 d2 = d >= 0.0f ? dd : -dd;
    f32 cc = c * c;
    f32 c2 = c >= 0.0f ? cc : -cc;
    return d2 > (b.x * b.x + b.y * b.y) * ((a.x * a.x + a.y * a.y) * c2);
}

static inline bool Finite651DD4(f32 x) {
    return (~__builtin_bit_cast(u32, x) & 0x7F800000) != 0;
}

// the horizontal direction from b to a, normalized; zero when not finite or too short
static inline AudioVec3 FlatDirection651DD4(const AudioVec3& a, const AudioVec3& b) {
    f32 dx = a.x - b.x;
    if (!Finite651DD4(dx))
        return {0.0f, 0.0f, 0.0f};
    f32 dz = a.z - b.z;
    if (!Finite651DD4(dz))
        return {0.0f, 0.0f, 0.0f};
    AudioVec3 d = {dx, 0.0f, dz};
    if (d.x * d.x + d.y * d.y + d.z * d.z < kSegEps651DD4)
        return {0.0f, 0.0f, 0.0f};
    float32x2_t lo = {d.x, d.y};
    float32x2_t hi = vcreate_f32((u64)__builtin_bit_cast(u32, d.z));
    float32x4_t q = vcombine_f32(lo, hi);
    float32x2_t s = vadd_f32(vmul_f32(hi, hi), vmul_f32(lo, lo));
    s = vpadd_f32(s, s);
    float32x2_t e = vrsqrte_f32(s);
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    q = vmulxq_lane_f32(q, e, 0);
    return {vgetq_lane_f32(q, 0), vgetq_lane_f32(q, 1), vgetq_lane_f32(q, 2)};
}

void PickSpot651DD4(Self651DD4* self, EntityWorld* world) __asm__("fn_7100651DD4");

// 0x7100651DD4
void PickSpot651DD4(Self651DD4* self, EntityWorld* world) {
    TargetPointOwner* follower = (TargetPointOwner*)FindTypedEntityOnce(world, self->mFollower, 0x228A335D);
    EntityEntry* table = world->mEntries;
    EntityBase* anchor = table[self->mAnchor & 0x1FFFF].mEntity;
    anchor->GetTypeId();
    EntityBase* target = FindTypedEntityOnceIn(table, *(u32*)((u8*)anchor + 0x38), 0xC0366DC7);
    if (!target)
        return;
    self->mChosen = nullptr;
    EntityBase* navOwner = table[self->mNavOwner & 0x1FFFF].mEntity;
    navOwner->GetTypeId();
    Navigator3EE1C8* nav = *(Navigator3EE1C8**)((u8*)navOwner + 0xA8);
    Placement651DD4* their = PlacementOf(target);
    Placement651DD4* mine = PlacementOf((EntityBase*)self);
    EntityBase* shape = FindTypedEntityOnceIn(table, self->mShape, 0x21C57D2B);
    RecordTable** records = &world->mRecords;
    u32* rec = nullptr;
    if (RecordTable* t = *records) {
        u32 h = shape->mLinkHandle;
        if (h != 0xFFFFFFFF) {
            u32* r = t->mRecords[h & 0x7FF];
            if (r && *r == h)
                rec = r;
        }
    }
    s32 n = self->mSpotCount;
    if (n == 0)
        return;
    for (Spot651DD4 *spot = self->mSpots, *end = spot + n; spot != end; spot++) {
        s32 kind = spot->mKind;
        if (!((*((u8*)target + 0x84) >> kind) & 1))
            continue;
        if (kind == 4 || kind == 2) {
            f32 dx = their->mPos.x - mine->mPos.x;
            f32 dz = their->mPos.z - mine->mPos.z;
            f32 reach = spot->mDist + spot->mDist;
            if (dx * dx + dz * dz < reach * reach)
                continue;
            AudioVec3 dir = FlatDirection651DD4(mine->mPos, their->mPos);
            if (!(__atomic_load_n(&gHalfAngleGuard651DD4, __ATOMIC_ACQUIRE) & 1)) {
                if (__cxa_guard_acquire((u64*)&gHalfAngleGuard651DD4)) {
                    gHalfAngle651DD4 = 0.785398185f;
                    __cxa_guard_release((u64*)&gHalfAngleGuard651DD4);
                }
            }
            f32 sign = spot->mKind == 2 ? 1.0f : -1.0f;
            Placement651DD4* tp = PlacementOf(target);
            Dir2 fwd = {tp->mFwdX * sign, tp->mFwdZ * sign};
            Dir2 flat = {dir.x, dir.z};
            if (!WithinAngle651DD4(flat, fwd, gHalfAngle651DD4))
                continue;
            f32 dist = spot->mDist;
            Point3 p = {their->mPos.x + Product(dir.x, dist), Product(dir.y, dist) + their->mPos.y,
                        Product(dir.z, dist) + their->mPos.z};
            if (Reachable3EE1C8(nav, &mine->mPos, (const AudioVec3*)&p, nav->mFlags, false))
                continue;
            AudioVec3 top = {p.x + 0.0f, p.y + 1.0f, p.z + 0.0f};
            AudioVec3 bottom = {p.x + 0.0f, p.y + -1.0f, p.z + 0.0f};
            SoundSegment seg;
            InitSoundSegment(&seg, &top, &bottom);
            Probe651DD4 probe;
            probe.mHit = EmptyHit651DD4();
            probe.mUnk00 = 0;
            probe.mUnk04 = 0xFFFFFFFF;
            probe.mUnk08 = 0xFFFFFFFF;
            probe.mT = 0.0f;
            probe.mNormal = kProbeNormal651DD4;
            if (!*records)
                EnsureRecords1235A20(world);
            if (ProbeSeg651DD4(*records, &seg, *(u64*)((u8*)rec + 0x198), *rec, &probe) != 2)
                continue;
            f32 y = seg.mA.y + Product(probe.mT, seg.mDir.y);
            if (!(__builtin_fabsf(y - PlacementOf(target)->mPos.y) < 0.25f))
                continue;
            self->mChosen = spot;
            follower->SetTarget(p);
            return;
        } else if (kind == 3) {
            EntityBase* state = table[self->mState & 0x1FFFF].mEntity;
            state->GetTypeId();
            if (*(s32*)((u8*)state + 0x88) != 8)
                continue;
            Placement651DD4* mp = PlacementOf((EntityBase*)self);
            f32 dist = spot->mDist;
            Vec3f front = {mp->mPos.x + Product(mp->mFwdX, dist), Product(mp->mFwdY, dist) + mp->mPos.y,
                           Product(mp->mFwdZ, dist) + mp->mPos.z};
            if (!Vec3NearlyEqual(front, *(const Vec3f*)&their->mPos, 0.5f))
                continue;
            self->mChosen = spot;
            return;
        }
    }
}
