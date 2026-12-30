// Blends an animation (or another controlled value) by how fast an object moves: without a speed the controller goes
// back to 1; else its level lies between two, by the object's velocity against a reference speed. The vertical part
// counts only against the given speed, and falling can have a level of its own. Returns the controller's value for the
// direction. Not sound. Names are guesses.
// Status M: equiv EQUAL (95 %); the down-level select is gt instead of le (same result, NaN too), one
// register differs and the original returns through the shared exit.
#include "audio/SoundShape.h"
#include "math/Abs.h"
#include "math/MinMax.h"
#include "util/VirtualSlots.h"
#include <arm_neon.h>

struct EntityWorld;
class HashedObject;
HashedObject* FindObject(EntityWorld* world, u64 handle)
    __asm__("_Z16FindKind7AA90231P11ObjectTablem");  // 0x71004AE288

struct Mover {
    u8 _00[0x18];
    AudioVec3 mVel;  // 0x18
};

struct Params {
    u8 _00[0x98];
    f32 mRefSpeed;  // 0x98
    f32 mLow;       // 0x9C
    f32 mHigh;      // 0xA0
    f32 mHighDown;  // 0xA4
};

class Controller : public VirtualSlots<4> {
public:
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

class Moving : public VirtualSlots<25> {
public:
    virtual Mover* GetMover();  // +0xC8
};

struct SpeedBlend {
    u8 _00[0x10];
    Params* mParams;          // 0x10
    u8 _18[0x10];
    Controller* mController;  // 0x28
};

extern const f32 kMinSpeed __asm__("g_71013BEF18");  // 0x71013BEF18, 1e-3

f32 BlendSpeed(SpeedBlend* self, EntityWorld* world, u64 handle, float32x4_t dir, f32 speed)
    __asm__("Fn_7100B6EBAC");
// 0x7100B6EBAC
f32 BlendSpeed(SpeedBlend* self, EntityWorld* world, u64 handle, float32x4_t dir, f32 speed) {
    if (!self->mController)
        return 1.0f;  // cold
    if (Abs(speed) < kMinSpeed) {
        self->mController->Reset(1.0f);
        return 1.0f;
    }
    Moving* moving = (Moving*)FindObject(world, (u32)handle);
    if (!moving)
        return 1.0f;
    Mover* mover = moving->GetMover();
    AudioVec3 vel = mover->mVel;
    f32 high = self->mParams->mHigh;
    if (vel.y * speed >= 0.0f) {
        vel.y = 0.0f;
    } else if (vel.y < 0.0f) {
        f32 down = self->mParams->mHighDown;
        high = down > 0.0f ? down : high;
    }
    f32 relative = Vec3Length(&vel) * FastRecip(vgetq_lane_f32(dir, 0));
    f32 t = relative * FastRecip(self->mParams->mRefSpeed);
    t = Clamp01(t);
    f32 low = self->mParams->mLow;
    self->mController->SetLevel(low + t * (high - low));
    return self->mController->Get(dir);
}
