// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u32 Fn_7100672814(void*, void*) __asm__("Fn_7100672814");
u64 Fn_7100672B08(u64, void*) __asm__("Fn_7100672B08");
u32 Fn_7100672B18(u64, void*) __asm__("Fn_7100672B18");
u64 Fn_7100672DA4(u64, void*) __asm__("Fn_7100672DA4");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");

struct Obj672A00 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

u32 Fn_7100672A00(Obj672A00* self, u8* a1) __asm__("Fn_7100672A00");

// 0x7100672A00
u32 Fn_7100672A00(Obj672A00* self, u8* a1) {
    u64 r0 = Fn_7100672814(self, a1);
    u64 r1 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)(u32)r0);
    u64 m17;
    if (r1 == 0) {
        m17 = r1;
    } else {
        u64 v0 = At<u64>((void*)r1, 0x0);
        u64 v1 = At<u64>((void*)v0, 0x10);
        u32 r2 = ((u32 (*)(u64))v1)(r1);
        u64 m13;
        if ((u32)r2 != 0xD898656Du) {
            m13 = 0x0;  // cold
        } else {
            u64 v2 = self->mUnk30;
            u32 v3 = (u32)At<u8>((void*)v2, 0x164);
            u64 m0;
            if (v3 != 0) {
                u64 r3 = Fn_7100672DA4(r1, (u8*)a1 + 0x38);  // warm 10
                m0 = r3;  // warm 10
            } else {
                u64 r4 = Fn_7100672B18(r1, (u8*)a1 + 0x38);
                m0 = r4;
            }
            u64 r5 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)(u32)m0);
            u64 m9;
            if (r5 == 0) {
                m9 = r5;
            } else {
                u64 v4 = At<u64>((void*)r5, 0x0);
                u64 v5 = At<u64>((void*)v4, 0x10);
                u32 r6 = ((u32 (*)(u64))v5)(r5);
                u32 m6;
                if ((u32)r6 != 0xD898656Du) {
                    m6 = 0x0;  // cold
                } else {
                    u64 r7 = Fn_7100672B08(r1, (u8*)a1 + 0x38);
                    u64 r8 = Fn_7100672B08(r5, (u8*)a1 + 0x38);
                    f32 v6 = At<f32>((void*)r7, 0x0);
                    f32 v7 = At<f32>((void*)r7, 0x4);
                    f32 v8 = At<f32>((void*)r8, 0x0);
                    f32 v9 = At<f32>((void*)r8, 0x4);
                    f32 t0 = v7 - v9;
                    f32 v10 = At<f32>((void*)r8, 0x8);
                    f32 t1 = v6 - v8;
                    f32 v11 = At<f32>((void*)r7, 0x8);
                    [[gnu::nodebug]] f32 t2 = t0 * t0;
                    f32 t3 = v11 - v10;
                    [[gnu::nodebug]] f32 t4 = __builtin_elementwise_fma(t1, t1, t2);
                    f32 t5 = __builtin_elementwise_fma(t3, t3, t4);
                    u32 t6 = (u32)((t5 >= 1.0f) ? 1 : 0);
                    m6 = t6;
                }
                m9 = (u64)m6;
            }
            m13 = m9;
        }
        m17 = m13;
    }
    return m17;
}
