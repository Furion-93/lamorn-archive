// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A7D23[] __asm__("g_71013A7D23");  // "CStreamingWaveFileProvider"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101787430[] __asm__("g_7101787430");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_710030D160(void*, void*) __asm__("Fn_710030D160");
Floats4f Fn_7100DCBAD0(void*, void*, u64) __asm__("Fn_7100DCBAD0");
Floats4f Fn_7100DD3780(void*, void*) __asm__("Fn_7100DD3780");
Floats4f Fn_7100DD37B0(void*, u64) __asm__("Fn_7100DD37B0");
u64 Fn_AllocScopeGuard_D1Ev(void*) __asm__("_ZN15AllocScopeGuardD1Ev");
u64 Fn_AllocWithInterface17(u32, u64, u64, u64, u64, void*, void*) __asm__("_Z20AllocWithInterface17mjiPKvm");
Floats4f Fn_PushAllocScope(void*, u64, void*, void*, void*) __asm__("_Z14PushAllocScopeP10AllocScopeP9AllocatorPKiPK15AllocScopeRangeS7_");

struct ObjDD3490 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x10];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mUnk2C;  // 0x2C
    u8 mPad2D[0x3];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x30];
    u64 mUnk70;  // 0x70
    void* mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
    u8 mPad84[0x84];
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u32 mUnk130;  // 0x130
    u8 mPad134[0x4];
    u64 mUnk138;  // 0x138
    u32 mUnk140;  // 0x140
    u8 mPad144[0x4];
    u64 mUnk148;  // 0x148
    u32 mUnk150;  // 0x150
    u8 mPad154[0x4];
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u64 mUnk170;  // 0x170
};

u64 InitDD3490(ObjDD3490* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("_ZN10WaveSourceC1ER9WaveAssetP11AudioDevice");

// 0x7100DD3490
u64 InitDD3490(ObjDD3490* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x30];
    self->mUnk00 = G_7101787430;
    Floats4f r0 = Fn_7100DD3780((u8*)self + 0x8, a1);
    self->mUnk20 = a2;
    self->mUnk28 = 0xFFFFFFFF;
    self->mUnk2C = 0x0;
    self->mUnk30 = 0x0;
    self->mUnk38 = 0x0;
    u64 v0 = At<u64>(a1, 0x10);
    Fn_710030D160((u8*)self + 0x40, (u8*)v0 + 0x40);
    self->mUnk70 = 0x0;
    self->mUnk78 = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v1 = self->mUnk18;
    self->mUnk80 = 0x0;
    self->mUnk138 = 0x0;
    self->mUnk140 = 0x0;
    self->mUnk148 = 0x0;
    self->mUnk150 = 0x0;
    self->mUnk128 = 0x0;
    self->mUnk130 = 0x0;
    self->mUnk108 = 0x0;
    self->mUnk110 = 0x0;
    self->mUnk118 = 0x0;
    self->mUnk120 = 0x0;
    self->mUnk158 = 0x0;
    self->mUnk160 = 0x0;
    self->mUnk168 = 0x0;
    self->mUnk170 = 0x0;
    u32 v2 = At<u32>((void*)v1, 0x60);
    Floats4f r2 = Fn_7100DCBAD0((u8*)self + 0x84, (u8*)v1 + 0x68, (u64)v2);
    u64 v3 = self->mUnk18;
    u32 v4 = (u32)At<u8>((void*)v3, 0x7A);
    u64 m10;
    if (v4 < 0x2u) {
        m10 = v3;
    } else {
        u32 v5 = At<u32>((void*)v3, 0xC);
        u32 t4 = (u32)(v5 >> 1);
        u32 t5 = (u32)(t4 * v4);
        Floats4f r3 = Fn_7100DD37B0((u8*)self + 0x108, (u64)t5);
        Fn_7100DD37B0((u8*)self + 0x118, (u64)t5);
        u64 v6 = self->mUnk18;
        m10 = v6;
    }
    u32 v7 = At<u32>((void*)m10, 0xC);
    u32 t6 = (u32)(v7 >> 1);
    u32 v8 = (u32)At<u16>((void*)m10, 0x64);
    u64 v9 = self->mUnk20;
    u32 t7 = (u32)(t6 * v8);
    u64 m17;
    bool m20;
    u64 m19;
    if (v9 == 0) {
        goto tail0;  // cold
    }
    {
        At<u64>(frame, 0x0) = 0x0;
        u64 v10 = At<u64>((void*)v9, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x60);
        bool r5 = ((bool (*)(u64, u64, void*))v11)(v9, 0x17, (frame + 0x0));
        if (!r5) {
            goto tail0;  // cold
        }
        u64 v12 = At<u64>(frame, 0x0);
        if (v12 == 0) {
            goto tail0;  // cold
        }
        u64 v13 = At<u64>((void*)v12, 0x0);
        u64 v14 = At<u64>((void*)v13, 0x10);
        u64 r6 = ((u64 (*)(u64, u64, u64, u64, u64, u64))v14)(v12, (u64)t7, 0x40, 0x2442, 0x15, 0x0);
        self->mUnk128 = r6;
        m17 = r6;
        m20 = 0x0;
        m19 = v12;
        goto tail2;
    }
    tail0:;
    {
        u64 v15 = self->mUnk128;
        m17 = v15;
        m20 = 0x1;
        m19 = 0x0;
    }
    tail2:;
    if (m17 == 0) {
        u64 v16 = At<u64>(a1, 0x0);  // cold
        u64 v17 = At<u64>((void*)v16, 0x30);  // cold
        Floats4f r7 = Fn_PushAllocScope((frame + 0x0), v17, (u8*)v16 + 0x8, (u8*)v16 + 0xC, (u8*)v16 + 0x1C);  // cold
        u64 r8 = Fn_AllocWithInterface17((u64)t7, 0x2442, 0x15, 0x1, 0x40, G_71013B3A56, G_71013A7D23);  // cold
        self->mUnk128 = r8;  // cold
        Fn_AllocScopeGuard_D1Ev((frame + 0x0));  // cold
    }
    u64 m31;
    if (!m20) {
        u64 v18 = At<u64>((void*)m19, 0x0);  // cold
        u64 v19 = At<u64>((void*)v18, 0x10);  // cold
        u64 r10 = ((u64 (*)(u64, u64, u64, u64, u64, u64))v19)(m19, (u64)t7, 0x40, 0x2442, 0x15, 0x0);  // cold
        self->mUnk138 = r10;  // cold
        m31 = r10;  // cold
    } else {
        u64 v20 = self->mUnk138;
        m31 = v20;
    }
    if (m31 == 0) {
        u64 v21 = At<u64>(a1, 0x0);  // cold
        u64 v22 = At<u64>((void*)v21, 0x30);  // cold
        Floats4f r11 = Fn_PushAllocScope((frame + 0x0), v22, (u8*)v21 + 0x8, (u8*)v21 + 0xC, (u8*)v21 + 0x1C);  // cold
        u64 r12 = Fn_AllocWithInterface17((u64)t7, 0x2442, 0x15, 0x1, 0x40, G_71013B3A56, G_71013A7D23);  // cold
        self->mUnk138 = r12;  // cold
        Fn_AllocScopeGuard_D1Ev((frame + 0x0));  // cold
    }
    u64 m43;
    if (!m20) {
        u64 v23 = At<u64>((void*)m19, 0x0);  // cold
        u64 v24 = At<u64>((void*)v23, 0x10);  // cold
        u64 r14 = ((u64 (*)(u64, u64, u64, u64, u64, u64))v24)(m19, (u64)t7, 0x40, 0x2442, 0x15, 0x0);  // cold
        self->mUnk148 = r14;  // cold
        m43 = r14;  // cold
    } else {
        u64 v25 = self->mUnk148;
        m43 = v25;
    }
    u64 m51;
    if (m43 != 0) {
        m51 = m43;
    } else {
        u64 v26 = At<u64>(a1, 0x0);
        u64 v27 = At<u64>((void*)v26, 0x30);
        Floats4f r15 = Fn_PushAllocScope((frame + 0x0), v27, (u8*)v26 + 0x8, (u8*)v26 + 0xC, (u8*)v26 + 0x1C);
        u64 r16 = Fn_AllocWithInterface17((u64)t7, 0x2442, 0x15, 0x1, 0x40, G_71013B3A56, G_71013A7D23);
        self->mUnk148 = r16;
        u64 r17 = Fn_AllocScopeGuard_D1Ev((frame + 0x0));
        m51 = r17;
    }
    return m51;
}
