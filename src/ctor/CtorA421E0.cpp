// Update step of a timed state (called through a member function pointer): a pending reset (+0x29D)
// runs InitA4259C first; with no step and mode set (+0x290 / +0x2A1 both 0) it waits until the clock
// passes the start time (+0x268) plus the configured delay and then starts (A42470, then A42738 with
// 1); with a valid step (1..config +0xD4) and mode <= 5 it advances by dt (A422D0). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

struct ConfigA421E0 {
    u8 mPad0[0xD4];
    s32 mNumSteps;  // 0xD4
    u8 mPadD8[0x1C];
    f32 mDelay;  // 0xF4
};

struct ObjA421E0 {
    u8 mPad0[0x30];
    ConfigA421E0* mConfig;  // 0x30
    u8 mPad38[0x230];
    f64 mStartTime;  // 0x268
    u8 mPad270[0x20];
    s32 mStep;  // 0x290
    u8 mPad294[0x5];
    u8 mUnk299;  // 0x299
    u8 mPad29A[0x3];
    u8 mResetPending;  // 0x29D
    u8 mPad29E[0x3];
    u8 mMode;  // 0x2A1
};

u8* Fn_71004DB120(void* ctx) __asm__("Fn_71004DB120");
void Fn_7100A422D0(ObjA421E0* self, void* ctx, f32 dt) __asm__("Fn_7100A422D0");
void Fn_7100A42470(ObjA421E0* self, void* ctx) __asm__("Fn_7100A42470");
void Fn_7100A42738(ObjA421E0* self, void* ctx, u32 a2) __asm__("Fn_7100A42738");
void InitA4259C(ObjA421E0* self, void* ctx) __asm__("_Z10InitA4259CP9ObjA4259Cm");

// The original symbol keeps gen_ctor's name: only the first float (dt) is used.
void InitA421E0(ObjA421E0* self, unsigned long ctx, f32 dt, f32, f32, f32, f32, f32, f32, f32);

// 0x7100A421E0
void InitA421E0(ObjA421E0* self, unsigned long ctx_, f32 dt, f32, f32, f32, f32, f32, f32, f32) {
    void* ctx = (void*)ctx_;
    if (self->mResetPending) {
        InitA4259C(self, ctx);  // cold
        self->mResetPending = 0;  // cold
    }
    s32 step = self->mStep;  // hot 100000
    self->mUnk299 = 0;
    u8 mode = self->mMode;
    if (step == 0 && mode == 0) {
        f64 now = At<f64>(Fn_71004DB120(ctx), 0x7F600);  // count 100
        if (now > self->mStartTime + (f64)self->mConfig->mDelay) {  // count 100
            Fn_7100A42470(self, ctx);
            Fn_7100A42738(self, ctx, 1);
        }
        return;
    }
    if (step < 1 || step > self->mConfig->mNumSteps)
        return;
    if (mode <= 5)
        Fn_7100A422D0(self, ctx, dt);  // warm 1
}
