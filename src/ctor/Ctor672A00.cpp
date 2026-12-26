// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u32 Fn_7100672814(void*, void*) __asm__("Fn_7100672814");
u64 Fn_7100672B08(u64, void*) __asm__("Fn_7100672B08");
u32 Fn_7100672B18(u64, void*) __asm__("Fn_7100672B18");
u64 Fn_7100672DA4(u64, void*) __asm__("Fn_7100672DA4");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");

struct Obj672A00 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

u32 Fn_7100672A00(Obj672A00* self, u8* a1) __asm__("Fn_7100672A00");

// 0x7100672A00
u32 Fn_7100672A00(Obj672A00* self, u8* a1) {
    u64 r0 = Fn_7100672814(self, a1);
    u64 r1 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)(u32)r0);
    u64 m17;
    if (r1 == 0) {
        m17 = r1;
    } else {
        u32 r2 = ((u32 (*)(u64))VtableEntry(r1, 0x10))(r1);
        u64 m13;
        if ((u32)r2 != 0xD898656Du) {
            m13 = 0;  // cold
        } else {
            u32 v3 = At<u8>(self->mUnk30, 0x164);
            u64 m0;
            if (v3 != 0) {
                u64 r3 = Fn_7100672DA4(r1, (u8*)a1 + 0x38);  // warm 10
                m0 = r3;  // warm 10
            } else {
                u64 r4 = Fn_7100672B18(r1, (u8*)a1 + 0x38);
                m0 = r4;
            }
            u64 r5 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)(u32)m0);
            u64 m9;
            if (r5 == 0) {
                m9 = r5;
            } else {
                u32 r6 = ((u32 (*)(u64))VtableEntry(r5, 0x10))(r5);
                u32 m6;
                if ((u32)r6 != 0xD898656Du) {
                    m6 = 0;  // cold
                } else {
                    u64 r7 = Fn_7100672B08(r1, (u8*)a1 + 0x38);
                    u64 r8 = Fn_7100672B08(r5, (u8*)a1 + 0x38);
                    f32 v6 = At<f32>(r7, 0);
                    f32 v8 = At<f32>(r8, 0);
                    f32 t0 = At<f32>(r7, 0x4) - At<f32>(r8, 0x4);
                    f32 v10 = At<f32>(r8, 0x8);
                    f32 t1 = v6 - v8;
                    f32 v11 = At<f32>(r7, 0x8);
                    [[gnu::nodebug]] f32 t2 = t0 * t0;
                    f32 t3 = v11 - v10;
                    [[gnu::nodebug]] f32 t4 = __builtin_elementwise_fma(t1, t1, t2);
                    m6 = __builtin_elementwise_fma(t3, t3, t4) >= 1.0f;
                }
                m9 = (u64)m6;
            }
            m13 = m9;
        }
        m17 = m13;
    }
    return m17;
}
