// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
Floats3f Fn_71000EE680(void*, u64) __asm__("Fn_71000EE680");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjB41794 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x34];
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    f32 mUnk58;  // 0x58
};

struct RetB41794 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
};

RetB41794 Fn_7100B41794(ObjB41794* self, u64 a1) __asm__("Fn_7100B41794");

// 0x7100B41794
RetB41794 Fn_7100B41794(ObjB41794* self, u64 a1) {
    RetB41794 ret;
    f32 v0 = self->mUnk50;
    f32 t0 = __builtin_fabsf(v0);
    f32 v1 = At<f32>(G_71013BEE0C, 0);
    if (t0 < v1) {
        f32 v2 = self->mUnk54;  // cold
        f32 t1 = __builtin_fabsf(v2);  // cold
        if (!(t1 < v1)) {  // cold
            u64 v3 = self->mUnk00;  // cold
            u64 v4 = self->mUnk08;  // cold
            u64 v5 = self->mUnk10;  // cold
            ret.mUnk00 = v3;  // cold
            ret.mUnk08 = v4;  // cold
            u32 v6 = self->mUnk18;  // cold
            ret.mUnk10 = v5;  // cold
            ret.mUnk18 = v6;  // cold
            Floats3f r0 = Fn_71000EE680(self, a1);  // cold
            ret.mUnk1C = r0.f0;  // cold
            ret.mUnk20 = r0.f1;  // cold
            ret.mUnk24 = r0.f2;  // cold
            return ret;  // cold
        } else {
            f32 v7 = self->mUnk58;  // cold
            f32 t2 = __builtin_fabsf(v7);  // cold
            if (!(t2 < v1)) {  // cold
                u64 v8 = self->mUnk00;  // cold
                u64 v9 = self->mUnk08;  // cold
                u64 v10 = self->mUnk10;  // cold
                ret.mUnk00 = v8;  // cold
                ret.mUnk08 = v9;  // cold
                u32 v11 = self->mUnk18;  // cold
                ret.mUnk10 = v10;  // cold
                ret.mUnk18 = v11;  // cold
                Floats3f r1 = Fn_71000EE680(self, a1);  // cold
                ret.mUnk1C = r1.f0;  // cold
                ret.mUnk20 = r1.f1;  // cold
                ret.mUnk24 = r1.f2;  // cold
                return ret;  // cold
            } else {
                Fn_memcpy(&ret, self, 0x28);  // cold
                return ret;  // cold
            }
        }
    } else {
        u64 v12 = self->mUnk00;
        u64 v13 = self->mUnk08;
        u64 v14 = self->mUnk10;
        ret.mUnk00 = v12;
        ret.mUnk08 = v13;
        u32 v15 = self->mUnk18;
        ret.mUnk10 = v14;
        ret.mUnk18 = v15;
        Floats3f r3 = Fn_71000EE680(self, a1);
        ret.mUnk1C = r3.f0;
        ret.mUnk20 = r3.f1;
        ret.mUnk24 = r3.f2;
        return ret;
    }
}
