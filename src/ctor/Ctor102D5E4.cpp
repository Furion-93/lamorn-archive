// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE734 __asm__("g_71013BE734");
u64 Fn_71000AD608(void*, u64) __asm__("Fn_71000AD608");
void Fn_7100E36D90(void*, void*, void*) __asm__("Fn_7100E36D90");
void Fn_710102D750(void*, f32) __asm__("Fn_710102D750");
Floats3f Fn_710102D790(void*, void*) __asm__("Fn_710102D790");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj102D5E4 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x15];
    u8 mUnk35;  // 0x35
    u8 mPad36[0x32];
    u64 mUnk68;  // 0x68
    u8 mPad70[0x19C];
    u8 mUnk20C;  // 0x20C
    u8 mPad20D[0x3DB];
    u8 mUnk5E8;  // 0x5E8
};

u64 Init102D5E4(Obj102D5E4* self, u64 a1);

// 0x710102D5E4
u64 Init102D5E4(Obj102D5E4* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    u64 r0 = Fn_71000AD608(self, a1);
    u32 v0 = (u32)self->mUnk35;
    u64 m29;
    if (((v0 >> 0) & 1) != 0) {
        u64 v1 = self->mUnk18;
        Fn_memcpy((u8*)self + 0xB0, (u8*)v1 + 0x8, 0x30);
        f32 v2 = At<f32>((void*)v1, 0x44);
        Fn_710102D750(self, v2);
        u32 v3 = (u32)self->mUnk20C;
        u32 t0 = (u32)(v3 & 0xFFFFFFF7u);
        u32 v4 = (u32)At<u8>((void*)v1, 0x49);
        u32 t1 = (u32)(t0 | (v4 << 3));
        self->mUnk20C = (u8)t1;
        u32 v5 = (u32)self->mUnk5E8;
        if (!(v5 == 0)) {
            f32 v6 = At<f32>((void*)v1, 0x5C);
            if (!(!(v6 > 0.0f))) {
                f32 v7 = G_71013BE734;
                u64 v8 = At<u64>((void*)v1, 0x60);
                At<u64>(frame, 0x10) = v8;
                u32 v9 = At<u32>((void*)v1, 0x68);
                f32 t2 = __builtin_elementwise_fma(v6, v7, 0.0f);
                At<u32>(frame, 0x18) = v9;
                At<f32>(frame, 0x1C) = t2;
                Floats3f r3 = Fn_710102D790(self, (u8*)v1 + 0x50);
                At<f32>(frame, 0x0) = r3.f0;
                At<u32>(frame, 0x4) = 0x0;
                At<f32>(frame, 0x8) = r3.f1;
                At<f32>(frame, 0xC) = r3.f2;
                Fn_7100E36D90((u8*)self + 0x258, (frame + 0x0), (frame + 0x10));
            }
            f32 v10 = At<f32>((void*)v1, 0x7C);
            if (!(!(v10 > 0.0f))) {
                f32 v11 = G_71013BE734;
                u64 v12 = At<u64>((void*)v1, 0x80);
                At<u64>(frame, 0x10) = v12;
                u32 v13 = At<u32>((void*)v1, 0x88);
                f32 t3 = __builtin_elementwise_fma(v10, v11, 0.0f);
                At<u32>(frame, 0x18) = v13;
                At<f32>(frame, 0x1C) = t3;
                Floats3f r5 = Fn_710102D790(self, (u8*)v1 + 0x70);
                At<f32>(frame, 0x0) = r5.f0;
                At<u32>(frame, 0x4) = 0x0;
                At<f32>(frame, 0x8) = r5.f1;
                At<f32>(frame, 0xC) = r5.f2;
                Fn_7100E36D90((u8*)self + 0x258, (frame + 0x0), (frame + 0x10));
            }
        }
        u64 v14 = self->mUnk68;
        u64 m23;
        if (v14 == 0) {
            m23 = v14;
        } else {
            u64 v15 = At<u64>((void*)v14, 0x0);
            u64 v16 = At<u64>((void*)v15, 0x20);
            u64 r7 = ((u64 (*)(u64, u64, f32))v16)(v14, 0x60, JUNK_S(0));
            if (!(r7 == 0)) {
                f32 v17 = At<f32>((void*)v1, 0x98);
                u64 v18 = At<u64>((void*)v1, 0x90);
                At<u64>((void*)r7, 0x30) = v18;
                At<f32>((void*)r7, 0x38) = v17;
                f32 v19 = At<f32>((void*)v1, 0x9C);
                At<f32>((void*)r7, 0x3C) = v19;
                f32 v20 = At<f32>((void*)v1, 0xA8);
                u64 v21 = At<u64>((void*)v1, 0xA0);
                At<u64>((void*)r7, 0x80) = v21;
                At<f32>((void*)r7, 0x88) = v20;
            }
            m23 = r7;
        }
        m29 = m23;
    } else {
        m29 = r0;
    }
    return m29;
}
