// Moves an object's marker to a new position: removes the markers at the previous position, then (mode
// 0) places them at the new one unless Fn_710030A084 takes care of it, or (mode 1) hands the position
// to the target itself; the position is kept as the previous one in every case. Names are guesses.
#include "game/EntityWorld.h"

struct Vec3D9EF8 {
    f32 x, y, z;
};
struct Owner3D9EF8 {
    u8 unk00[0x1C];
    u8 mParams[0x14C - 0x1C];  // 0x1C
    f32 mRadius;               // 0x14C
    u8 unk150[8];
    bool mEnabled;             // 0x158
};
struct Mover3D9EF8 {
    u8 unk00[8];
    Owner3D9EF8* mOwner;  // 0x08
    u8 unk10[0xB0 - 0x10];
    Vec3D9EF8 mPrev;      // 0xB0
    bool mHasPrev;        // 0xBC
    u8 unkBD[0xE8 - 0xBD];
    u32 mTarget;          // 0xE8
};
// a short list of ids (the frame has room for six)
struct IdList3D9EF8 {
    s32 mCount;
    u32 mIds[6];
};

[[gnu::always_inline]] static inline u32 MarkerHandle3D9EF8(EntityBase* e) {
    return *(u32*)((u8*)e + 0xBC);
}

static constexpr u32 kTargetType3D9EF8 = 0xD5DCB013;
static constexpr u32 kMarkerType3D9EF8 = 0x5BA03233;

void RemoveMarkers3D9EF8(EntityBase* markers, EntityWorld* world, const Vec3D9EF8* pos, u32 id)
    __asm__("_Z13RemoveMarkersP17MarkerOwner2CEEA0PvPK11Vec3_2CEEA0j");
u32 TryPlace3D9EF8(EntityBase* markers, EntityWorld* world, const Vec3D9EF8* pos, IdList3D9EF8* args, f32 radius)
    __asm__("Fn_710030A084");
u32 Place3D9EF8(EntityBase* markers, EntityWorld* world, const Vec3D9EF8* pos, u8* params, u32 id, IdList3D9EF8* out,
                f32 radius) __asm__("Fn_71004F0108");
u64 MoveTo3D9EF8(EntityBase* target, EntityWorld* world, const Vec3D9EF8* pos, f32 radius)
    __asm__("_Z10Init55D7B0P9Obj55D7B0mPhf");
void MoveMarker3D9EF8(Mover3D9EF8* self, EntityWorld* world, const Vec3D9EF8* pos, s32 mode) __asm__("fn_71003D9EF8");

// M: a few loads and stores are scheduled differently; equiv.py with a harness for the entities: 0
// different, 100 % covered.
// 0x71003D9EF8
void MoveMarker3D9EF8(Mover3D9EF8* self, EntityWorld* world, const Vec3D9EF8* pos, s32 mode) { // hot
    if (self->mOwner->mEnabled) {
        EntityBase* target = FindTypedEntityOnce(world, self->mTarget, kTargetType3D9EF8);
        if (self->mHasPrev) {
            if (EntityBase* markers = FindTypedEntityOnce(world, MarkerHandle3D9EF8(target), kMarkerType3D9EF8))
                RemoveMarkers3D9EF8(markers, world, &self->mPrev, target->mHandle);
        }
        if (mode == 0) {
            bool placed = false;
            {
                f32 radius = self->mOwner->mRadius;
                if (EntityBase* m = FindTypedEntityOnce(world, MarkerHandle3D9EF8(target), kMarkerType3D9EF8)) {
                    IdList3D9EF8 args;
                    args.mIds[0] = target->mHandle;
                    args.mCount = 1;
                    placed = TryPlace3D9EF8(m, world, pos, &args, radius) & 1;
                }
            }
            if (!placed) {
                IdList3D9EF8 found;
                Owner3D9EF8* owner = self->mOwner;
                found.mCount = 0;
                f32 radius = owner->mRadius;
                if (EntityBase* m = FindTypedEntityOnce(world, MarkerHandle3D9EF8(target), kMarkerType3D9EF8))
                    Place3D9EF8(m, world, pos, owner->mParams, target->mHandle, &found, radius);  // cold
            }
        } else if (mode == 1) {  // cold
            MoveTo3D9EF8(target, world, pos, self->mOwner->mRadius);  // cold
        }
    }
    self->mPrev = *pos;  // cold
    if (!self->mHasPrev)  // cold
        self->mHasPrev = true;
}
