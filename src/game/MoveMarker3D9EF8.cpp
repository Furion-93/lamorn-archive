// Keeps the marker of an entity at a position: the markers at the last position are removed, then new ones are placed
// (kPlace) or the position is given to the entity itself (kMove). The position is remembered in every case. That these
// are markers is a guess, and so are the names.
#include "game/EntityWorld.h"
#include "math/Types.h"

struct MarkerParams {
    u8 _000[0x1C];
    u8 mShape[0x14C - 0x1C];  // 0x01C
    f32 mRadius;              // 0x14C
    u8 _150[8];
    bool mIsEnabled;  // 0x158
};
struct MarkerMover {
    enum Mode : s32 { kPlace = 0, kMove = 1 };

    u8 _00[8];
    MarkerParams* mParams;  // 0x08
    u8 _10[0xB0 - 0x10];
    Vec3 mLast;     // 0xB0
    bool mHasLast;  // 0xBC
    u8 _BD[0xE8 - 0xBD];
    u32 mTarget;  // 0xE8
};
// a short list of handles (the frame has room for six)
struct HandleList {
    s32 mCount;
    u32 mHandles[6];
};

static constexpr u32 kTargetType = 0xD5DCB013;
static constexpr u32 kMarkersType = 0x5BA03233;

void RemoveMarkers(EntityBase* markers, EntityWorld* world, const Vec3* position, u32 target)
    __asm__("_Z13RemoveMarkersP17MarkerOwner2CEEA0PvPK11Vec3_2CEEA0j");  // 0x71002CEEA0
// moves one that is there already, if it can (a guess)
u32 TryReuseMarker(EntityBase* markers, EntityWorld* world, const Vec3* position, HandleList* targets, f32 radius)
    __asm__("Fn_710030A084");  // 0x710030A084
u32 PlaceMarker(EntityBase* markers, EntityWorld* world, const Vec3* position, u8* shape, u32 target, HandleList* out,
                f32 radius) __asm__("Fn_71004F0108");  // 0x71004F0108
u64 MoveTarget(EntityBase* target, EntityWorld* world, const Vec3* position, f32 radius)
    __asm__("_Z10Init55D7B0P9Obj55D7B0mPhf");  // 0x710055D7B0

struct MarkerTarget {
    u8 _00[0xBC];
    u32 mMarkers;  // 0xBC, handle
};
// the entity that keeps the markers for the target
[[gnu::always_inline]] static inline EntityBase* FindMarkers(EntityWorld* world, EntityBase* target) {
    return FindTypedEntityOnce(world, ((MarkerTarget*)target)->mMarkers, kMarkersType);
}

void MoveMarker(MarkerMover* self, EntityWorld* world, const Vec3* position, s32 mode) __asm__("fn_71003D9EF8");

// M: a few loads and stores are scheduled differently; equiv.py with a harness for the entities: 0
// different, 100 % covered.
// 0x71003D9EF8
void MoveMarker(MarkerMover* self, EntityWorld* world, const Vec3* position, s32 mode) {  // hot
    if (self->mParams->mIsEnabled) {
        EntityBase* target = FindTypedEntityOnce(world, self->mTarget, kTargetType);
        if (self->mHasLast) {
            if (EntityBase* markers = FindMarkers(world, target))
                RemoveMarkers(markers, world, &self->mLast, target->mHandle);
        }
        if (mode == MarkerMover::kPlace) {
            bool isPlaced = false;
            {
                f32 radius = self->mParams->mRadius;
                if (EntityBase* markers = FindMarkers(world, target)) {
                    HandleList targets;
                    targets.mHandles[0] = target->mHandle;
                    targets.mCount = 1;
                    isPlaced = TryReuseMarker(markers, world, position, &targets, radius) & 1;
                }
            }
            if (!isPlaced) {
                HandleList placed;
                MarkerParams* params = self->mParams;
                placed.mCount = 0;
                f32 radius = params->mRadius;
                if (EntityBase* markers = FindMarkers(world, target))
                    PlaceMarker(markers, world, position, params->mShape, target->mHandle, &placed, radius);  // cold
            }
        } else if (mode == MarkerMover::kMove) {  // cold
            MoveTarget(target, world, position, self->mParams->mRadius);  // cold
        }
    }
    self->mLast = *position;  // cold
    if (!self->mHasLast)  // cold
        self->mHasLast = true;
}
