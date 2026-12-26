// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
// Status M: MP4_EQUIV_STRICT_BYTES=1 equiv --real --no-step-in over tools/synth/Ctor1A5DF8.py REAL-EQUAL,
// 100 % / 100 %; 16 of 24 mutants differ (2 of the others repeat a call the loop makes anyway).
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

extern u8 kNoRef[] __asm__("g_71013CB294");
void Fn_7100065CA0(u64, void*, void*, void*, f32, f32, f32) __asm__("Fn_7100065CA0");
u64 Advance(u64, void*, u64, void*) __asm__("Fn_7100085A70");
u64 RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1A5DF8 {
    u8 mPad00[0x10];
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
        f32 r0 = ((f32 (*)(u64, void*))(At<u64>(At<u8*>(v0, 0), 0x18)))(v0, (u8*)self + 0x38);
        f32 t1 = ((0.0f - r0) >= 0.0f) ? 0.0f : r0;
        m4 = ((t1 + -1.0f) >= 0.0f) ? 1.0f : t1;
    }
    u8* v3 = (u8*)self->mUnk20;
    At<u32>(loc18, 0x90) = self->mUnk18;
    u64 v5 = At<u64>(v3, 0x38);
    At<u8>(loc18, 0xC4) = 1;
    RawMemcpy(loc18 + 0x94, v5, 0x30);
    u8* v6 = (u8*)self->mUnk10;
    At<u32>(loc18, 0x70) = 0xB1F5DA61;
    At<u32>(loc18, 0x80) = 0x25D40AC3;
    At<void*>(loc0, 0x10) = (loc18 + 0x50);
    At<u64>(loc18, 0x78) = 0;
    u64 v7 = At<u64>(v6, 0x58);
    u64 v8 = (u64)(s32)At<u32>(v6, 0x50);
    At<u64>(loc18, 0x88) = 0;
    At<u8>(loc18, 0x18) = 0;
    u64 t4 = v7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x30u;
    At<void*>(loc18, 0x60) = self;
    At<void*>(loc18, 0x68) = (u8*)a1 + 0x38;
    At<u32>(loc18, 0x20) = 0xFFFFFFFF;
    At<u32>(loc18, 0x48) = 0xFFFFFFFF;
    At<void*>(loc18, 0x50) = (u8*)a1 + 0x38;
    At<void*>(loc18, 0x58) = v6 + 0x40;
    At<u64>(loc18, 0x28) = 0;
    At<u64>(loc18, 0x30) = 0;
    At<u64>(loc18, 0x38) = 0;
    At<u64>(loc18, 0x40) = 0;
    At<u64>(loc0, 0) = v7;
    At<u64>(loc0, 0x8) = t4;
    u64 m14;
    u64 m13;
    if ((u32)v8 == 0) {
        m14 = v7;
        m13 = t4;
    } else {
        Advance((u64)(loc18 + 0x50), loc0, t4, loc18);
        u64 v10 = At<u64>(loc0, 0x8);
        m14 = At<u64>(loc0, 0);
        m13 = v10;
    }
    if (m14 != m13) {
        for (;;) {  // cold
            EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, At<u32>(loc18, 0x48), 0xC04D4753u);
            if (ent0) {
                Fn_7100065CA0((u64)ent0, a1, loc18 + 0x90, kNoRef, m4, JUNK_S(1), JUNK_S(2));  // cold
            }
            Advance(At<u64>(loc0, 0x10), loc0, At<u64>(loc0, 0x8), loc18);  // cold
            if (At<u64>(loc0, 0) == At<u64>(loc0, 0x8)) {  // cold
                break;
            }
        }
    }
}
