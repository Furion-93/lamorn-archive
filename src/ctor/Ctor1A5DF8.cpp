// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: MP4_EQUIV_STRICT_BYTES=1 equiv --real --no-step-in over tools/synth/Ctor1A5DF8.py REAL-EQUAL,
// 100 % / 100 %; 16 of 24 mutants differ (2 of the others repeat a call the loop makes anyway).
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
void Fn_7100065CA0(u64, void*, void*, void*, f32, f32, f32) __asm__("Fn_7100065CA0");
u64 Fn_7100085A70(u64, void*, u64, void*) __asm__("Fn_7100085A70");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1A5DF8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x28];
    u64 mUnk50;  // 0x50
};

void Fn_71001A5DF8(Obj1A5DF8* self, u8* a1) __asm__("Fn_71001A5DF8");

// 0x71001A5DF8
void Fn_71001A5DF8(Obj1A5DF8* self, u8* a1) {
    // frame: entry sp - 0x130
    alignas(8) u8 loc18[0xC8];
    alignas(16) u8 loc0[0x18];
    u64 v0 = self->mUnk50;
    f32 m4;
    if (v0 == 0) {
        m4 = 0.0f;  // cold
    } else {
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x18);
        f32 r0 = ((f32 (*)(u64, void*))v2)(v0, (u8*)self + 0x38);
        f32 t0 = 0.0f - r0;
        f32 t1 = (t0 >= 0.0f) ? 0.0f : r0;
        f32 t2 = t1 + -1.0f;
        f32 t3 = (t2 >= 0.0f) ? 1.0f : t1;
        m4 = t3;
    }
    u64 v3 = self->mUnk20;
    u32 v4 = self->mUnk18;
    At<u32>(loc18, 0x90) = v4;
    u64 v5 = At<u64>((void*)v3, 0x38);
    At<u8>(loc18, 0xC4) = 0x1;
    Fn_memcpy((loc18 + 0x94), v5, 0x30);
    u64 v6 = self->mUnk10;
    At<u32>(loc18, 0x70) = 0xB1F5DA61;
    At<u32>(loc18, 0x80) = 0x25D40AC3;
    At<void*>(loc0, 0x10) = (loc18 + 0x50);
    At<u64>(loc18, 0x78) = 0x0;
    u64 v7 = At<u64>((void*)v6, 0x58);
    u64 v8 = (u64)(s32)At<u32>((void*)v6, 0x50);
    At<u64>(loc18, 0x88) = 0x0;
    At<u8>(loc18, 0x18) = 0x0;
    u64 t4 = (u64)(v7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x30u);
    At<void*>(loc18, 0x60) = self;
    At<void*>(loc18, 0x68) = (u8*)a1 + 0x38;
    At<u32>(loc18, 0x20) = 0xFFFFFFFF;
    At<u32>(loc18, 0x48) = 0xFFFFFFFF;
    At<void*>(loc18, 0x50) = (u8*)a1 + 0x38;
    At<void*>(loc18, 0x58) = (u8*)v6 + 0x40;
    At<u64>(loc18, 0x28) = 0x0;
    At<u64>(loc18, 0x30) = 0x0;
    At<u64>(loc18, 0x38) = 0x0;
    At<u64>(loc18, 0x40) = 0x0;
    At<u64>(loc0, 0x0) = v7;
    At<u64>(loc0, 0x8) = t4;
    u64 m14;
    u64 m13;
    if ((u32)v8 == 0) {
        m14 = v7;
        m13 = t4;
    } else {
        Fn_7100085A70((u64)(u64)(loc18 + 0x50), (loc0 + 0x0), t4, (loc18 + 0x0));
        u64 v9 = At<u64>(loc0, 0x0);
        u64 v10 = At<u64>(loc0, 0x8);
        m14 = v9;
        m13 = v10;
    }
    if (m14 != m13) {
        for (;;) {  // cold
            u32 v11 = At<u32>(loc18, 0x48);  // cold
            EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v11, 0xC04D4753u);
            if (ent0) {
                u64 v12 = (u64)ent0;
                Fn_7100065CA0(v12, a1, (loc18 + 0x90), G_71013CB294, m4, JUNK_S(1), JUNK_S(2));  // cold
            }
            u64 v17 = At<u64>(loc0, 0x8);  // cold
            u64 v18 = At<u64>(loc0, 0x10);  // cold
            Fn_7100085A70(v18, (loc0 + 0x0), v17, (loc18 + 0x0));  // cold
            u64 v19 = At<u64>(loc0, 0x0);  // cold
            u64 v20 = At<u64>(loc0, 0x8);  // cold
            if (v19 == v20) {  // cold
                break;
            } else {
                continue;
            }
        }
    }
}

