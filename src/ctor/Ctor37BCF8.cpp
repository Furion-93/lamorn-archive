// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 G_7101823480[] __asm__("g_7101823480");
extern u64 G_7101823808 __asm__("g_7101823808");
extern ENGINE_API u8 G_710182E938[] __asm__("g_710182E938");
void CopyTextureView(void*, void*) __asm__("_Z15CopyTextureViewP14NVNtextureViewPKS_");

struct Obj37BCF8;

struct Arg1_37BCF8 {
    u8 mPad00[0x14];
    u32 mUnk14;  // 0x14
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x8];
    u8 mUnk24;  // 0x24
    u8 mPad25[0x13];
    u64 mUnk38;  // 0x38
};

void Fn_710037BCF8(Obj37BCF8* self, Arg1_37BCF8* a1, u32 a2, u32 a3, u8* a4, u64 a5, u32 a6) __asm__("Fn_710037BCF8");

// 0x710037BCF8
void Fn_710037BCF8(Obj37BCF8* self, Arg1_37BCF8* a1, u32 a2, u32 a3, u8* a4, u64 a5, u32 a6) {
    alignas(16) u8 frame[0x90];
    u32 v0 = a1->mUnk14;
    u32 v1 = a1->mUnk18;
    At<u64>(frame, 0x28) = 0;
    At<u64>(frame, 0x10) = 0;
    u32 t0 = (u32)(v0 >> ((u32)a2 & 31));
    u32 t1 = (u32)(v1 >> ((u32)a2 & 31));
    At<u32>(frame, 0x30) = (u32)a3;
    At<u32>(frame, 0x34) = (t0 > 1) ? t0 : 0 + 1;
    u32 v2 = At<u32>(a4, 0x14);
    u32 v3 = At<u32>(a4, 0x18);
    At<u32>(frame, 0x38) = (t1 > 1) ? t1 : 0 + 1;
    At<u32>(frame, 0x3C) = 1;
    u32 t4 = (u32)(v2 >> ((u32)a5 & 31));
    u32 t5 = (u32)(v3 >> ((u32)a5 & 31));
    At<u32>(frame, 0x18) = (u32)a6;
    At<u32>(frame, 0x1C) = (t4 > 1) ? t4 : 0 + 1;
    At<u32>(frame, 0x20) = (t5 > 1) ? t5 : 0 + 1;
    At<u32>(frame, 0x24) = 1;
    u64 m5;
    u64 m6;
    u64 m4;
    void* m7;
    if ((u32)a2 != 0) {
        u64 v4 = At<u64>(G_7101823480, 0);
        At<void*>(frame, 0x78) = self;
        At<void*>(frame, 0x8) = a4;
        At<u32>(frame, 0) = (u32)a5;
        u64 v5 = At<u64>(v4, 0);
        ((void (*)(void*))v5)(frame + 0x50);
        CopyTextureView(frame + 0x50, (u8*)a1 + 0x48);
        u32 v6 = a1->mUnk24;
        u32 t8 = v6 + (u32)a2;
        ((void (*)(void*, u64, u64))At<u64>(G_710182E938, 0))(frame + 0x50, (u64)t8, 1);
        u32 v8 = At<u32>(frame, 0);
        u64 v9 = At<u64>(frame, 0x8);
        u64 v10 = At<u64>(frame, 0x78);
        m5 = v9;
        m6 = (u64)v8;
        m4 = v10;
        m7 = frame + 0x50;
    } else {
        m5 = (u64)a4;
        m6 = a5;
        m4 = (u64)self;
        m7 = (u8*)a1 + 0x48;
    }
    u64 m14;
    u64 m15;
    void* m13;
    u64 m12;
    if ((u32)m6 != 0) {
        u64 v11 = At<u64>(G_7101823480, 0);
        At<u64>(frame, 0x78) = m4;
        At<void*>(frame, 0) = m7;
        At<u64>(frame, 0x8) = m5;
        u64 v12 = At<u64>(v11, 0);
        ((void (*)(void*, void*, u64, u64, u64, u64))v12)(frame + 0x40, a1, JUNK_X(2), JUNK_X(3), m5, m6);
        CopyTextureView(frame + 0x40, (u8*)m5 + 0x48);
        u32 v13 = a1->mUnk24;
        u32 t9 = v13 + (u32)m6;
        ((void (*)(void*, u64, u64))At<u64>(G_710182E938, 0))(frame + 0x40, (u64)t9, 1);
        u64 v15 = At<u64>(frame, 0);
        u64 v16 = At<u64>(frame, 0x8);
        u64 v17 = At<u64>(frame, 0x78);
        m14 = v16;
        m15 = v15;
        m13 = frame + 0x40;
        m12 = v17;
    } else {
        m14 = m5;
        m15 = (u64)m7;
        m13 = (u8*)m5 + 0x48;
        m12 = m4;
    }
    u64 v18 = a1->mUnk38;
    u64 v19 = At<u64>(m14, 0x38);
    u64 v20 = G_7101823808;
    u64 v21 = At<u64>(v20, 0);
    ((void (*)(u64, u64, u64, void*, u64, void*, void*, u64))v21)(m12, v18, m15, frame + 0x28, v19, m13, frame + 0x10, 0);
}
