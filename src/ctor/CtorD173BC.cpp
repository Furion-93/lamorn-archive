// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100275680(void*, void*, u64, u64, u64, f32, f32) __asm__("Fn_7100275680");
void Fn_710029F348(void*) __asm__("Fn_710029F348");
f32 Fn_710046DB10(void*) __asm__("Fn_710046DB10");
void Fn_71005F2330(void*, void*) __asm__("Fn_71005F2330");
u64 Fn_71007B9780(void*) __asm__("Fn_71007B9780");
u64 Fn_71007B978C(void*) __asm__("Fn_71007B978C");
void Fn_71007B9794(void*, void*) __asm__("Fn_71007B9794");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_Get7B9784(void*) __asm__("_Z9Get7B9784P9Obj7B9784");
void Fn_Init14008C(void*, u64) __asm__("_Z10Init14008CP9Obj14008CPh");

struct ObjD173BC {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xB0];
    f32 mUnkE8;  // 0xE8
    f32 mUnkEC;  // 0xEC
    u8 mPadF0[0x2];
    u8 mUnkF2;  // 0xF2
    u8 mPadF3[0x5];
    f32 mUnkF8;  // 0xF8
};

u64 InitD173BC(ObjD173BC* self, u64 a1, u8* a2);

// 0x7100D173BC
u64 InitD173BC(ObjD173BC* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x50];
    u32 v0 = At<u32>(a2, 0x0);
    u64 m28;
    if (v0 == 0xDu) {
        u64 r0 = Fn_71007B9780((u8*)self + 0xC8);
        Fn_Init14008C((frame + 0x30), r0);
        u32 v1 = At<u32>(frame, 0x40);
        if (!(v1 == 0)) {
            f32 v2 = At<f32>(a2, 0x108);
            u32 t0 = (u32)(v1 - 0x1u);
            u64 v3 = At<u64>(frame, 0x48);
            u64 t1 = (u64)((u64)(s64)(s32)t0 * (u64)(s64)(s32)0x1Cu);
            u64 t2 = (u64)((u8*)v3) + t1;
            At<f32>((void*)t2, 0x0) = v2;
            u64 v4 = (u64)(s32)At<u32>(frame, 0x40);
            if (!((u32)v4 == 0)) {
                u64 v5 = At<u64>(frame, 0x48);
                u64 t3 = (u64)(v4 << 5);
                u64 t4 = (u64)(t3 - (v4 << 2));
                u64 l0 = t4;
                u64 l1 = (u64)((u64)v5 + 0x8);
                for (;;) {
                    u32 v6 = At<u32>((void*)l1, 0x0);
                    u64 t5 = (u64)(l0 - 0x1Cull);
                    u32 t6 = (u32)(v6 | 0x10000u);
                    At<u32>((void*)l1, 0x0) = t6;
                    if (l0 != 0x1Cull) {
                        u64 nl0 = t5;
                        u64 nl1 = (u64)((u64)l1 + 0x1C);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            f32 v7 = self->mUnkE8;
            f32 v8 = self->mUnkEC;
            u32 v9 = (u32)(s8)self->mUnkF2;
            u64 r2 = Fn_Get7B9784((u8*)self + 0xC8);
            u64 r3 = Fn_71007B978C((u8*)self + 0xC8);
            Fn_7100275680((frame + 0x0), (frame + 0x30), (u64)v9, (u64)(u32)r2, (u64)(u32)r3, v7, v8);
            Fn_71007B9794((u8*)self + 0xC8, (frame + 0x0));
            Fn_710029F348((frame + 0x0));
            f32 v10 = At<f32>(a2, 0x108);
            f32 t7 = v10 * v10;
            self->mUnkF8 = t7;
        }
        u64 v11 = At<u64>(frame, 0x48);
        u64 v12 = At<u64>(frame, 0x38);
        u64 m15;
        if (v12 == v11) {
            m15 = v11;
        } else {
            u64 r7 = Fn_Free(v11);
            m15 = r7;
        }
        m28 = m15;
    } else {
        u64 m21;
        if (v0 == 0xEu) {
            u64 v13 = self->mUnk30;
            Fn_71005F2330((u8*)self + 0xC8, (u8*)v13 + 0x10);
            u64 v14 = self->mUnk30;
            f32 r9 = Fn_710046DB10((u8*)v14 + 0x10);
            u64 xj9_0 = JUNK_X(0);
            f32 t8 = r9 * r9;
            self->mUnkF8 = t8;
            m21 = xj9_0;
        } else {
            m21 = (u64)(u64)self;
        }
        m28 = m21;
    }
    return m28;
}
