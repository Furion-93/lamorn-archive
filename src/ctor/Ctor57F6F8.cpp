// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF994[] __asm__("g_71013BF994");
u64 Fn_71007881C0(void*) __asm__("Fn_71007881C0");
u64 Fn_CInputStream_Read(void*, u64, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_Init4BA2DC(void*, void*, u64) __asm__("_Z10Init4BA2DCP9Obj4BA2DCPhm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj57F6F8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

u64 Fn_710057F6F8(Obj57F6F8* self, u8* a1, u64 a2) __asm__("Fn_710057F6F8");

// 0x710057F6F8
u64 Fn_710057F6F8(Obj57F6F8* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x410];
    self->mUnk10 = 0x0;
    At<void*>(self, 0x0) = G_71013BF994;
    self->mUnk08 = 0x0;
    u64 m37;
    if ((u32)a2 != 0x1u) {
        u64 m17;
        if ((u32)a2 != 0) {
            m17 = (u64)(u64)self;
        } else {
            u64 r0 = Fn_71007881C0(a1);
            u64 m11;
            if ((u32)((u32)r0 & 0xFFu) == 0) {
                m11 = r0;
            } else {
                u64 m4;
                u64 l0 = r0;
                u64 l1 = 0x0;
                for (;;) {
                    u64 t0 = (u64)(s32)(u32)l1;
                    u64 t1 = (u64)((frame + 0xC)) + (u64)(s32)(u32)l1;
                    At<u8>((void*)t1, 0x0) = (u8)(u32)l0;
                    u64 t2 = (u64)(t0 + 0x1ull);
                    if ((u32)t2 != 0x400u) {
                        u64 r1 = Fn_71007881C0(a1);
                        if ((u32)((u32)r1 & 0xFFu) != 0) {
                            u64 nl0 = r1;
                            u64 nl1 = t2;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            if ((u32)t2 == 0) {
                                m4 = r1;
                                break;
                            } else {
                                u64 t3 = (u64)((frame + 0xC)) + t2;
                                At<u8>((void*)t3, 0x0) = 0x0;
                                u64 r2 = Fn_Init4BA2DC(self, (frame + 0xC), 0xFFFFFFFFFFFFFFFF);
                                m4 = r2;
                                break;
                            }
                        }
                    } else {
                        At<u8>(frame, 0x40C) = 0x0;
                        Fn_Init4BA2DC(self, (frame + 0xC), 0xFFFFFFFFFFFFFFFF);
                        u64 r4 = Fn_71007881C0(a1);
                        if ((u32)((u32)r4 & 0xFFu) != 0) {
                            u64 nl0 = r4;
                            u64 nl1 = 0x0;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m4 = r4;
                            break;
                        }
                    }
                }
                m11 = m4;
            }
            m17 = m11;
        }
        m37 = m17;
    } else {
        u32 v0 = (u32)At<u8>(a1, 0x29);
        At<u32>(frame, 0xC) = 0x0;
        u32 m25;
        u64 m23;
        if (v0 == 0) {
            u64 r5 = Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0xC), 0x4, 0x0);
            u32 v1 = At<u32>(frame, 0xC);
            m25 = v1;
            m23 = r5;
        } else {
            u64 v2 = At<u64>(a1, 0x20);
            u64 v3 = At<u64>(a1, 0x8);
            u64 t4 = (u64)((u8*)v2) + v3;
            u32 v4 = At<u32>((void*)t4, 0x0);
            At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
            u64 v5 = At<u64>(a1, 0x30);
            At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
            m25 = v4;
            m23 = (u64)(u64)self;
        }
        u32 v6 = At<u32>(a1, 0x38);
        u32 t6 = (u32)(m25);
        if (!((v6 != 0x0u)))  // cold
            t6 = (u32)((u32)((u32)__builtin_bswap32(m25)));  // cold
        u64 m30;
        if ((s32)t6 >= (s32)0x1u) {
            u32 t7 = (u32)(t6 + 0x1u);
            u64 t8 = (u64)((u64)t7 + 0x10ull);
            u64 r6 = Fn__ZnamPKcPv(t8, G_71013B3A56, 0x0);
            At<void*>(self, 0x0) = (u8*)r6 + 0x10;
            self->mUnk08 = r6;
            At<u64>((void*)r6, 0x0) = (u64)t7;
            u64 v7 = self->mUnk08;
            At<u32>((void*)v7, 0x8) = 0x1;
            self->mUnk10 = (u64)t6;
            u64 v8 = At<u64>(self, 0x0);
            u64 r7 = Fn_CInputStream_Read(a1, v8, (u64)t6, 0x0);
            u64 v9 = At<u64>(self, 0x0);
            u64 t9 = (u64)((u8*)v9) + (u64)(u32)t6;
            At<u8>((void*)t9, 0x0) = 0x0;
            m30 = r7;
        } else {
            m30 = m23;
        }
        m37 = m30;
    }
    return m37;
}
