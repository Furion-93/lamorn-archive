// Per-frame update of a turning helper: while its owner (+0x88) is not frozen and the target (+0x90)
// is in mode 1, compares the target's direction with the horizontal direction of the object's frame;
// while they differ, advances a timer through the helper's curve and writes the angle (degrees to
// radians, scaled) into the actor (+0x80). A frozen owner resets the actor's angle once. Names are
// guesses. M: harness with every instruction covered (s3/s5 at the curve call are dead values, not
// arguments).
#include "audio/AudioVec.h"
#include "audio/Curve.h"
#include "game/EntityWorld.h"

extern const f32 kTiny476B6C __asm__("g_71013BEF18");          // 1e-3
extern const f32 kGraphDegToRad;                               // 0x71013BEF24
extern const f32 kAngleScale476B6C __asm__("g_71013BE4D4");

struct AngleOwner6F6DF0;
void CopyAngle6F6DF0(AngleOwner6F6DF0* self);  // 0x71006F6DF0
AudioVec3 Direction47717C(EntityBase* target, EntityWorld* world, u64 a2) __asm__("_Z9Get47717CP9Obj47717Cmm");
void Step476E58(void* self, EntityWorld* world, f32 dt) __asm__("Fn_7100476E58");

struct Curves476B6C {
    u8 _00[0x68];
    SoundCurve mCurve;  // 0x68
};

struct Turn476B6C {
    u8 _00[0x20];
    u8* mFrame;              // 0x20, transform at +0x38
    u8 _28[8];
    Curves476B6C* mCurves;   // 0x30
    u8 _38[0x80 - 0x38];
    u32 mActor;              // 0x80
    u8 _84[4];
    u32 mOwner;              // 0x88
    u8 _8C[4];
    u32 mTarget;             // 0x90
    u8 _94[0xF8 - 0x94];
    f32 mTime;               // 0xF8
    u8 _FC[0x138 - 0xFC];
    f32 mTurnTime;           // 0x138
    bool mFrozen;            // 0x13C
};

static inline EntityBase* At476B6C(EntityWorld* world, u32 handle) {
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    e->GetTypeId();
    return e;
}

void TurnTrack476B6C(Turn476B6C* self, EntityWorld* world, f32 dt) __asm__("fn_7100476B6C");

// 0x7100476B6C
void TurnTrack476B6C(Turn476B6C* self, EntityWorld* world, f32 dt) {
    EntityBase* owner = At476B6C(world, self->mOwner);
    if (*((u8*)owner + 0x550)) {
        if (!self->mFrozen) {
            CopyAngle6F6DF0((AngleOwner6F6DF0*)At476B6C(world, self->mActor));
            self->mFrozen = true;
            self->mTurnTime = 0.0f;
        }
    } else {
        self->mFrozen = false;
        EntityBase* target = At476B6C(world, self->mTarget);
        if (*(s32*)((u8*)target + 0x110) == 1) {
            AudioVec3 want = Direction47717C(target, world, 1);
            const f32* frame = *(const f32**)(self->mFrame + 0x38);
            AudioVec3 h = {frame[2], 0.0f, frame[10]};
            AudioVec3 n = {0.0f, 0.0f, 0.0f};
            if (IsFiniteF(h.x) && IsFiniteF(h.z) && h.x * h.x + h.y * h.y + h.z * h.z >= kSegmentEpsilon) {
                float32x4_t q = LoadVec4(&h);
                n = FromVec4(vmulxq_lane_f32(q, Rsqrt2(LengthSq2(q)), 0));
            }
            if (__builtin_fabsf(n.x - want.x) < kTiny476B6C && __builtin_fabsf(n.y - want.y) < kTiny476B6C &&
                __builtin_fabsf(n.z - want.z) < kTiny476B6C) {
                self->mTurnTime = 0.0f;
            } else {
                self->mTurnTime += dt;
                f32 y = self->mCurves->mCurve.Evaluate(self->mTurnTime, nullptr);
                f32 angle = y * kGraphDegToRad;
                EntityBase* actor = At476B6C(world, self->mActor);
                f32* out = **(f32***)((u8*)actor + 0x2E8);
                out[9] = angle * kAngleScale476B6C;
            }
        }
    }
    Step476E58(self, world, dt);
    self->mTime += dt;
}
