// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

f32 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_LockedAssetRecordF00B68_C1ERKS_(u64, u64) __asm__("_ZN23LockedAssetRecordF00B68C1ERKS_");

struct ObjF00CF4 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_7100F00CF4(ObjF00CF4* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100F00CF4");

// 0x7100F00CF4
u64 Fn_7100F00CF4(ObjF00CF4* self, u64 a1, u64 a2, f32 f0) {
    if (!((u8*)a1 == (u8*)a2)) {
        u64 m4;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = a1;
        for (;;) {
            f32 r0 = Fn_7100019F00((u8*)l2 + 0x8);
            if ((u8*)((u8*)l2 + 0x58) != (u8*)a2) {
                f32 nl0 = r0;
                u64 nl1 = 0x0;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x58;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m4 = 0x0;
                break;
            }
        }
        u64 v0 = self->mUnk08;
        u64 t0 = (u64)((u64)a1 - v0);
        u64 t1 = (u64)(((__int128)(s64)t0 * (__int128)(s64)0x2E8BA2E8BA2E8BA3ull) >> 64);
        u64 t2 = (u64)((s64)t1 >> 4);
        u64 t3 = (u64)(t2 + (t1 >> 63));
        u64 v1 = (u64)(s32)self->mUnk00;
        u64 t4 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x58u);
        u64 m23;
        if ((u8*)t4 == (u8*)a2) {
            m23 = t3;
        } else {
            u64 t5 = (u64)(v0 + t3 * 0x58ull);
            u64 l3 = m4;
            u64 l4 = a2;
            u64 l5 = t5;
            u64 l6 = t3;
            for (;;) {
                Fn_LockedAssetRecordF00B68_C1ERKS_(l5, l4);
                u64 r2 = ((u64 (*)(void*))Fn_7100019F00)((u8*)l4 + 0x8);
                u64 v2 = self->mUnk08;
                u64 v3 = (u64)(s32)self->mUnk00;
                u64 t6 = (u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x58u);
                if ((u8*)((u8*)l4 + 0x58) != (u8*)t6) {
                    u64 nl3 = r2;
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x58;
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x58;
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x1;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    break;
                }
            }
            m23 = (u64)(u64)(u8*)l6 + 0x1;
        }
        self->mUnk00 = (u32)m23;
    }
    return a1;
}
