// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

f32 Fn_71006D8A28(void*, u64, u64, u64, u64, u64) __asm__("Fn_71006D8A28");
f32 Fn_71006D8B58(void*, u64, u64) __asm__("Fn_71006D8B58");
void Fn_71006D8BE4(void*, u64) __asm__("Fn_71006D8BE4");
f32 Fn_71006D8E3C(void*, u64) __asm__("Fn_71006D8E3C");

struct Obj6D8950 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad08[0x30];
    u32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    u32 mUnk40;  // 0x40
};

f32 Fn_71006D8950(Obj6D8950* self, u64 a1, u64 a2, u32 a3, u64 a4, u64 a5, f32 f0) __asm__("Fn_71006D8950");

// 0x71006D8950
f32 Fn_71006D8950(Obj6D8950* self, u64 a1, u64 a2, u32 a3, u64 a4, u64 a5, f32 f0) {
    u32 v0 = self->mUnk00;
    if ((v0 | (u32)a3) == 0) {
        return f0;
    }
    if ((u32)a3 == 5) {
        goto tail0;
    } else {
        if (!(f0 > 0.0f)) {
            goto tail0;
        } else {
            if (v0 != 5) {
                if (v0 != 0) {  // warm 10
                    if ((u32)a3 != 0) {
                        goto tail0;
                    } else {
                        self->mUnk04 = 0;
                        self->mUnk38 = 0;
                        self->mUnk3C = f0;
                        self->mUnk40 = (u32)a2;
                        return Fn_71006D8E3C(self, (u64)v0);
                    }
                } else {  // warm 10
                    self->mUnk00 = (u32)a3;
                    self->mUnk04 = (u32)a3;
                    self->mUnk38 = 0;
                    self->mUnk3C = f0;
                    self->mUnk40 = (u32)a2;
                    Fn_71006D8BE4(self, a4);
                    return Fn_71006D8B58(self, (u64)(u32)a3, a5);
                }
            } else {
                goto tail0;
            }
        }
    }
    tail0:;
    {
        return Fn_71006D8A28(self, a1, (u64)a2 & 0xFFFFFFFFull, (u64)(u32)a3, a4, a5);
    }
}
