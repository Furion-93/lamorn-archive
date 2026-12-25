// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_71018238B0[];  // GOT entry 0x71018238B0
extern ENGINE_API u8 Got_71018238E0[];  // GOT entry 0x71018238E0
extern u64 G_710182E4F0 __asm__("g_710182E4F0");
u32 Fn_710010F870(u64, u64, u32) __asm__("Fn_710010F870");
Result Fn_710015B4A0(u32, u32, void*) __asm__("Fn_710015B4A0");
u64 Fn_AllocTagged(u32, u32, u32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u32 Fn_Init15AE90(void*, u64, void*) __asm__("_Z10Init15AE90P9Obj15AE90mPh");

struct Obj15AC00 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
};

struct Ret15AC00 {
    u8 mPad0[0x60];
    u8 mUnk60;  // 0x60
    u8 mPad61[0x7];
};

Ret15AC00 Fn_710015AC00(Obj15AC00* self, u8* a1) __asm__("Fn_710015AC00");

// 0x710015AC00
Ret15AC00 Fn_710015AC00(Obj15AC00* self, u8* a1) {
    alignas(8) u8 loc8[0x18];
    Ret15AC00 ret;
    u32 v0 = (u32)At<u8>(a1, 0x2);
    u32 t0 = (u32)(v0 | 0x1u);
    At<u8>(a1, 0x2) = (u8)t0;
    u64 r0 = Fn_AllocTagged(0xC0, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
    u64 v1 = (u64)Got_71018238B0;
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x10) = (u8*)v1 + 0x10;
    u64 v2 = (u64)Got_71018238E0;
    At<u8>((void*)r0, 0x18) = 0xFF;
    At<u32>((void*)r0, 0x1C) = 0x0;
    At<void*>((void*)r0, 0x0) = (u8*)v2 + 0x10;
    u64 v3 = (u64)Got_7101822E08;
    At<u16>((void*)r0, 0x20) = 0x0;
    At<u64>((void*)r0, 0x28) = 0x0;
    At<u64>((void*)r0, 0x30) = v3;
    __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u32>((void*)r0, 0x38) = 0x0;
    At<u8>((void*)r0, 0x3C) = 0x0;
    At<void*>((void*)r0, 0x88) = (u8*)r0 + 0x48;
    At<u32>((void*)r0, 0x40) = 0x0;
    At<u32>((void*)r0, 0x94) = 0xFFFFFFFF;
    At<u16>((void*)r0, 0x90) = 0x0;
    At<u8>((void*)r0, 0x98) = 0x0;
    At<u32>((void*)r0, 0xB0) = 0x0;
    At<u8>((void*)r0, 0xB4) = 0xFF;
    At<u32>((void*)r0, 0xB8) = 0x0;
    At<u64>(loc8, 0x10) = r0;
    At<u64>((void*)r0, 0x78) = 0x0;
    At<u64>((void*)r0, 0x80) = 0x0;
    At<u64>((void*)r0, 0xA0) = 0x0;
    At<u64>((void*)r0, 0xA8) = 0x0;
    __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ReleaseRefWarm1((void*)v3);
    u64 v6 = G_710182E4F0;
    u32 r2 = Fn_Init15AE90((u8*)r0 + 0x10, v6, a1);
    u64 m8;
    void* m9;
    if (((r2 >> 0) & 1) == 0) {
        m8 = 0x0;  // cold
        m9 = (loc8 + 0x8);  // cold
    } else {
        u64 v7 = At<u64>(loc8, 0x10);
        At<u64>(loc8, 0x8) = v7;
        m8 = (u64)((u64)r0 + 0x10);
        m9 = (loc8 + 0x10);
    }
    At<u64>(loc8, 0x0) = m8;
    At<u64>((void*)m9, 0x0) = v3;
    __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ReleaseRefAtWarm1((u8*)loc8 + 0x10);
    u64 v12 = At<u64>(loc8, 0x0);
    if (v12 == 0) {
        ret.mUnk60 = 0x0;  // cold
    } else {
        u64 v13 = self->mUnk00;
        u32 v14 = self->mUnk08;
        u32 m20;
        if (v14 == 0) {
            m20 = 0x0;  // cold
        } else {
            u32 m17;
            u8* l0 = (u8*)v13 + 0x8;
            u8* e1 = (u8*)((u64)(l0 + ((u64)v14) * 0x1C));
            for (;;) {
                u32 v15 = At<u32>(l0, -0x8);
                if (v15 != 0) {
                    if (l0 + 0x1C != e1) {  // cold
                        u8* nl0 = l0 + 0x1C;  // cold
                        l0 = nl0;  // cold
                        continue;
                    } else {
                        m17 = 0x0;  // cold
                        break;
                    }
                } else {
                    u32 v16 = At<u32>(l0, 0x0);
                    m17 = v16;
                    break;
                }
            }
            m20 = m17;
        }
        u64 v17 = G_710182E4F0;
        u32 m23;
        if (v17 == 0) {
            m23 = 0xFFFFFFFF;  // cold
        } else {
            u64 v18 = At<u64>((void*)v17, 0x3010);
            u32 r4 = Fn_710010F870(v18, v13, (u64)v14);
            m23 = r4;
        }
        new (&ret) Result(Fn_710015B4A0((u64)m20, (u64)m23, (loc8 + 0x0)));
    }
    ReleaseRefAtWarm1((u8*)loc8 + 0x8);
    return ret;
}
