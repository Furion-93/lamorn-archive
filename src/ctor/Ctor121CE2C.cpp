// Drives a timer-like helper from a linked object: when the object of type 0xD77368BB is alive, the
// helper is reset (at once when a3 asks for it, or while a3's speed is in (0, 0.1) and the object's
// linked 0x97EE0FEA object moves fast enough), then stepped by f0 / f1; its value goes to a3 and
// a2[0], the object's speed / 80 to a2[1]. Names are guesses.
// Status M: equiv EQUAL (100 %, with --force on the speed / velocity branches); the ParamSet search
// and register choice differ.
#include "unk/ParamSet.h"
#include "world/ObjectTable.h"
#include "util/FastMath.h"

extern f32 g_71013BEC88 __asm__("g_71013BEC88");  // 0.1
extern f32 g_71013BECAC __asm__("g_71013BECAC");  // 625

struct Timer121CE2C {
    virtual void Fn00();
    virtual void Fn08();
    virtual void Reset();          // 0x10
    virtual void Fn18();
    virtual void SetB(f32 v);      // 0x20
    virtual void Fn28();
    virtual void SetA(f32 v);      // 0x30
    virtual void Start(f32 v);     // 0x38
    virtual void Fn40();
    virtual void Fn48();
    virtual f32 Value();           // 0x50
};

struct State121CE2C {
    u8 _00[0xE8];
    f32 mValue;  // 0xE8
    u8 _EC[0x13C - 0xEC];
    f32 mSpeed;  // 0x13C
    u8 _140[8];
    bool mReset;  // 0x148
};

struct Mover121CE2C : WorldObject {
    u8 _1D[0x6A0 - 0x1D];
    f32 mVel[3];  // 0x6A0
};

struct Linked121CE2C : WorldObject {
    u8 _1D[0x20 - 0x1D];
    const ParamSet* mParams;  // 0x20
    u8 _28[0x370 - 0x28];
    f32 mVel[3];  // 0x370
};

void Init121CE2C(ParamUser* self, ObjectTable* world, f32* out, State121CE2C* state, Timer121CE2C* timer,
                 f32 a, f32 b);

// 0x710121CE2C
void Init121CE2C(ParamUser* self, ObjectTable* world, f32* out, State121CE2C* state, Timer121CE2C* timer,
                 f32 a, f32 b) {  // hot
    u32 handle = self->mParams->GetCounted(0xD77368BB);
    Linked121CE2C* obj = (Linked121CE2C*)world->Find(handle, 0xD77368BB);
    if (!obj)
        return;  // cold
    bool reset = state->mReset;
    if (!reset) {
        f32 speed = state->mSpeed;  // cold
        if (speed > 0.0f && speed < g_71013BEC88) {
            u32 h2 = obj->mParams->GetCounted(0x97EE0FEA);  // cold
            Mover121CE2C* m = (Mover121CE2C*)world->Find(h2, 0x97EE0FEA);
            f32 x = 0.0f, y = 0.0f, z = 0.0f;
            if (m) {
                x = m->mVel[0];
                y = m->mVel[1];
                z = m->mVel[2];
            }
            reset = y * y + x * x + z * z >= g_71013BECAC;  // cold
        }
    }
    if (reset) {
        timer->Reset();
        timer->Start(state->mValue);
    }
    timer->SetA(a);
    timer->SetB(b);
    state->mValue = timer->Value();
    out[0] = timer->Value();
    f32 len = FastSqrt(obj->mVel[1] * obj->mVel[1] + obj->mVel[0] * obj->mVel[0] + obj->mVel[2] * obj->mVel[2]);
    out[1] = len / 80.0f;
}
