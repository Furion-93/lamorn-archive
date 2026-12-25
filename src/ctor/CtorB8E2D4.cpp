// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Fn_Reserve28B5ED28(void*, u64) __asm__("_Z15Reserve28B5ED28P13Array28B5ED28m");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct ObjB8E2D4 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u32 InitB8E2D4(ObjB8E2D4* self, u32 a1, u32 a2, u32 a3, u32 a4);

// 0x7100B8E2D4
u32 InitB8E2D4(ObjB8E2D4* self, u32 a1, u32 a2, u32 a3, u32 a4) {
    alignas(16) u8 frame[0x70];
    u32 v0 = self->mUnk10;
    u32 v1 = self->mUnk14;
    u32 t0 = (u32)(v0 + 0x1u);
    u32 m18;
    u64 m17;
    if ((t0 > v1) ? (!((u32)(v1 + 0x9u) < v1) || (u32)(v1 + 0x9u) == 0) : 0) {
        u64 t1 = (u64)(s32)v1;  // cold
        u64 t2 = (u64)(t1 + 0x8ull);  // cold
        u64 t3 = (u64)(t2 + (t2 << 2));  // cold
        u64 t4 = (u64)(t3 << 3);  // cold
        u64 r0 = Fn_AllocGameMemory(t4, 0x1, 0x23, 0x0);  // cold
        u64 v2 = self->mUnk18;  // cold
        u64 v3 = (u64)(s32)self->mUnk10;  // cold
        u64 m9;  // cold
        u64 m10;  // cold
        if ((u32)v3 == 0) {  // cold
            m9 = v2;  // cold
            m10 = r0;  // cold
        } else {
            u64 t5 = (u64)(v3 + (v3 << 2));  // cold
            At<u64>(frame, 0x8) = r0;  // cold
            u64 t6 = (u64)(t5 << 3);  // cold
            u64 l0 = v2;  // cold
            u64 l1 = t6;  // cold
            u64 l2 = r0;  // cold
            for (;;) {  // cold
                Fn_memcpy(l2, l0, 0x28);  // cold
                u64 t7 = (u64)(l1 - 0x28ull);  // cold
                if (l1 != 0x28ull) {  // cold
                    u64 nl0 = (u64)((u64)l0 + 0x28);  // cold
                    u64 nl1 = t7;  // cold
                    u64 nl2 = (u64)((u64)l2 + 0x28);  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    l2 = nl2;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v4 = self->mUnk18;  // cold
            u64 v5 = At<u64>(frame, 0x8);  // cold
            m9 = v4;  // cold
            m10 = v5;  // cold
        }
        Fn_71000FBF14(m9);  // cold
        u32 v6 = self->mUnk10;  // cold
        self->mUnk18 = m10;  // cold
        self->mUnk14 = (u32)t2;  // cold
        m18 = v6;  // cold
        m17 = t2;  // cold
    } else {
        m18 = v0;
        m17 = (u64)v1;
    }
    u32 m25;
    if ((s32)m18 >= (s32)(u32)m17) {
        u32 t8 = (u32)((u32)m17 << 1);  // cold
        u32 t9 = (u32)(((u32)m17 == 0x0u) ? 0x4u : t8);  // cold
        u64 t10 = (u64)(s32)t9;  // cold
        Fn_Reserve28B5ED28((u8*)self + 0x10, t10);  // cold
        u32 v7 = self->mUnk10;  // cold
        m25 = v7;  // cold
    } else {
        m25 = m18;
    }
    u32 t11 = (u32)(((u32)a2 & 0x1F) << 21);
    u32 t12 = (u32)(m25 + 0x1u);
    u32 t13 = (u32)((t11 & ~((u32)0x7 << 26)) | (((u32)a1 & 0x7) << 26));
    self->mUnk10 = t12;
    u64 v8 = self->mUnk18;
    u32 t14 = (u32)((t13 & ~((u32)0x3FF << 11)) | (((u32)a3 & 0x3FF) << 11));
    u32 t15 = (u32)((t14 & ~(u32)0x7FF) | (((u32)a4 >> 0) & 0x7FF));
    u64 t16 = (u64)(v8 + (u64)(s64)(s32)m25 * (u64)(s64)(s32)0x28u);
    u32 t17 = (u32)(t15 | 0x60000000u);
    At<u32>((void*)t16, 0x0) = 0x1;
    At<u32>((void*)t16, 0x4) = t17;
    At<u64>((void*)t16, 0x18) = 0x0;
    At<u64>((void*)t16, 0x8) = 0x0;
    At<u64>((void*)t16, 0x10) = 0x0;
    At<u32>((void*)t16, 0x20) = 0x1;
    return t17;
}
