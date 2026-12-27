// CoverCombat_DetermineCoverEntryMethod: picks the way an enemy enters its cover point, the first that the point allows
// and that is possible now. In place: the point is right in front of the enemy and the component behind +0xB8 is in
// state 8. From the front or from behind: the enemy is at least twice the entry's distance away, within 45 degrees of
// that side, the way to the entry's start is free and the ground there is as high as at the point; then it is sent
// there. Names are guesses, except that of the script function.
// Status M: hand-made states (tools/synth/PickSpot651DD4.py, equiv --real --no-step-in --native with the GetTypeId
// functions, InitSoundSegment and Vec3NearlyEqual): no difference at 89 % / 88 % in 48 states; a broken front-point
// tolerance is caught, a broken chosen spot on the accept path shows (weak: nearby addresses).
#include <arm_neon.h>

#include "ai/CoverCombat.h"
#include "audio/AudioVec.h"
#include "graph/GraphMath.h"
#include "util/Product.h"

extern const f32 kCos1 __asm__("g_71013BE5A4");
extern const f32 kCos2 __asm__("g_71013BE69C");
extern const f32 kCos3 __asm__("g_71013BE6E4");
extern const f32 kCos4 __asm__("g_71013BEF78");
extern const f32 kShortest __asm__("g_71013BE960");  // 1e-28

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);

// the function-local static (45 degrees in radians) and its guard
extern f32 sMaxAngle __asm__("g_71018F0BD8");
extern u8 sMaxAngleGuard __asm__("g_71018F0BE0");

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

struct CharacterMover {
    u8 _00[0xBE0];
    u32 mFlags;  // 0xBE0
};
u32 IsWayBlocked(CharacterMover* self, const AudioVec3* a, const AudioVec3* b, u32 flags,
                 bool single) __asm__("Fn_71003EE1C8");

void CreateRecords(EntityWorld* world) __asm__("Fn_710017316C");

// the result of a probe
struct ProbeHit {
    u32 mIds[3];  // 0x00
    u64 mUnk0C;   // 0x0C (4-aligned)
} __attribute__((packed, aligned(4)));
static_assert(sizeof(ProbeHit) == 0x14);
ProbeHit EmptyProbeHit() __asm__("Fn_71003B45D0");

struct ProbeResult {
    u32 mUnk00;         // 0x00
    u32 mUnk04;         // 0x04
    u32 mUnk08;         // 0x08
    f32 mT;             // 0x0C, where along the segment
    AudioVec3 mNormal;  // 0x10
    ProbeHit mHit;      // 0x1C
};
extern const AudioVec3 kUnitY __asm__("g_71013BFA88");

s32 ProbeSegment(RecordTable* table, const SoundSegment* seg, u64 physics, u32 id,
                 ProbeResult* out) __asm__("Fn_7100763C90");

struct Dir2 {
    f32 x, y;
};

// WithinAngle2D (src/math/ConeTest.cpp) inline, with the constants from memory
static inline bool IsWithinAngle(const Dir2& a, const Dir2& b, const f32& angle) {
    if (angle > kGraphPi)
        return true;
    f32 d = a.x * b.x + a.y * b.y;
    f32 x = GraphWrapPi(angle);
    f32 x2 = x * x;
    f32 s = x2 * kCos1 + 1.0f;
    f32 p = x2 * x2;
    s = p * kCos2 + s;
    p = x2 * p;
    s = p * kCos3 + s;
    f32 c = x2 * p * kCos4 + s;
    f32 dd = d * d;
    f32 d2 = d >= 0.0f ? dd : -dd;
    f32 cc = c * c;
    f32 c2 = c >= 0.0f ? cc : -cc;
    return d2 > (b.x * b.x + b.y * b.y) * ((a.x * a.x + a.y * a.y) * c2);
}

static inline bool IsFiniteValue(f32 x) { return (~__builtin_bit_cast(u32, x) & 0x7F800000) != 0; }

// the horizontal direction from b to a, normalized; zero when not finite or too short
static inline AudioVec3 FlatDirection(const AudioVec3& a, const AudioVec3& b) {
    f32 dx = a.x - b.x;
    if (!IsFiniteValue(dx))
        return {0.0f, 0.0f, 0.0f};
    f32 dz = a.z - b.z;
    if (!IsFiniteValue(dz))
        return {0.0f, 0.0f, 0.0f};
    AudioVec3 d = {dx, 0.0f, dz};
    if (d.x * d.x + d.y * d.y + d.z * d.z < kShortest)
        return {0.0f, 0.0f, 0.0f};
    float32x2_t lo = {d.x, d.y};
    float32x2_t hi = vcreate_f32((u64) __builtin_bit_cast(u32, d.z));
    float32x4_t q = vcombine_f32(lo, hi);
    float32x2_t s = vadd_f32(vmul_f32(hi, hi), vmul_f32(lo, lo));
    s = vpadd_f32(s, s);
    float32x2_t e = vrsqrte_f32(s);
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    q = vmulxq_lane_f32(q, e, 0);
    return {vgetq_lane_f32(q, 0), vgetq_lane_f32(q, 1), vgetq_lane_f32(q, 2)};
}

void DetermineEntry(CoverCombat* self, EntityWorld* world) __asm__("fn_7100651DD4");

// 0x7100651DD4
void DetermineEntry(CoverCombat* self, EntityWorld* world) {
    Navigation* navigation = (Navigation*)FindTypedEntityOnce(world, self->mNavigation, kNavigationClass);
    EntityEntry* table = world->mEntries;
    EntityBase* user = table[self->mPointUser & 0x1FFFF].mEntity;
    user->GetTypeId();
    EntityBase* point = FindTypedEntityOnceIn(table, ((PointUser*)user)->mPoint, kCoverPointClass);
    if (!point)
        return;
    self->mEntry = nullptr;
    EntityBase* movement = table[self->mMovement & 0x1FFFF].mEntity;
    movement->GetTypeId();
    CharacterMover* mover = *(CharacterMover**)((u8*)movement + 0xA8);
    AiTransform* there = TransformOf(point);
    AiTransform* mine = self->mEntity->mTransform;
    EntityBase* physics = FindTypedEntityOnceIn(table, self->mPhysics, kCharacterPhysicsClass);
    RecordTable** records = &world->mRecords;
    u32* record = nullptr;
    if (RecordTable* t = *records) {
        u32 h = physics->mLinkHandle;
        if (h != 0xFFFFFFFF) {
            u32* r = t->mRecords[h & 0x7FF];
            if (r && *r == h)
                record = r;
        }
    }
    s32 n = self->mEntryCount;
    if (n == 0)
        return;
    for (CoverEntry *entry = self->mEntries, *end = entry + n; entry != end; entry++) {
        s32 kind = entry->mKind;
        if (!((((CoverPoint*)point)->mEntryKinds >> kind) & 1))
            continue;
        if (kind == kEnterFromBehind || kind == kEnterFromFront) {
            f32 dx = there->mPos.x - mine->mPos.x;
            f32 dz = there->mPos.z - mine->mPos.z;
            f32 reach = entry->mDistance + entry->mDistance;
            if (dx * dx + dz * dz < reach * reach)
                continue;
            AudioVec3 dir = FlatDirection((const AudioVec3&)mine->mPos, (const AudioVec3&)there->mPos);
            if (!(__atomic_load_n(&sMaxAngleGuard, __ATOMIC_ACQUIRE) & 1)) {
                if (__cxa_guard_acquire((u64*)&sMaxAngleGuard)) {
                    sMaxAngle = 0.785398185f;
                    __cxa_guard_release((u64*)&sMaxAngleGuard);
                }
            }
            f32 sign = entry->mKind == kEnterFromFront ? 1.0f : -1.0f;
            AiTransform* tp = TransformOf(point);
            Dir2 fwd = {tp->m[0][2] * sign, tp->m[2][2] * sign};
            Dir2 flat = {dir.x, dir.z};
            if (!IsWithinAngle(flat, fwd, sMaxAngle))
                continue;
            f32 dist = entry->mDistance;
            AiVec3 p = {there->mPos.x + Product(dir.x, dist), Product(dir.y, dist) + there->mPos.y,
                        Product(dir.z, dist) + there->mPos.z};
            if (IsWayBlocked(mover, (const AudioVec3*)&mine->mPos, (const AudioVec3*)&p, mover->mFlags, false))
                continue;
            AudioVec3 top = {p.x + 0.0f, p.y + 1.0f, p.z + 0.0f};
            AudioVec3 bottom = {p.x + 0.0f, p.y + -1.0f, p.z + 0.0f};
            SoundSegment seg;
            InitSoundSegment(&seg, &top, &bottom);
            ProbeResult probe;
            probe.mHit = EmptyProbeHit();
            probe.mUnk00 = 0;
            probe.mUnk04 = 0xFFFFFFFF;
            probe.mUnk08 = 0xFFFFFFFF;
            probe.mT = 0.0f;
            probe.mNormal = kUnitY;
            if (!*records)
                CreateRecords(world);
            if (ProbeSegment(*records, &seg, *(u64*)((u8*)record + 0x198), *record, &probe) != 2)
                continue;
            f32 y = seg.mA.y + Product(probe.mT, seg.mDir.y);
            if (!(__builtin_fabsf(y - TransformOf(point)->mPos.y) < 0.25f))
                continue;
            self->mEntry = entry;
            SetNavigationTarget(navigation, p);
            return;
        } else if (kind == kEnterInPlace) {
            EntityBase* state = table[self->mUnkB8 & 0x1FFFF].mEntity;
            state->GetTypeId();
            if (*(s32*)((u8*)state + 0x88) != 8)
                continue;
            AiTransform* own = self->mEntity->mTransform;
            f32 dist = entry->mDistance;
            Vec3f front = {own->mPos.x + Product(own->m[0][2], dist), Product(own->m[1][2], dist) + own->mPos.y,
                           Product(own->m[2][2], dist) + own->mPos.z};
            if (!Vec3NearlyEqual(front, *(const Vec3f*)&there->mPos, 0.5f))
                continue;
            self->mEntry = entry;
            return;
        }
    }
}
