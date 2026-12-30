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
#include "game/ComponentTypes.h"
#include "game/EntityLookup.h"
#include "graph/GraphMath.h"
#include "math/Abs.h"
#include "math/Functions.h"
#include "math/LoadVec.h"
#include "math/Numbers.h"
#include "physics/Physics.h"
#include "physics/Raycast.h"
#include "util/Atomic.h"
#include "util/FastMath.h"
#include "util/Product.h"
#include "util/StaticGuard.h"
#include "world/Navigator.h"

extern const f32 kCos1 __asm__("g_71013BE5A4");
extern const f32 kCos2 __asm__("g_71013BE69C");
extern const f32 kCos3 __asm__("g_71013BE6E4");
extern const f32 kCos4 __asm__("g_71013BEF78");

// the function-local static (45 degrees in radians) and its guard
extern f32 sMaxAngle __asm__("g_71018F0BD8");
extern u8 sMaxAngleGuard __asm__("g_71018F0BE0");

s32 CastSegmentFor(phys::World* physics, const Segment* seg, u64 collidesWith, u32 body,
                   SegmentHit* hit) __asm__("Fn_7100763C90");

// WithinAngle2D (src/math/ConeTest.cpp) inline, with the constants from memory
static inline bool IsWithinAngle(const Vec2& a, const Vec2& b, const f32& angle) {
    if (angle > kPi)
        return true;
    f32 d = a.x * b.x + a.y * b.y;
    f32 x = WrapHalfTurn(angle);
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

// what is read of the component behind Self::mUnkB8
struct StateComponent {
    u8 _00[0x88];
    s32 mState;  // 0x88
};

// the horizontal direction from b to a, normalized; zero when not finite or too short
static inline AudioVec3 FlatDirection(const AudioVec3& a, const AudioVec3& b) {
    f32 dx = a.x - b.x;
    if (!IsFinite(dx))
        return {0.0f, 0.0f, 0.0f};
    f32 dz = a.z - b.z;
    if (!IsFinite(dz))
        return {0.0f, 0.0f, 0.0f};
    AudioVec3 d = {dx, 0.0f, dz};
    if (d.x * d.x + d.y * d.y + d.z * d.z < kMinLengthSq)
        return {0.0f, 0.0f, 0.0f};
    return StoreXyz<AudioVec3>(FastNormalize(d.x, d.y, d.z));
}

void DetermineEntry(CoverCombat* self, EntityWorld* world) __asm__("fn_7100651DD4");

// 0x7100651DD4
void DetermineEntry(CoverCombat* self, EntityWorld* world) {
    Navigation* navigation = (Navigation*)FindTypedEntityOnce(world, self->mNavigation, kTypeNavigation);
    EntityEntry* table = world->mEntries;
    EntityBase* user = GetEntityAt(table, self->mPointUser);
    EntityBase* point = FindTypedEntityOnceIn(table, ((PointUser*)user)->mPoint, kTypeCoverPoint);
    if (!point)
        return;
    self->mEntry = nullptr;
    EntityBase* movement = GetEntityAt(table, self->mMovement);
    Navigator* navigator = ((MovementComponent*)movement)->mNavigator;
    EntityPlace* there = PlaceOf(point);
    EntityPlace* mine = self->mEntity->mPlace;
    EntityBase* physics = FindTypedEntityOnceIn(table, self->mPhysics, kTypeCharacterPhysics);
    phys::World** worldPhysics = (phys::World**)&world->mRecords;
    phys::Body* body = nullptr;
    if (phys::World* t = *worldPhysics) {
        if (phys::Body* b = t->Find(physics->mLinkHandle))
            body = b;
    }
    s32 n = self->mEntryCount;
    if (n == 0)
        return;
    for (CoverEntry *entry = self->mEntries, *end = entry + n; entry != end; entry++) {
        s32 kind = entry->mKind;
        if (!((((CoverPoint*)point)->mEntryKinds >> kind) & 1))
            continue;
        if (kind == kEnterFromBehind || kind == kEnterFromFront) {
            f32 dx = there->mPosition.x - mine->mPosition.x;
            f32 dz = there->mPosition.z - mine->mPosition.z;
            f32 reach = entry->mDistance + entry->mDistance;
            if (dx * dx + dz * dz < reach * reach)
                continue;
            AudioVec3 dir = FlatDirection((const AudioVec3&)mine->mPosition, (const AudioVec3&)there->mPosition);
            if (!IsInitialized(&sMaxAngleGuard)) {
                if (__cxa_guard_acquire((u64*)&sMaxAngleGuard)) {
                    sMaxAngle = numbers::kQuarterPi;
                    __cxa_guard_release((u64*)&sMaxAngleGuard);
                }
            }
            f32 sign = entry->mKind == kEnterFromFront ? 1.0f : -1.0f;
            EntityPlace* tp = PlaceOf(point);
            Vec2 fwd = {tp->mToWorld.m[0][2] * sign, tp->mToWorld.m[2][2] * sign};
            Vec2 flat = {dir.x, dir.z};
            if (!IsWithinAngle(flat, fwd, sMaxAngle))
                continue;
            f32 dist = entry->mDistance;
            Vec3 p = {there->mPosition.x + Product(dir.x, dist), Product(dir.y, dist) + there->mPosition.y,
                        Product(dir.z, dist) + there->mPosition.z};
            if (CheckWay(navigator, (const AudioVec3*)&mine->mPosition, (const AudioVec3*)&p, navigator->mFlags, false))
                continue;
            AudioVec3 top = {p.x + 0.0f, p.y + 1.0f, p.z + 0.0f};
            AudioVec3 bottom = {p.x + 0.0f, p.y + -1.0f, p.z + 0.0f};
            Segment seg;
            seg.SetEnds(&top, &bottom);
            SegmentHit hit;
            if (!*worldPhysics)
                CreatePhysics(world);
            if (CastSegmentFor(*worldPhysics, &seg, body->mNow.mCollidesWith, body->mHandle, &hit) !=
                SegmentHit::kHit)
                continue;
            f32 y = seg.mStart.y + Product(hit.mDistance, seg.mDir.y);
            if (!(Abs(y - PlaceOf(point)->mPosition.y) < 0.25f))
                continue;
            self->mEntry = entry;
            SetNavigationTarget(navigation, p);
            return;
        } else if (kind == kEnterInPlace) {
            EntityBase* state = GetEntityAt(table, self->mUnkB8);
            if (((const StateComponent*)state)->mState != 8)
                continue;
            EntityPlace* own = self->mEntity->mPlace;
            f32 dist = entry->mDistance;
            Vec3 front = {own->mPosition.x + Product(own->mToWorld.m[0][2], dist),
                          Product(own->mToWorld.m[1][2], dist) + own->mPosition.y,
                          Product(own->mToWorld.m[2][2], dist) + own->mPosition.z};
            if (!NearlyEqual(front, there->mPosition, 0.5f))
                continue;
            self->mEntry = entry;
            return;
        }
    }
}
