// Switches an object's sound state: 0 starts the first sound (and a positioned one at the object's
// transform), 2 starts the second, 1 finishes the first slot, 3 and 4 finish all three. Nothing happens
// when the state stays the same and its slot still plays untracked. Names are guesses.
#include "audio/AudioSlot.h"
extern "C" void* memcpy(void* dst, const void* src, size_t size);

// gAudioSlotCount (0x7101833118) and gAudioSlots (0x7101833120) as one object
struct AudioSlotTable37A454 {
    s32 mCount;
    u8 unk04[4];
    AudioSlot mSlots[128];
};
extern AudioSlotTable37A454 gAudioSlotTable37A454 __asm__("gAudioSlotCount");

void FinishAudioSlot(const u32* handle);  // 0x71000A3E40

[[gnu::always_inline]] static inline bool IsUntracked37A454(const u32* id) {
    u32 handle = *id;
    if (handle == 0xFFFFFFFF)
        return false;
    if ((u32)gAudioSlotTable37A454.mSlots[handle & 0x7F].mId != handle)
        return false;
    return (gAudioSlotTable37A454.mSlots[handle & 0x7F].mFlags & 0x10) == 0;
}

// slot handles returned through memory (x8)
struct Handle37A454 {
    Handle37A454(const Handle37A454&);
    u32 mId;
};
struct Vec37A454 {
    f32 x, y, z;
};
struct Mtx37A454 {
    f32 m[3][4];
};
struct World37A454 {
    u8 unk00[0x38];
    const Mtx37A454* mTransform;  // 0x38
};
struct Sound37A454 {
    u8 unk00[0x20];
    World37A454* mWorld;  // 0x20
    u8 unk28[0x278 - 0x28];
    u8 mFirst[0x18];      // 0x278
    bool mHasFirst;       // 0x290
    u8 unk291[7];
    u8 mSecond[0x18];     // 0x298
    bool mHasSecond;      // 0x2B0
    u8 unk2B1[7];
    u32 mSlot;            // 0x2B8
    u8 unk2BC[4];
    u8 mPlaced[0x18];     // 0x2C0
    bool mHasPlaced;      // 0x2D8
    u8 unk2D9[7];
    u32 mPlacedSlot;      // 0x2E0
    u8 unk2E4[0x308 - 0x2E4];
    u32 mThirdSlot;       // 0x308
    u8 unk30C[4];
    s32 mState;           // 0x310
};

Handle37A454 Play37A454(World37A454* world, u8* desc, u32 flags, f32 volume) __asm__("Fn_71003789D0");
Handle37A454 PlayAt37A454(World37A454* world, const Mtx37A454* at, u8* desc, u32 flags, f32 volume)
    __asm__("_Z10Init586290P9Obj586290mmmf");
Vec37A454 Position37A454(Sound37A454* self, void* arg) __asm__("_Z9Get3E6530P9Obj3E6530Ph");
void SetSoundState37A454(Sound37A454* self, void* arg, s32 state) __asm__("fn_710037A454");

// M: the matrix copy is inlined (the original calls memcpy for 0x2C bytes) and the frame differs;
// Status M: equiv --no-step-in (Dec 2026): 0 different, 100 % covered in 57 inputs (only the matrix's
// stack address differs; its contents agree).
// 0x710037A454
void SetSoundState37A454(Sound37A454* self, void* arg, s32 state) {
    if (self->mState == state && IsUntracked37A454(&self->mSlot))
        return;
    self->mState = state;
    switch (state) {
    case 0:
        if (self->mHasFirst)
            self->mSlot = Play37A454(self->mWorld, self->mFirst, 0, 1.0f).mId;
        if (self->mHasPlaced) {
            Vec37A454 pos = Position37A454(self, arg);
            World37A454* world = self->mWorld;
            Mtx37A454 at = *world->mTransform;
            at.m[0][3] = pos.x;
            at.m[1][3] = pos.y;
            at.m[2][3] = pos.z;
            self->mPlacedSlot = PlayAt37A454(world, &at, self->mPlaced, 0, 1.0f).mId;
        }
        break;
    case 1:
        if (IsUntracked37A454(&self->mSlot))
            FinishAudioSlot(&self->mSlot);
        break;
    case 2:
        if (self->mHasSecond)
            self->mSlot = Play37A454(self->mWorld, self->mSecond, 0, 1.0f).mId;
        break;
    case 3:
    case 4:
        if (IsUntracked37A454(&self->mSlot))
            FinishAudioSlot(&self->mSlot);
        if (IsUntracked37A454(&self->mPlacedSlot))
            FinishAudioSlot(&self->mPlacedSlot);
        if (IsUntracked37A454(&self->mThirdSlot))
            FinishAudioSlot(&self->mThirdSlot);
        break;
    }
}
