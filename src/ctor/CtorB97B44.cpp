// Names are guesses.
#include "types.h"

struct ObjB97B44 {
    u8 mPad00[0xB0];
    u32 mMode;  // 0xB0
};
struct StepB97B44 {
    f32 mTime;  // 0x00
    u32 mUnk04;
    u64 mUnk08;
};

u64 StepPath(ObjB97B44* self, u64 a1, u64 a2, u64 a3, const StepB97B44& step, f32 f0) __asm__("Fn_710009D860");
u64 NearestOnTrack(ObjB97B44* self, u64 a1, u64 a2, u64 a3, const StepB97B44& step, f32 f0) __asm__("Fn_71001A11A0");
u64 Fn_71001A3224(ObjB97B44* self, u64 a1, u64 a2, u64 a3, const StepB97B44& step, f32 f0) __asm__("Fn_71001A3224");
u64 InitB97B44(ObjB97B44* self, u64 a1, u64 a2, u64 a3, StepB97B44 step, f32 f0)
    __asm__("_Z10InitB97B44P9ObjB97B44mmmmmffffffff");

// 0x7100B97B44
[[gnu::cold]] u64 InitB97B44(ObjB97B44* self, u64 a1, u64 a2, u64 a3, StepB97B44 step, f32 f0) {
    u32 mode = self->mMode;
    if (mode == 2 || !(step.mTime > 0.0f)) {
        if (mode != 3)
            return StepPath(self, a1, a2, a3, step, f0);
        return NearestOnTrack(self, a1, a2, a3, step, f0);  // count 100
    }
    return Fn_71001A3224(self, a1, a2, a3, step, f0);  // count 300
}
