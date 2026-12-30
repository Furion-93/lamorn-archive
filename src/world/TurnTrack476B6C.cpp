// Per-frame update of a turning helper: while its owner (+0x88) is not frozen and the target (+0x90)
// is in mode 1, compares the target's direction with the horizontal direction of the object's frame;
// while they differ, advances a timer through the helper's curve and writes the angle (degrees to
// radians, scaled) into the actor (+0x80). A frozen owner resets the actor's angle once. Names are
// guesses. M: harness with every instruction covered (s3/s5 at the curve call are dead values, not
// arguments).
#include "audio/AudioVec.h"
#include "audio/Curve.h"
#include "game/EntityComponent.h"
#include "game/EntityLookup.h"
#include "game/EntityWorld.h"
#include "math/VectorMath.h"
#include "unk/ParamSet.h"
#include "world/EntityPlace.h"

extern const f32 kTiny __asm__("g_71013BEF18");  // 1e-3
extern const f32 kAngleScale __asm__("g_71013BE4D4");

struct AngleOwner;
void CopyAngle(AngleOwner* self) __asm__("_Z15CopyAngle6F6DF0P16AngleOwner6F6DF0");  // 0x71006F6DF0
AudioVec3 Direction(EntityBase* target, EntityWorld* world, u64 unk) __asm__("_Z9Get47717CP9Obj47717Cmm");
void Step(void* self, EntityWorld* world, f32 dt) __asm__("Fn_7100476E58");

struct Curves {
    u8 _00[0x68];
    SoundCurve mCurve;  // 0x68
};

struct TurnOwner {
    u8 _00[0x550];
    bool mIsStill;  // 0x550
};
struct TurnTarget {
    u8 _00[0x110];
    s32 mState;  // 0x110
};
struct AngleState {
    u8 _00[0x24];
    f32 mAngle;  // 0x24
};
struct TurningActor {
    u8 _00[0x2E8];
    AngleState** mAngleState;  // 0x2E8
};

struct Turn : ComponentWith<Curves> {
    u8 _38[0x80 - 0x38];
    u32 mActor;  // 0x80
    u8 _84[4];
    u32 mOwner;  // 0x88
    u8 _8C[4];
    u32 mTarget;  // 0x90
    u8 _94[0xF8 - 0x94];
    f32 mTime;  // 0xF8
    u8 _FC[0x138 - 0xFC];
    f32 mTurnTime;  // 0x138
    bool mFrozen;   // 0x13C
};

void TurnTrack(Turn* self, EntityWorld* world, f32 dt) __asm__("fn_7100476B6C");

// 0x7100476B6C
void TurnTrack(Turn* self, EntityWorld* world, f32 dt) {
    EntityBase* owner = GetEntityAt(world, self->mOwner);
    if (((TurnOwner*)owner)->mIsStill) {
        if (!self->mFrozen) {
            CopyAngle((AngleOwner*)GetEntityAt(world, self->mActor));
            self->mFrozen = true;
            self->mTurnTime = 0.0f;
        }
    } else {
        self->mFrozen = false;
        EntityBase* target = GetEntityAt(world, self->mTarget);
        if (((TurnTarget*)target)->mState == 1) {
            AudioVec3 want = Direction(target, world, 1);
            const EntityPlace* place = self->mEntity->mPlace;
            AudioVec3 h = {place->mToWorld.m[0][2], 0.0f, place->mToWorld.m[2][2]};
            AudioVec3 n = {0.0f, 0.0f, 0.0f};
            if (IsFinite(h.x) && IsFinite(h.z) && Dot(h, h) >= kMinLengthSq) {
                float32x4_t q = LoadVec4(&h);
                n = FromVec4(vmulxq_lane_f32(q, Rsqrt2(LengthSq2(q)), 0));
            }
            if (__builtin_fabsf(n.x - want.x) < kTiny && __builtin_fabsf(n.y - want.y) < kTiny &&
                __builtin_fabsf(n.z - want.z) < kTiny) {
                self->mTurnTime = 0.0f;
            } else {
                self->mTurnTime += dt;
                f32 y = self->mProps->mCurve.Evaluate(self->mTurnTime, nullptr);
                f32 angle = y * kDegToRad;
                EntityBase* actor = GetEntityAt(world, self->mActor);
                (*((TurningActor*)actor)->mAngleState)->mAngle = angle * kAngleScale;
            }
        }
    }
    Step(self, world, dt);
    self->mTime += dt;
}
