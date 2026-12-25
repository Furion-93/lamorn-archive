// Aims a mover at a point short of its predicted position: the direction from the other object's
// predicted position to the mover's is normalised (its length goes to vtable slot 7 of the controller),
// and the controller's slot 4 turns the given distance into the offset backwards along it.
// Names are guesses.
#include "audio/AudioVec.h"

bool CanNormalizeVec(const AudioVec3* v);  // 0x7100490D48

struct Mover7F0034;
struct Aimer77F2B0;
void AimAt7F0034(const AudioVec3* target, Mover7F0034* self, const AudioVec3* up)
    __asm__("_Z11AimAt77F2B0PK9AudioVec3P11Aimer77F2B0S1_");

struct Tracked7F0034;
AudioVec3 PredictOwner7F0034(Tracked7F0034* other) __asm__("Fn_71007F0134");
AudioVec3 PredictMover7F0034(const Mover7F0034* mover) __asm__("_ZNK11Mover7F01407PredictEv");

extern const AudioVec3 kUnitY7F0034 __asm__("g_71013BFA88");  // {0, 1, 0}

struct Controller7F0034 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual f32 Offset(f32 distance);  // 0x20
    virtual void Unk28();
    virtual void Unk30();
    virtual void SetLength(f32 length);  // 0x38
};

struct Aim7F0034 {
    u8 unk00[0x18];
    Controller7F0034* mController;  // 0x18
};

// M: s10 / s11 swapped for the predicted x and y
// 0x71007F0034
void AimAhead7F0034(Aim7F0034* self, f32 distance, void* unused, Tracked7F0034* other, Mover7F0034* mover) {
    AudioVec3 from = PredictOwner7F0034(other);
    AudioVec3 to = PredictMover7F0034(mover);
    AudioVec3 dir = {to.x - from.x, to.y - from.y, to.z - from.z};
    f32 length = 0.0f;
    if (CanNormalizeVec(&dir))
        length = Normalize(&dir);
    self->mController->SetLength(length);
    f32 offset = self->mController->Offset(distance);
    AudioVec3 back = {offset * dir.x, offset * dir.y, offset * dir.z};
    AudioVec3 target = {to.x - back.x, to.y - back.y, to.z - back.z};
    AimAt7F0034(&target, mover, &kUnitY7F0034);
}
