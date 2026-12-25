// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100067A8C(void*, void*, u32, f32) __asm__("Fn_7100067A8C");
u64 Fn_71000BC8FC(void*, void*, f32) __asm__("Fn_71000BC8FC");
u64 Fn_71000BE678(void*, void*, f32) __asm__("Fn_71000BE678");

struct ObjBC83C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x138];
    f32 mUnk170;  // 0x170
    u8 mPad174[0x8];
    f32 mUnk17C;  // 0x17C
    u8 mPad180[0x5];
    u8 mUnk185;  // 0x185
    u8 mUnk186;  // 0x186
    u8 mPad187[0x1];
    u8 mUnk188;  // 0x188
};

u64 Fn_71000BC83C(ObjBC83C* self, u8* a1, f32 f0) __asm__("Fn_71000BC83C");

// 0x71000BC83C
u64 Fn_71000BC83C(ObjBC83C* self, u8* a1, f32 f0) {
    u64 v0 = self->mUnk30;
    f32 v1 = self->mUnk17C;
    u32 v2 = (u32)At<u8>((void*)v0, 0x68);
    f32 m0;
    void* m2;
    if (v2 == 0) {
        u64 t0 = (u64)(a1) + 0x6F02E0ull;  // cold
        u64 v3 = At<u64>((void*)t0, 0x0);  // cold
        f32 v4 = At<f32>((void*)v3, 0x4);  // cold
        m0 = v4;  // cold
        m2 = a1;  // cold
    } else {
        m0 = f0;
        m2 = a1;
    }
    f32 t1 = v1 * m0;
    f32 v5 = self->mUnk170;
    f32 s0 = t1;  // s0 as the next call finds it
    u32 v6 = (u32)self->mUnk188;
    if (!(v6 != 0)) {
        u32 v7 = (u32)self->mUnk185;
        if (!(v7 == 0)) {
            u32 v8 = (u32)self->mUnk186;
            f32 t2 = (v8 == 0x0u) ? -1.0f : 1.0f;
            f32 t3 = __builtin_elementwise_fma(t1, t2, v5);
            Fn_7100067A8C(self, m2, 0x0, t3);
            s0 = JUNK_S(0);  // what the call leaves in s0
        }
    }
    u64 r1 = Fn_71000BC8FC(self, m2, s0);
    u64 v9 = self->mUnk30;
    u32 v10 = (u32)At<u8>((void*)v9, 0x64);
    if (v10 != 0) {
        return Fn_71000BE678(self, m2, v5);  // cold
    } else {
        return r1;
    }
}
