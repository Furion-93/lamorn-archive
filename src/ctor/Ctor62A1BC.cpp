// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C2E70[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern u8 G_71017DBFF8[] __asm__("g_71017DBFF8");
extern u8 G_71017DC030[] __asm__("g_71017DC030");
extern u8 G_7101822DC8[] __asm__("g_7101822DC8") __attribute__((aligned(8)));
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_7100628410(void*, u64, u64, u64, u32, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100628410");
u32 Fn_71006285EC(u64) __asm__("Fn_71006285EC");
f32 Fn_710062A624(u64) __asm__("Fn_710062A624");
u32 Fn_710062A630(f32, f32) __asm__("Fn_710062A630");
u64 Fn_710062A644(void*, u64, f32, f32, f32, f32) __asm__("Fn_710062A644");
Floats4f Fn_710062A728(u64, u64, f32, f32, f32, f32) __asm__("Fn_710062A728");
u32 Fn_7100849690(u64, f32, f32) __asm__("Fn_7100849690");
u32 Fn_71009694D0() __asm__("Fn_71009694D0");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Floats4f Fn_Init62A4D0(void*, u64) __asm__("_Z10Init62A4D0P9Obj62A4D0m");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj62A1BC {
    void* mUnk00;  // 0x00
    u8 mPad8[0x98];
    u64 mUnkA0;  // 0xA0
    u32 mUnkA8;  // 0xA8
    u32 mUnkAC;  // 0xAC
    u8 mPadB0[0x8];
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u32 mUnkF8;  // 0xF8
    u32 mUnkFC;  // 0xFC
    u32 mUnk100;  // 0x100
    u32 mUnk104;  // 0x104
    u8 mUnk108;  // 0x108
    u8 mPad109[0x7];
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u32 mUnk120;  // 0x120
    u8 mUnk124;  // 0x124
};

u64 Fn_710062A1BC(Obj62A1BC* self, u64 a1, u64 a2, u64 a3, u64 a4, u8* a5, u8* a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710062A1BC");

// 0x710062A1BC
u64 Fn_710062A1BC(Obj62A1BC* self, u64 a1, u64 a2, u64 a3, u64 a4, u8* a5, u8* a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x30];
    Fn_7100628410(self, a1, a2, a4, (u64)(u32)a7, f0, f1, f2, f3, f4, f5, f6, f7);
    self->mUnkA0 = a3;
    self->mUnk00 = G_71017DBFF8;
    u64 v0 = At<u64>(a6, 0x0);
    f32 r1 = Fn_710062A624(v0);
    f32 v1 = At<f32>(a5, 0x124);
    u32 r2 = Fn_710062A630(r1, v1);
    self->mUnkA8 = r2;
    u32 r3 = Fn_71006285EC(a4);
    u32 r4 = Fn_71006285EC(a4);
    u32 t0 = (u32)(r4 * r3);
    self->mUnkC0 = 0x0;
    self->mUnkB8 = 0x0;
    self->mUnk100 = 0x0;
    self->mUnkAC = t0;
    self->mUnkD8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkE0 = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0xB0) = 0x0;
    self->mUnkE8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkF0 = 0xFFFFFFFFFFFFFFFF;
    u32 v2 = self->mUnkA8;
    u32 t1 = (u32)((s32)v2 >> 1);
    self->mUnkF8 = t1;
    self->mUnkFC = t1;
    self->mUnkC8 = 0x0;
    self->mUnkD0 = 0x0;
    u32 r5 = Fn_71009694D0();
    self->mUnk104 = r5;
    self->mUnk108 = 0x0;
    self->mUnk120 = 0x3F800000;
    self->mUnk124 = 0x0;
    self->mUnk110 = 0x0;
    self->mUnk118 = 0x0;
    u64 v3 = At<u64>(a6, 0x0);
    f32 r6 = Fn_710062A624(v3);
    f32 v4 = At<f32>(a5, 0x124);
    At<void*>(frame, 0x28) = a5;
    u32 v5 = At<u32>(a5, 0x120);
    u32 r7 = Fn_7100849690((u64)v5, r6, v4);
    u32 v6 = self->mUnkA8;
    self->mUnk100 = r7;
    At<void*>(frame, 0x0) = (u8*)self + 0xB0;
    u32 t2 = (u32)(v6 * v6);
    Floats4f r8 = Fn_710062A728((u64)((u64)self + 0xB0), (u64)t2, 0.0f, 0.0f, 0.0f, 0.0f);
    u64 r9 = Fn_710062A644((u8*)self + 0xC0, (u64)t2, r8.f0, r8.f1, r8.f2, r8.f3);
    u64 m48;
    if (v6 == 0) {
        m48 = r9;
    } else {
        u32 t3 = (u32)((t2 > 0x1u) ? t2 : 0x0u + 1);
        At<u32>(frame, 0x24) = t3;
        u64 v7 = At<u64>(G_71013C2E70, 0);
        u64 v8 = (u64)Got_7101822E08;
        u64 v9 = At<u64>(G_71013C2E70, 0x8);
        u64 v10 = At<u64>(G_71013C2E70, 0x10);
        At<u64>(frame, 0x10) = v9;
        At<u64>(frame, 0x18) = v7;
        At<u64>(frame, 0x8) = v10;
        u64 v11 = At<u64>(G_7101822DC8, 0);
        u64 m34;
        u64 l0 = 0x1;
        u64 l1 = 0x0;
        for (;;) {
            u64 v12 = At<u64>(frame, 0x28);
            u64 v13 = (u64)(s32)At<u32>((void*)v12, 0x120);
            u64 r10 = Fn__ZnwmPKcPv(0x78, G_71013B3A56, 0x0);
            At<u32>((void*)r10, 0x8) = (u32)l0;
            At<void*>((void*)r10, 0x0) = G_71017DC030;
            u32 v14 = self->mUnk104;
            At<u64>((void*)r10, 0x38) = 0x0;
            At<u64>((void*)r10, 0x40) = 0x0;
            At<u64>((void*)r10, 0x28) = 0x0;
            At<u64>((void*)r10, 0x30) = 0x0;
            At<u32>((void*)r10, 0x14) = v14;
            At<u32>((void*)r10, 0x18) = 0x0;
            u32 t4 = (u32)(v14 * (u32)v13);
            At<u32>((void*)r10, 0x10) = (u32)v13;
            At<u64>((void*)r10, 0x20) = 0x0;
            u64 t5 = (u64)((u64)t4 + 0x3Full);
            u64 t6 = (u64)(t5 & 0x1FFFFFFC0ull);
            u64 r11 = Fn_AllocTagged(t6, 0x2, 0x1, 0x40, G_71013B3A56, G_710139F555);
            At<u64>((void*)r10, 0x48) = r11;
            At<u64>((void*)r10, 0x50) = 0x0;
            if (r11 == 0) {
                At<u64>((void*)r10, 0x50) = v8;  // cold
                __atomic_add_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            } else {
                u64 r12 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                At<u32>((void*)r12, 0x8) = 0x1;
                At<void*>((void*)r12, 0x0) = (u8*)v11 + 0x10;
                At<u64>((void*)r12, 0x10) = r11;
                At<u64>((void*)r10, 0x50) = r12;
            }
            u64 v15 = At<u64>(frame, 0x18);
            u64 v16 = At<u64>(frame, 0x10);
            At<u8>((void*)r10, 0x74) = 0x0;
            At<u64>((void*)r10, 0x58) = v15;
            At<u64>((void*)r10, 0x60) = v16;
            u64 v17 = At<u64>(frame, 0x8);
            At<u64>((void*)r10, 0x68) = v17;
            At<u32>((void*)r10, 0x70) = 0x5F0AC723;
            Floats4f r13 = Fn_Init62A4D0((u8*)r10 + 0x20, v13);
            u64 xj13_0 = JUNK_X(0);
            u32 v18 = At<u32>(self, 0xB0);
            u32 v19 = At<u32>(self, 0xB4);
            u32 m15;
            u64 m12;
            if ((s32)v18 >= (s32)v19) {
                u64 v20 = At<u64>(frame, 0x0);  // cold
                u32 t11 = (u32)(v19 << 1);  // cold
                u32 t12 = (u32)((v19 == 0x0u) ? 0x4u : t11);  // cold
                u64 t13 = (u64)(s32)t12;  // cold
                u64 r14 = ((u64 (*)(u64, u64, f32, f32, f32, f32))Fn_710062A728)(v20, t13, r13.f0, r13.f1, r13.f2, r13.f3);  // cold
                u32 v21 = At<u32>((void*)v20, 0x0);  // cold
                m15 = v21;  // cold
                m12 = r14;  // cold
            } else {
                m15 = v18;
                m12 = xj13_0;
            }
            u64 v22 = self->mUnkB8;
            u32 t14 = (u32)(m15 + 0x1u);
            At<u32>(self, 0xB0) = t14;
            u64 t15 = (u64)(v22 + ((u64)(s32)m15 << 4));
            At<void*>((void*)t15, 0x0) = (u8*)r10 + 0x10;
            At<u64>((void*)t15, 0x8) = r10;
            __atomic_add_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 m20;
            u32 t21 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m20 = t21;
            u64 m25;
            if ((s32)m20 > (s32)0x0u) {
                m25 = m12;
            } else {
                u64 v23 = At<u64>((void*)v8, 0x0);
                u64 v24 = At<u64>((void*)v23, 0x8);
                u64 r15 = ((u64 (*)(u64))v24)(v8);
                m25 = r15;
            }
            u32 v25 = At<u32>(frame, 0x24);
            u32 t24 = (u32)((u32)l1 + 0x1u);
            if (t24 != v25) {
                u64 nl0 = 0x1;
                u64 nl1 = (u64)t24;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m34 = m25;
                break;
            }
        }
        m48 = m34;
    }
    return m48;
}
