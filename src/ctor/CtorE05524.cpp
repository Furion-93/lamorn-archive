// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEF94 __asm__("g_71013BEF94");

struct ObjE05524 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

void InitE05524(ObjE05524* self);

// 0x7100E05524
void InitE05524(ObjE05524* self) {
    f32 v0 = At<f32>(self, 0xBC);
    f32 t0 = __builtin_fabsf(v0);
    f32 v1 = G_71013BEE0C;
    if (t0 < v1) {
        f32 v2 = At<f32>(self, 0xC0);  // cold
        f32 t1 = __builtin_fabsf(v2);  // cold
        if (!(t1 < v1)) {  // cold
            __builtin_memset((u8*)self + 0xBC, 0, 0xC);
            u64 v3 = self->mUnk08;
            u64 t2 = (u64)(v3 | 0x1000ull);
            self->mUnk08 = t2;
        } else {  // cold
            f32 v4 = At<f32>(self, 0xC4);
            f32 t3 = __builtin_fabsf(v4);
            if (!(t3 < v1)) {
                __builtin_memset((u8*)self + 0xBC, 0, 0xC);  // cold
                u64 v5 = self->mUnk08;  // cold
                u64 t4 = (u64)(v5 | 0x1000ull);  // cold
                self->mUnk08 = t4;  // cold
            }
        }
    } else {
        __builtin_memset((u8*)self + 0xBC, 0, 0xC);
        u64 v6 = self->mUnk08;
        u64 t5 = (u64)(v6 | 0x1000ull);
        self->mUnk08 = t5;
    }
    f32 v7 = At<f32>(self, 0xC8);
    f32 t6 = __builtin_fabsf(v7);
    f32 v8 = G_71013BEF94;
    if (!(t6 < v8)) {
        __builtin_memset((u8*)self + 0xC8, 0, 0xC);
        u64 v9 = self->mUnk08;
        u64 t7 = (u64)(v9 | 0x2000ull);
        self->mUnk08 = t7;
    } else {
        f32 v10 = At<f32>(self, 0xCC);
        f32 t8 = __builtin_fabsf(v10);
        if (!(t8 < v8)) {
            __builtin_memset((u8*)self + 0xC8, 0, 0xC);
            u64 v11 = self->mUnk08;
            u64 t9 = (u64)(v11 | 0x2000ull);
            self->mUnk08 = t9;
        } else {
            f32 v12 = At<f32>(self, 0xD0);  // cold
            f32 t10 = __builtin_fabsf(v12);  // cold
            if (!(t10 < v8)) {  // cold
                __builtin_memset((u8*)self + 0xC8, 0, 0xC);
                u64 v13 = self->mUnk08;
                u64 t11 = (u64)(v13 | 0x2000ull);
                self->mUnk08 = t11;
            }
        }
    }
}
