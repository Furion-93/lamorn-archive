// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
void Fn_7100144F8C(u64, void*) __asm__("Fn_7100144F8C");
void Fn_710056791C(void*, u64) __asm__("Fn_710056791C");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy") NOCAPTURE;

struct Obj567720 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100567720(Obj567720* self, u8* a1) __asm__("Fn_7100567720");

// 0x7100567720
u64 Fn_7100567720(Obj567720* self, u8* a1) {
    alignas(16) u8 frame[0x80];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
        u32 v1 = At<u32>(frame, 0x0);
        m6 = v1;
        m4 = r0;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
        m6 = v4;
        m4 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m6);
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    u32 v7 = self->mUnk00;
    u32 v8 = self->mUnk04;
    u64 t3 = (u64)(s32)v7;
    u64 t4 = (u64)(t3 + (u64)(s32)t2);
    u32 m27;
    u64 m25;
    if (v8 >= (u32)t4) {
        m27 = t2;
        m25 = m4;
    } else {
        u64 t5 = (u64)(t4 + (t4 << 1));
        u64 t6 = (u64)(t5 << 4);
        u64 r1 = Fn_AllocGameMemory(t6, 0x1, 0xF, 0x0);
        u64 v9 = self->mUnk08;
        u64 v10 = (u64)(s32)self->mUnk00;
        u64 m18;
        u32 m20;
        if ((u32)v10 != 0) {
            u64 t7 = (u64)(v10 + (v10 << 1));
            At<u32>(frame, 0x48) = t2;
            u64 t8 = (u64)(t7 << 4);
            u64 l0 = v9;
            u64 l1 = r1;
            u64 l2 = v9;
            u64 l3 = t8;
            for (;;) {
                u64 r2 = Fn_memcpy(l1, l2, 0x30);
                u64 t9 = (u64)(l3 - 0x30ull);
                if (l3 != 0x30ull) {
                    u64 nl0 = r2;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x30;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x30;
                    u64 nl3 = t9;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
            u64 v11 = self->mUnk08;
            u32 v12 = At<u32>(frame, 0x48);
            m18 = v11;
            m20 = v12;
        } else {
            m18 = v9;
            m20 = t2;
        }
        u64 r3 = Fn_71000FBF14(m18);
        self->mUnk08 = r1;
        self->mUnk04 = (u32)t4;
        m27 = m20;
        m25 = r3;
    }
    u64 m49;
    if ((s32)m27 < (s32)0x1u) {
        m49 = m25;
    } else {
        u64 t10 = (u64)((u64)(u64)((frame + 0x0)) | 0x4ull);
        u64 m42;
        u64 l4 = m25;
        u64 l5 = (u64)m27;
        for (;;) {
            u32 v13 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x4C) = 0x0;
            u32 m29;
            if (v13 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x4C), 0x4, 0x0);
                u32 v14 = At<u32>(frame, 0x4C);
                m29 = v14;
            } else {
                u64 v15 = At<u64>(a1, 0x20);
                u64 v16 = At<u64>(a1, 0x8);
                u64 t11 = (u64)((u8*)v15) + v16;
                u32 v17 = At<u32>((void*)t11, 0x0);
                At<void*>(a1, 0x8) = (u8*)v16 + 0x4;
                u64 v18 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v18 + 0x4;
                m29 = v17;
            }
            u32 v19 = At<u32>(a1, 0x38);
            u32 m30;
            if (v19 == 0) {
                u32 t12 = (u32)__builtin_bswap32(m29);
                m30 = t12;
            } else {
                m30 = m29;
            }
            At<u32>(frame, 0x0) = m30;
            Fn_7100144F8C(t10, a1);
            u32 v20 = self->mUnk00;
            u32 v21 = self->mUnk04;
            At<u64>(frame, 0x28) = 0x0;
            At<u64>(frame, 0x14) = 0x0;
            At<u64>(frame, 0x1C) = 0x0;
            u32 m37;
            if ((s32)v20 >= (s32)v21) {
                u32 t13 = (u32)(v21 << 1);
                u32 t14 = (u32)((v21 == 0x0u) ? 0x4u : t13);
                u64 t15 = (u64)(s32)t14;
                Fn_710056791C(self, t15);
                u32 v22 = self->mUnk00;
                m37 = v22;
            } else {
                m37 = v20;
            }
            u64 v23 = self->mUnk08;
            u32 t16 = (u32)(m37 + 0x1u);
            self->mUnk00 = t16;
            u64 t17 = (u64)(v23 + (u64)(s64)(s32)m37 * (u64)(s64)(s32)0x30u);
            u64 r7 = Fn_memcpy(t17, (u64)(u64)(frame + 0x0), 0x30);
            u32 t18 = (u32)((u32)l5 - 0x1u);
            if ((u32)l5 != 0x1u) {
                u64 nl4 = r7;
                u64 nl5 = (u64)t18;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m42 = r7;
                break;
            }
        }
        m49 = m42;
    }
    return m49;
}
