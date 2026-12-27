// Aims a mover at a point short of its predicted position: the direction from the other object's
// predicted position to the mover's is normalised (its length goes to vtable slot 7 of the controller),
// and the controller's slot 4 turns the given distance into the offset backwards along it.
// Names are guesses.
#include "audio/AudioVec.h"

bool CanNormalizeVec(const AudioVec3* v);  // 0x7100490D48

struct Mover;
struct Aimer;
void AimAt(const AudioVec3* target, Mover* self,
           const AudioVec3* up) __asm__("_Z11AimAt77F2B0PK9AudioVec3P11Aimer77F2B0S1_");

struct Tracked;
AudioVec3 PredictOwner(Tracked* other) __asm__("Fn_71007F0134");
AudioVec3 PredictMover(const Mover* mover) __asm__("_ZNK11Mover7F01407PredictEv");

extern const AudioVec3 kUnitY __asm__("g_71013BFA88");  // {0, 1, 0}

struct Controller {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual f32 Offset(f32 distance);  // 0x20
    virtual void Unk28();
    virtual void Unk30();
    virtual void SetLength(f32 length);  // 0x38
};

struct Aim {
    u8 unk00[0x18];
    Controller* mController;  // 0x18
};

void AimAhead(Aim* self, f32 distance, void* unused, Tracked* other,
              Mover* mover) __asm__("_Z14AimAhead7F0034P9Aim7F0034fPvP13Tracked7F0034P11Mover7F0034");

// M: s10 / s11 swapped for the predicted x and y
// 0x71007F0034
void AimAhead(Aim* self, f32 distance, void* unused, Tracked* other, Mover* mover) {
    AudioVec3 from = PredictOwner(other);
    AudioVec3 to = PredictMover(mover);
    AudioVec3 dir = {to.x - from.x, to.y - from.y, to.z - from.z};
    f32 length = 0.0f;
    if (CanNormalizeVec(&dir))
        length = Normalize(&dir);
    self->mController->SetLength(length);
    f32 offset = self->mController->Offset(distance);
    AudioVec3 back = {offset * dir.x, offset * dir.y, offset * dir.z};
    AudioVec3 target = {to.x - back.x, to.y - back.y, to.z - back.z};
    AimAt(&target, mover, &kUnitY);
}
