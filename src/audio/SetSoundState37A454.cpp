// The sounds of the beam component (UpdateSound3777E4.cpp): state 0 plays the start sound and one at the beam's
// position, 2 the stop sound, 1 ends the current one, 3 and 4 end all three. Nothing happens when the state stays the
// same and its sound still plays. Names are guesses.
#include "audio/AudioSlot.h"
#include "math/MatrixMath.h"
#include "math/Types.h"
#include "util/CString.h"

// slot handles returned through memory (x8)
struct Handle {
    Handle(const Handle&);
    u32 mId;
};
struct Entity {
    u8 unk00[0x38];
    const Matrix34* mTransform;  // 0x38
};
// as in src/audio/UpdateSound3777E4.cpp
enum BeamState { kBeamStarting, kBeamRunning, kBeamStopping, kBeamOff };

struct Beam {
    u8 unk00[0x20];
    Entity* mEntity;        // 0x20
    u8 unk28[0x278 - 0x28];
    u8 mStartSound[0x18];   // 0x278
    bool mHasStartSound;    // 0x290
    u8 unk291[7];
    u8 mStopSound[0x18];    // 0x298
    bool mHasStopSound;     // 0x2B0
    u8 unk2B1[7];
    u32 mMainSlot;          // 0x2B8
    u8 unk2BC[4];
    u8 mPlacedSound[0x18];  // 0x2C0
    bool mHasPlacedSound;   // 0x2D8
    u8 unk2D9[7];
    u32 mPlacedSlot;        // 0x2E0
    u8 unk2E4[0x308 - 0x2E4];
    u32 mHitSlot;           // 0x308
    u8 unk30C[4];
    s32 mSoundState;        // 0x310
};

Handle Play(Entity* entity, u8* desc, u32 flags, f32 volume) __asm__("Fn_71003789D0");
Handle PlayAt(Entity* entity, const Matrix34* at, u8* desc, u32 flags, f32 volume)
    __asm__("_Z10Init586290P9Obj586290mmmf");
Vec3 Position(Beam* self, void* arg) __asm__("_Z9Get3E6530P9Obj3E6530Ph");
void SetBeamSound(Beam* self, void* arg, s32 state) __asm__("fn_710037A454");

// M: the matrix copy is inlined (the original calls memcpy for 0x2C bytes) and the frame differs;
// Status M: equiv --no-step-in (Dec 2026): 0 different, 100 % covered in 57 inputs (only the matrix's
// stack address differs; its contents agree).
// 0x710037A454
void SetBeamSound(Beam* self, void* arg, s32 state) {
    if (self->mSoundState == state && IsSlotPlayingInline(&self->mMainSlot))
        return;
    self->mSoundState = state;
    switch (state) {
    case kBeamStarting:
        if (self->mHasStartSound)
            self->mMainSlot = Play(self->mEntity, self->mStartSound, 0, 1.0f).mId;
        if (self->mHasPlacedSound) {
            Vec3 pos = Position(self, arg);
            Entity* entity = self->mEntity;
            Matrix34 at = *entity->mTransform;
            SetPositionOf(at, pos);
            self->mPlacedSlot = PlayAt(entity, &at, self->mPlacedSound, 0, 1.0f).mId;
        }
        break;
    case kBeamRunning:
        if (IsSlotPlayingInline(&self->mMainSlot))
            FinishAudioSlot(&self->mMainSlot);
        break;
    case kBeamStopping:
        if (self->mHasStopSound)
            self->mMainSlot = Play(self->mEntity, self->mStopSound, 0, 1.0f).mId;
        break;
    case kBeamOff:
    case 4:
        if (IsSlotPlayingInline(&self->mMainSlot))
            FinishAudioSlot(&self->mMainSlot);
        if (IsSlotPlayingInline(&self->mPlacedSlot))
            FinishAudioSlot(&self->mPlacedSlot);
        if (IsSlotPlayingInline(&self->mHitSlot))
            FinishAudioSlot(&self->mHitSlot);
        break;
    }
}
