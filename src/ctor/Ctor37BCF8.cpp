// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101823480[] __asm__("g_7101823480");
extern u64 G_7101823808 __asm__("g_7101823808");
extern ENGINE_API u8 G_710182E938[] __asm__("g_710182E938");
void Fn_CopyTextureView(void*, void*) __asm__("_Z15CopyTextureViewP14NVNtextureViewPKS_");

struct Obj37BCF8 {
    u8 mData[1];
};

void Fn_710037BCF8(Obj37BCF8* self, u8* a1, u32 a2, u32 a3, u8* a4, u64 a5, u32 a6) __asm__("Fn_710037BCF8");

// 0x710037BCF8
void Fn_710037BCF8(Obj37BCF8* self, u8* a1, u32 a2, u32 a3, u8* a4, u64 a5, u32 a6) {
    alignas(16) u8 frame[0x90];
    u32 v0 = At<u32>(a1, 0x14);
    u32 v1 = At<u32>(a1, 0x18);
    At<u64>(frame, 0x28) = 0x0;
    At<u64>(frame, 0x10) = 0x0;
    u32 t0 = (u32)(v0 >> ((u32)a2 & 31));
    u32 t1 = (u32)(v1 >> ((u32)a2 & 31));
    u32 t2 = (u32)((t0 > 0x1u) ? t0 : 0x0u + 1);
    At<u32>(frame, 0x30) = (u32)a3;
    At<u32>(frame, 0x34) = t2;
    u32 t3 = (u32)((t1 > 0x1u) ? t1 : 0x0u + 1);
    u32 v2 = At<u32>(a4, 0x14);
    u32 v3 = At<u32>(a4, 0x18);
    At<u32>(frame, 0x38) = t3;
    At<u32>(frame, 0x3C) = 0x1;
    u32 t4 = (u32)(v2 >> ((u32)a5 & 31));
    u32 t5 = (u32)(v3 >> ((u32)a5 & 31));
    u32 t6 = (u32)((t4 > 0x1u) ? t4 : 0x0u + 1);
    At<u32>(frame, 0x18) = (u32)a6;
    At<u32>(frame, 0x1C) = t6;
    u32 t7 = (u32)((t5 > 0x1u) ? t5 : 0x0u + 1);
    At<u32>(frame, 0x20) = t7;
    At<u32>(frame, 0x24) = 0x1;
    u64 m5;
    u64 m6;
    u64 m4;
    void* m7;
    if ((u32)a2 != 0) {
        u64 v4 = At<u64>(G_7101823480, 0);
        At<void*>(frame, 0x78) = self;
        At<void*>(frame, 0x8) = a4;
        At<u32>(frame, 0x0) = (u32)a5;
        u64 v5 = At<u64>((void*)v4, 0x0);
        ((void (*)(void*))v5)((frame + 0x50));
        Fn_CopyTextureView((frame + 0x50), (u8*)a1 + 0x48);
        u32 v6 = (u32)At<u8>(a1, 0x24);
        u32 t8 = (u32)(v6 + (u32)a2);
        u64 v7 = At<u64>(G_710182E938, 0);
        ((void (*)(void*, u64, u64))v7)((frame + 0x50), (u64)t8, 0x1);
        u32 v8 = At<u32>(frame, 0x0);
        u64 v9 = At<u64>(frame, 0x8);
        u64 v10 = At<u64>(frame, 0x78);
        m5 = v9;
        m6 = (u64)v8;
        m4 = v10;
        m7 = (frame + 0x50);
    } else {
        m5 = (u64)(u64)a4;
        m6 = a5;
        m4 = (u64)(u64)self;
        m7 = (u8*)a1 + 0x48;
    }
    u64 m14;
    u64 m15;
    void* m13;
    u64 m12;
    if ((u32)m6 != 0) {
        u64 v11 = At<u64>(G_7101823480, 0);
        At<u64>(frame, 0x78) = m4;
        At<void*>(frame, 0x0) = m7;
        At<u64>(frame, 0x8) = m5;
        u64 v12 = At<u64>((void*)v11, 0x0);
        ((void (*)(void*, void*, u64, u64, u64, u64))v12)((frame + 0x40), a1, JUNK_X(2), JUNK_X(3), m5, m6);
        Fn_CopyTextureView((frame + 0x40), (u8*)m5 + 0x48);
        u32 v13 = (u32)At<u8>(a1, 0x24);
        u32 t9 = (u32)(v13 + (u32)m6);
        u64 v14 = At<u64>(G_710182E938, 0);
        ((void (*)(void*, u64, u64))v14)((frame + 0x40), (u64)t9, 0x1);
        u64 v15 = At<u64>(frame, 0x0);
        u64 v16 = At<u64>(frame, 0x8);
        u64 v17 = At<u64>(frame, 0x78);
        m14 = v16;
        m15 = v15;
        m13 = (frame + 0x40);
        m12 = v17;
    } else {
        m14 = m5;
        m15 = (u64)(u64)m7;
        m13 = (u8*)m5 + 0x48;
        m12 = m4;
    }
    u64 v18 = At<u64>(a1, 0x38);
    u64 v19 = At<u64>((void*)m14, 0x38);
    u64 v20 = G_7101823808;
    u64 v21 = At<u64>((void*)v20, 0x0);
    ((void (*)(u64, u64, u64, void*, u64, void*, void*, u64))v21)(m12, v18, m15, (frame + 0x28), v19, m13, (frame + 0x10), 0x0);
}
