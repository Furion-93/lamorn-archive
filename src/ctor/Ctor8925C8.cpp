// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
void Fn_710013FF44(void*, u64) __asm__("Fn_710013FF44");
void Fn_7100226710(void*) __asm__("Fn_7100226710");
void Fn_7100275680(void*, void*, u64, u32, u64, f32, f32) __asm__("Fn_7100275680");
void Fn_710029F348(void*) __asm__("Fn_710029F348");
u64 Fn_71007B9780(void*) __asm__("Fn_71007B9780");
u64 Fn_71007B978C(void*) __asm__("Fn_71007B978C");
void Fn_71007B9794(void*, void*) __asm__("Fn_71007B9794");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_Get7B9784(void*) __asm__("_Z9Get7B9784P9Obj7B9784");
void Fn_Init14008C(void*, u64) __asm__("_Z10Init14008CP9Obj14008CPh");

struct Obj8925C8 {
    u8 mPad0[0xF0];
    u32 mUnkF0;  // 0xF0
    f32 mUnkF4;  // 0xF4
    f32 mUnkF8;  // 0xF8
    f32 mUnkFC;  // 0xFC
};

u64 Fn_71008925C8(Obj8925C8* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, f32 f0, f32 f1, f32 f2) __asm__("Fn_71008925C8");

// 0x71008925C8
u64 Fn_71008925C8(Obj8925C8* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 frame[0x50];
    Fn_7100226710(self);
    Fn_7100226710((u8*)self + 0x30);
    Fn_710013FF44((u8*)self + 0x60, a3);
    Fn_710013FF44((u8*)self + 0x90, a4);
    Fn_710013FF44((u8*)self + 0xC0, a5);
    self->mUnkF0 = (u32)a6;
    self->mUnkF4 = f0;
    self->mUnkF8 = f1;
    self->mUnkFC = f2;
    u64 r5 = Fn_71007B9780(a1);
    Fn_Init14008C((frame + 0x30), r5);
    u64 v0 = (u64)(s32)At<u32>(frame, 0x40);
    if (!((u32)v0 == 0)) {
        f32 v1 = G_71013BEF24;
        u64 t0 = (u64)(v0 << 5);
        u64 t1 = (u64)(t0 - (v0 << 2));
        u64 v2 = At<u64>(frame, 0x48);
        u64 l0 = v2;
        u64 l1 = t1;
        for (;;) {
            f32 v3 = At<f32>((void*)l0, 0x0);
            u64 t2 = (u64)(l1 - 0x1Cull);
            f32 t3 = v3 * v1;
            At<f32>((void*)l0, 0x0) = t3;
            if (l1 != 0x1Cull) {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x1C;
                u64 nl1 = t2;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
    f32 v4 = At<f32>(a1, 0x20);
    f32 v5 = At<f32>(a1, 0x24);
    u32 v6 = (u32)(s8)At<u8>(a1, 0x2A);
    u64 r7 = Fn_Get7B9784(a1);
    u64 r8 = Fn_71007B978C(a1);
    Fn_7100275680((frame + 0x0), (frame + 0x30), (u64)v6, (u64)(u32)r7, (u64)(u32)r8, v4, v5);
    Fn_71007B9794(self, (frame + 0x0));
    Fn_710029F348((frame + 0x0));
    u64 v7 = At<u64>(frame, 0x48);
    u64 v8 = At<u64>(frame, 0x38);
    if (!(v8 == v7)) {
        Fn_Free(v7);
    }
    u64 r13 = Fn_71007B9780(a2);
    Fn_Init14008C((frame + 0x30), r13);
    u64 v9 = (u64)(s32)At<u32>(frame, 0x40);
    if (!((u32)v9 == 0)) {
        f32 v10 = G_71013BEF24;
        u64 t4 = (u64)(v9 << 5);
        u64 t5 = (u64)(t4 - (v9 << 2));
        u64 v11 = At<u64>(frame, 0x48);
        u64 l2 = v11;
        u64 l3 = t5;
        for (;;) {
            f32 v12 = At<f32>((void*)l2, 0x0);
            u64 t6 = (u64)(l3 - 0x1Cull);
            f32 t7 = v12 * v10;
            At<f32>((void*)l2, 0x0) = t7;
            if (l3 != 0x1Cull) {
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x1C;
                u64 nl3 = t6;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                break;
            }
        }
    }
    f32 v13 = At<f32>(a2, 0x20);
    f32 v14 = At<f32>(a2, 0x24);
    u32 v15 = (u32)(s8)At<u8>(a2, 0x2A);
    u64 r15 = Fn_Get7B9784(a2);
    u64 r16 = Fn_71007B978C(a2);
    Fn_7100275680((frame + 0x0), (frame + 0x30), (u64)v15, (u64)(u32)r15, (u64)(u32)r16, v13, v14);
    Fn_71007B9794((u8*)self + 0x30, (frame + 0x0));
    Fn_710029F348((frame + 0x0));
    u64 v16 = At<u64>(frame, 0x48);
    u64 v17 = At<u64>(frame, 0x38);
    u64 m20;
    if (v17 == v16) {
        m20 = v16;
    } else {
        u64 r20 = Fn_Free(v16);
        m20 = r20;
    }
    return m20;
}
