// The splines a component is linked to under ten kinds: the handle of the first one for each kind, brought up to date
// (Fn_7100341208). A kind may be left out, its handle stays -1. Callers: fn_7100FBF054 (MergeDefaultsFBF054.cpp),
// fn_710003FAA4. Names are guesses.
// Status M: equiv --real --no-step-in over tools/synth/ReadValuesBB2430.py: REAL-EQUAL in 48 states, 100 % / 100 %
// covered (the loop unrolled as in the original).
#include "game/EntityLookup.h"
#include "ui/LinkIterator.h"

static constexpr s32 kNumSplines = 10;
static constexpr u32 kTypeSpline = 0xF0240D23;
extern const u32 kNoLinkKind __asm__("g_7101882070");  // 0x7101882070

void UpdateSpline(EntityBase* spline, EntityWorld* world) __asm__("Fn_7100341208");  // 0x7100341208

struct LinkedSplines {
    s32 mCount;                  // 0x00
    s32 mSplines[kNumSplines];  // 0x04, handles
};

LinkedSplines FindLinkedSplines(EntityWorld* world, CEntityComponent* self, const u32* kinds)
    __asm__("_Z10InitBB2430P9ObjBB2430PhS1_ffffffff");  // 0x7100BB2430

// 0x7100BB2430
LinkedSplines FindLinkedSplines(EntityWorld* world, CEntityComponent* self, const u32* kinds) {
    LinkedSplines result;
    result.mCount = kNumSplines;
    for (s32& spline : result.mSplines)
        spline = -1;
#pragma unroll
    for (s32 i = 0; i < kNumSplines; i++) {
        u32 kind = kinds[i];
        if (kind == kNoLinkKind)
            continue;
        u32 handle = FindFirstLink(self, (StateContext*)world, kind, kTypeSpline);
        EntityBase* spline = FindTypedEntityEven(world, handle, kTypeSpline);
        if (!spline)
            continue;
        UpdateSpline(spline, world);
        result.mSplines[i] = handle;
    }
    return result;
}
