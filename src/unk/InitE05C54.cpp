#include "unk/InitE05E90.h"

// Makes a body of the physics (phys::Body in physics/Physics.h): what InitBodyState sets up, the state the simulation
// works on with the same values, and an empty list of the bodies it ignores. Names are guesses.
struct Key {
    u32 mWords[6];
};

extern const Key kNoKey __asm__("g_71013C2E70");  // 0x71013C2E70

struct Body {
    BodyStart mStart;            // 0x0000
    u8 _pad[0xDB8 - sizeof(BodyStart)];
    void* mUnkDB8[4];           // 0x0DB8
    u8 mNext[0x1B80 - 0xDD8];   // 0x0DD8, MotionState
    u8 mIgnored[0x204];         // 0x1B80
    Key mKey;                   // 0x1D84
    u8 mUnk1D9C;                // 0x1D9C
};

void InitBody(Body* self, const Handle& shape, void* surface, u32 unk00C, void* mover, void* unk178, void* collidesWith,
              void* bodyGroups, void* filter, void* unk0F8, void* unk0EC, const Matrix34& mtx, const u32* entity,
              const u32* unk008, u32 isActive, f32 mass) __asm__("Fn_7100E05C54");  // 0x7100E05C54

// M: equiv EQUAL (63 inputs, 100 %/100 %, with the callees native); 120 diffs: register choice and
// which arguments stay in stack slots.
// 0x7100E05C54
void InitBody(Body* self, const Handle& shape, void* surface, u32 unk00C, void* mover,
              void* unk178, void* collidesWith, void* bodyGroups, void* filter, void* unk0F8, void* unk0EC,
              const Matrix34& mtx, const u32* entity, const u32* unk008, u32 isActive, f32 mass) {
    InitBodyState(&self->mStart, shape, surface, unk00C, mover, unk178, collidesWith, bodyGroups, filter, unk0F8,
                  unk0EC, mtx, entity, unk008, isActive, mass);
    self->mUnkDB8[0] = nullptr;
    self->mUnkDB8[1] = nullptr;
    self->mUnkDB8[2] = nullptr;
    self->mUnkDB8[3] = nullptr;
    Vec3 pos = PositionOf(mtx);
    Quat rot;
    Rotation rotation = RotationOf(mtx);
    rot = RotationToQuat(rotation);
    Vec3 lastPos = PositionOf(mtx);
    Quat lastRot;
    Rotation lastRotation = RotationOf(mtx);
    lastRot = RotationToQuat(lastRotation);
    InitMotionState((MotionState*)self->mNext, &pos, &rot, &lastPos, &lastRot,  // inline ~TRef
                    &kZero, &kZero, &kZero, &kZero, &kZero, &kZero, &kZero, &kZero, &kZero, &kZero, &kZero,
                    unk0EC, unk0F8, &kZero, 1, 0, isActive, surface, shape, mover, unk178, collidesWith,
                    bodyGroups, filter, mass, 0.0f, 0.0f, kFriction);
    __builtin_memset(self->mIgnored, 0, sizeof(self->mIgnored));
    self->mKey = kNoKey;
    self->mUnk1D9C = 0;
}
