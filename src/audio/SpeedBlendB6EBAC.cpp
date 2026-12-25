// Blends a controller between two levels by how fast an object moves along the up axis relative to
// a reference speed: no movement (|speed| below 1e-3) resets the controller to 1. The object's
// velocity counts only when it moves against speed; moving down uses the second level when it is
// set. Returns the controller's value for the direction. Names are guesses.
// Status M: equiv EQUAL (95 %); the down-level select is gt instead of le (same result, NaN too), one
// register differs and the original returns through the shared exit.
#include "audio/SoundShape.h"
#include <arm_neon.h>

struct ObjectTable;
class HashedObject;
HashedObject* FindKind7AA90231(ObjectTable* world, u64 handle);  // 0x71004AE288

struct MoverB6EBAC {
    u8 _00[0x18];
    AudioVec3 mVel;  // 0x18
};
class HashedB6EBAC {
public:
    virtual void Unk00();
    u8 _vt[0xC8 - 0x10];
};
struct SourceB6EBAC {
    MoverB6EBAC* GetMover();
};

struct ParamsB6EBAC {
    u8 _00[0x98];
    f32 mRefSpeed;  // 0x98
    f32 mLow;       // 0x9C
    f32 mHigh;      // 0xA0
    f32 mHighDown;  // 0xA4
};

class ControllerB6EBAC {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual f32 Get(float32x4_t dir);  // +0x20
    virtual void Unk28();
    virtual void SetLevel(f32 level);  // +0x30
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Reset(f32 level);  // +0x60
};

class MovingB6EBAC {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual void Unk80();
    virtual void Unk88();
    virtual void Unk90();
    virtual void Unk98();
    virtual void UnkA0();
    virtual void UnkA8();
    virtual void UnkB0();
    virtual void UnkB8();
    virtual void UnkC0();
    virtual MoverB6EBAC* GetMover();  // +0xC8
};

struct ObjB6EBAC {
    u8 _00[0x10];
    ParamsB6EBAC* mParams;          // 0x10
    u8 _18[0x10];
    ControllerB6EBAC* mController;  // 0x28
};

extern const f32 kMinSpeedB6EBAC __asm__("g_71013BEF18");  // 0x71013BEF18, 1e-3

f32 BlendSpeedB6EBAC(ObjB6EBAC* self, ObjectTable* world, u64 handle, float32x4_t dir, f32 speed)
    __asm__("Fn_7100B6EBAC");
// 0x7100B6EBAC
f32 BlendSpeedB6EBAC(ObjB6EBAC* self, ObjectTable* world, u64 handle, float32x4_t dir, f32 speed) {
    if (!self->mController)
        return 1.0f;  // cold
    if (__builtin_fabsf(speed) < kMinSpeedB6EBAC) {
        self->mController->Reset(1.0f);
        return 1.0f;
    }
    MovingB6EBAC* moving = (MovingB6EBAC*)FindKind7AA90231(world, (u32)handle);
    if (!moving)
        return 1.0f;
    MoverB6EBAC* mover = moving->GetMover();
    AudioVec3 vel = mover->mVel;
    f32 high = self->mParams->mHigh;
    if (vel.y * speed >= 0.0f) {
        vel.y = 0.0f;
    } else if (vel.y < 0.0f) {
        f32 down = self->mParams->mHighDown;
        high = down > 0.0f ? down : high;
    }
    f32 prod1 = Vec3Length(&vel) * FastRecip(vgetq_lane_f32(dir, 0));
    f32 t = prod1 * FastRecip(self->mParams->mRefSpeed);
    t = 0.0f - t >= 0.0f ? 0.0f : t;
    t = t - 1.0f >= 0.0f ? 1.0f : t;
    f32 low = self->mParams->mLow;
    self->mController->SetLevel(low + t * (high - low));
    return self->mController->Get(dir);
}
