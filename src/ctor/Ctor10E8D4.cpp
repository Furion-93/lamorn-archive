// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710179F980[] __asm__("g_710179F980");
extern u8 G_710179F9B0[] __asm__("g_710179F9B0");
extern u8 G_710179F9E0[] __asm__("g_710179F9E0");
extern u8 G_710179FA90[] __asm__("g_710179FA90");
extern u8 G_710179FAD0[] __asm__("g_710179FAD0");
extern u8 G_710179FB10[] __asm__("g_710179FB10");
extern u8 G_710179FB50[] __asm__("g_710179FB50");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_7100E05C54(u64, void*, u64, u64, void*, void*, u64, u64, u64, u64, u64, u64, u64, u64, u64, f32) __asm__("Fn_7100E05C54");
u64 Fn_AllocTagged(u64, s32, s32, u64, void*, u64) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_nn_os(u64) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_4(u64) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj10E8D4 {
    u8 mPad0[0x4028];
    u64 mUnk4028;  // 0x4028
    u64 mUnk4030;  // 0x4030
    u8 mPad4038[0x361C8];
    u16 mUnk3A200;  // 0x3A200
    u16 mUnk3A202;  // 0x3A202
};

u32 Fn_710010E8D4(Obj10E8D4* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 a8, u64 a9, u64 a10, u32 a11, f32 f0) __asm__("Fn_710010E8D4");

// 0x710010E8D4
u32 Fn_710010E8D4(Obj10E8D4* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 a8, u64 a9, u64 a10, u32 a11, f32 f0) {
    alignas(8) u8 loc38[0x30];
    alignas(8) u8 loc68[0x98];
    At<u64>(loc38, 0x8) = a7;
    At<u64>(loc38, 0x10) = a6;
    At<u64>(loc68, 0x30) = a3;
    At<u64>(loc38, 0x20) = a10;
    At<u64>(loc38, 0x28) = a9;
    At<u64>(loc38, 0x18) = a8;
    u64 v0 = (u64)Got_7101822E08;
    At<u64>(loc68, 0x10) = 0x0;
    At<u64>(loc68, 0x18) = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>(loc68, 0x0) = 0x0;
    At<u64>(loc68, 0x8) = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 m237;
    if ((u32)(u32)(u64)a11 > 0x3u) {
        m237 = a4;
    } else {
        At<u64>(loc38, 0x0) = a4;
        u64 m220;
        switch ((u32)(u32)(u64)a11) {
        case 0:
        case 3:
            {
                u64 r0 = Fn_AllocTagged(0x8, 0x0, 0x1, 0x8, G_71013B3A56, 0x0);
                At<void*>((void*)r0, 0x0) = G_710179FA90;
                u64 r1 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                At<u32>((void*)r1, 0x8) = 0x1;
                At<void*>((void*)r1, 0x0) = G_710179F980;
                u64 v1 = At<u64>(loc68, 0x0);
                At<u64>((void*)r1, 0x10) = r0;
                u64 m24;
                if (v1 == r0) {
                    m24 = r1;
                } else {
                    ReleaseRefAt((u8*)loc68 + 0x8);
                    At<u64>(loc68, 0x0) = r0;
                    At<u64>(loc68, 0x8) = r1;
                    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m24 = v0;
                }
                ReleaseRef((void*)m24);
                u64 r4 = Fn_AllocTagged(0x8, 0x0, 0x1, 0x8, G_71013B3A56, 0x0);
                At<void*>((void*)r4, 0x0) = G_710179FB10;
                u64 r5 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                At<u32>((void*)r5, 0x8) = 0x1;
                At<void*>((void*)r5, 0x0) = G_710179F9B0;
                u64 v8 = At<u64>(loc68, 0x10);
                At<u64>((void*)r5, 0x10) = r4;
                u64 m58;
                u64 m59;
                if (v8 == r4) {
                    u64 v9 = At<u64>(loc38, 0x0);  // cold
                    m58 = r5;  // cold
                    m59 = v9;  // cold
                } else {
                    ReleaseRefAtWarm100((u8*)loc68 + 0x18);
                    u64 v14 = At<u64>(loc38, 0x0);
                    At<u64>(loc68, 0x10) = r4;
                    At<u64>(loc68, 0x18) = r5;
                    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m58 = v0;
                    m59 = v14;
                }
                u32 m63;
                u32 t29 = __atomic_sub_fetch((u32*)((u8*)m58 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m63 = t29;
                if ((s32)m63 < (s32)0x1u) {
                    u64 v15 = At<u64>((void*)m58, 0x0);
                    u64 v16 = At<u64>((void*)v15, 0x8);
                    ((void (*)(u64))v16)(m58);
                }
                m220 = m59;
            }
            break;
        case 1:
            {
                u64 r8 = Fn_AllocTagged(0x10, 0x0, 0x1, 0x8, G_71013B3A56, 0x0);
                At<u32>((void*)r8, 0x8) = 0x0;
                At<void*>((void*)r8, 0x0) = G_710179F9E0;
                u64 r9 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                At<u32>((void*)r9, 0x8) = 0x1;
                At<void*>((void*)r9, 0x0) = G_710179F980;
                u64 v17 = At<u64>(loc68, 0x0);
                At<u64>((void*)r9, 0x10) = r8;
                u64 m93;
                if (v17 == r8) {
                    m93 = r9;
                } else {
                    ReleaseRefAt((u8*)loc68 + 0x8);
                    At<u64>(loc68, 0x0) = r8;
                    At<u64>(loc68, 0x8) = r9;
                    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m93 = v0;
                }
                ReleaseRef((void*)m93);
                u64 r12 = Fn_AllocTagged(0x8, 0x0, 0x1, 0x8, G_71013B3A56, 0x0);
                At<void*>((void*)r12, 0x0) = G_710179FB50;
                u64 r13 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                At<u32>((void*)r13, 0x8) = 0x1;
                At<void*>((void*)r13, 0x0) = G_710179F9B0;
                u64 v24 = At<u64>(loc68, 0x10);
                At<u64>((void*)r13, 0x10) = r12;
                u64 m127;
                u64 m128;
                if (v24 == r12) {
                    u64 v25 = At<u64>(loc38, 0x0);  // warm 2
                    m127 = r13;  // warm 2
                    m128 = v25;  // warm 2
                } else {
                    ReleaseRefAtWarm100((u8*)loc68 + 0x18);
                    u64 v30 = At<u64>(loc38, 0x0);
                    At<u64>(loc68, 0x10) = r12;
                    At<u64>(loc68, 0x18) = r13;
                    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m127 = v0;
                    m128 = v30;
                }
                ReleaseRef((void*)m127);
                m220 = m128;
            }
            break;
        case 2:
            {
                u64 r16 = Fn_AllocTagged(0x8, 0x0, 0x1, 0x8, G_71013B3A56, 0x0);
                At<void*>((void*)r16, 0x0) = G_710179FA90;
                u64 r17 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                At<u32>((void*)r17, 0x8) = 0x1;
                At<void*>((void*)r17, 0x0) = G_710179F980;
                u64 v33 = At<u64>(loc68, 0x0);
                At<u64>((void*)r17, 0x10) = r16;
                u64 m162;
                if (v33 == r16) {
                    m162 = r17;
                } else {
                    ReleaseRefAt((u8*)loc68 + 0x8);
                    At<u64>(loc68, 0x0) = r16;
                    At<u64>(loc68, 0x8) = r17;
                    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m162 = v0;
                }
                ReleaseRef((void*)m162);
                u64 r20 = Fn_AllocTagged(0x8, 0x0, 0x1, 0x8, G_71013B3A56, 0x0);
                At<void*>((void*)r20, 0x0) = G_710179FAD0;
                u64 r21 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                At<u32>((void*)r21, 0x8) = 0x1;
                At<void*>((void*)r21, 0x0) = G_710179F9B0;
                u64 v40 = At<u64>(loc68, 0x10);
                At<u64>((void*)r21, 0x10) = r20;
                u64 m196;
                u64 m197;
                if (v40 == r20) {
                    u64 v41 = At<u64>(loc38, 0x0);  // warm 4
                    m196 = r21;  // warm 4
                    m197 = v41;  // warm 4
                } else {
                    ReleaseRefAtWarm100((u8*)loc68 + 0x18);
                    u64 v46 = At<u64>(loc38, 0x0);
                    At<u64>(loc68, 0x10) = r20;
                    At<u64>(loc68, 0x18) = r21;
                    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m196 = v0;
                    m197 = v46;
                }
                u32 m201;
                u32 t77 = __atomic_sub_fetch((u32*)((u8*)m196 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m201 = t77;
                if ((s32)m201 < (s32)0x1u) {
                    u64 v47 = At<u64>((void*)m196, 0x0);
                    u64 v48 = At<u64>((void*)v47, 0x8);
                    ((void (*)(u64))v48)(m196);
                }
                m220 = m197;
            }
            break;
        }
        m237 = m220;
    }
    u64 r24 = Fn_AllocTagged(0x1DA0, 0x0, 0x1, 0x8, G_71013B3A56, 0x0);
    u64 v49 = At<u64>(loc38, 0x8);
    u64 v50 = At<u64>(loc38, 0x10);
    u64 v51 = At<u64>(loc38, 0x18);
    u64 v52 = At<u64>(loc38, 0x28);
    u64 v53 = At<u64>(loc68, 0x30);
    u64 v54 = At<u64>(loc38, 0x20);
    Fn_7100E05C54(r24, a1, a2, (u64)(u32)(u32)(u64)a11, (loc68 + 0x10), (loc68 + 0x0), v51, v52, v54, v53, m237, a5, v50, v49, 0x1, f0);
    u64 t80 = (u64)((u64)(u64)self + 0x40E0ull);
    Fn_nn_os(t80);
    u32 v55 = (u32)self->mUnk3A200;
    u64 t81 = (u64)((u64)(u64)self + ((u64)(u32)v55 << 1));
    u64 t82 = (u64)((u8*)t81) + 0x39200ull;
    u32 v56 = (u32)At<u16>((void*)t82, 0x0);
    self->mUnk3A200 = (u16)v56;
    u64 t83 = (u64)((u8*)t81) + 0x39200ull;
    At<u16>((void*)t83, 0x0) = 0xFFFF;
    u32 v57 = (u32)self->mUnk3A202;
    if (v55 == v57) {
        self->mUnk3A202 = 0xFFFF;  // warm 6
    }
    u64 t84 = (u64)((u64)(u64)self + ((u64)v55 << 1));
    u64 t85 = (u64)((u8*)t84) + 0x38200ull;
    u32 v58 = (u32)At<u16>((void*)t85, 0x0);
    u32 t86 = (u32)(v58 + 0x1u);
    u64 t87 = (u64)((u8*)t84) + 0x38200ull;
    At<u16>((void*)t87, 0x0) = (u16)t86;
    u32 t88 = (u32)(v55 | (t86 << 16));
    u64 t89 = (u64)((u64)(u64)self + ((u64)v55 << 3));
    u64 v59 = At<u64>(a1, 0x0);
    At<u32>((void*)v59, 0x8) = t88;
    At<u32>((void*)r24, 0x0) = t88;
    At<u64>((void*)t89, 0x10) = r24;
    u64 v60 = self->mUnk4030;
    At<u64>((void*)r24, 0xDD0) = 0x0;
    At<u64>((void*)r24, 0xDC8) = v60;
    if (!(v60 == 0)) {
        At<u64>((void*)v60, 0xDD0) = r24;
    }
    u64 v61 = At<u64>(self, 0x4038);
    At<void*>(self, 0x4038) = (u8*)v61 + 0x1;
    u64 v62 = self->mUnk4028;
    if (!(v62 != 0)) {
        self->mUnk4028 = r24;
    }
    u64 v63 = self->mUnk4030;
    if (!(v63 != v60)) {
        self->mUnk4030 = r24;
    }
    Fn_nn_os_4(t80);
    u32 v65 = At<u32>((void*)r24, 0x0);
    ReleaseRefAt((u8*)loc68 + 0x8);
    ReleaseRefAtWarm100((u8*)loc68 + 0x18);
    return v65;
}
