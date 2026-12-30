#pragma once
// The boss Aberax: his weak points and what his script functions (Aberax_...) decide with them. Which scripts read what
// is known, the names of the members are guesses.
#include "ai/AiEntity.h"
#include "game/EntityLookup.h"
#include "math/Near.h"
#include "util/Random.h"

struct WeakPointProps {
    u8 _00[8];
    u32 mId;  // 0x08, first word of a reference
    u8 _0C[0x44 - 0x0C];
    u32 mKind;  // 0x44
};

struct WeakPoint : AiComponent {
    WeakPointProps* mProps;  // 0x30
    u8 _38[0xA0 - 0x38];
    u32 mHealthHolder;  // 0xA0, handle
};
OFFSET_ASSERT(WeakPoint, mHealthHolder, 0xA0);

// the shots of a volley come from these
enum AberaxSide : u32 { kShotLeft0 = 0, kShotLeft1 = 1, kShotRight0 = 2, kShotRight1 = 3 };

struct AberaxProps {
    struct Reference {
        u32 mId;
        u8 _04[0x10];
    };

    u8 _000[0x494];
    u32 mIgnoredKind;  // 0x494, of weak points: they do not keep him from standing still
    u8 _498[0x4A8 - 0x498];
    Reference mLeftPoint1;   // 0x4A8, the weak points beside the places the shots come from
    Reference mLeftPoint0;   // 0x4BC
    Reference mRightPoint1;  // 0x4D0
    Reference mRightPoint0;  // 0x4E4
};
OFFSET_ASSERT(AberaxProps, mRightPoint0, 0x4E4);

struct Aberax : AiComponent {
    AberaxProps* mProps;  // 0x30
    u8 _38[0xA0 - 0x38];
    u32 mTargeting;  // 0xA0, handle
    u8 _A4[0xB0 - 0xA4];
    u32 mHealthHolder;  // 0xB0, handle
    u8 _B4[0xF0 - 0xB4];
    s32 mWeakPointCount;  // 0xF0
    u32* mWeakPoints;     // 0xF8, handles
    u8 _100[0x5CC - 0x100];
    s32 mVolleyVariation;  // 0x5CC, an AberaxSide, -1 for none
    u8 _5D0[0x63C - 0x5D0];
    s32 mGuardMode;  // 0x63C
};
OFFSET_ASSERT(Aberax, mGuardMode, 0x63C);

// the live weak point with an id
WeakPoint* FindWeakPoint(const Aberax* self, EntityWorld* world,
                         const u32* id) __asm__("_Z20FindHandleById91C7ECPK16HandleList91C7ECP11EntityWorldPKj");

extern const f32 kNoHealth __asm__("g_71013BEEAC");  // 1e-5, less counts as none

// whether a weak point is active and has health left
[[gnu::always_inline]] inline bool HasHealth(WeakPoint* point, EntityWorld* world) {
    if (!point || !IsActive(point))
        return false;
    EntityBase* holder = GetEntityAt(world, point->mHealthHolder);
    return !IsSmall(((AiHealthHolder*)holder)->mHealth->Get(world), kNoHealth);
}

static inline bool IsUsable(Aberax* self, EntityWorld* world, const AberaxProps::Reference& point) {
    return HasHealth(FindWeakPoint(self, world, &point.mId), world);
}
