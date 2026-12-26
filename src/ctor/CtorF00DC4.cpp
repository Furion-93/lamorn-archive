// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

f32 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void ConstructLockedAssetRecordF00B68(u64, u64) __asm__("_ZN23LockedAssetRecordF00B68C1ERKS_");

struct ObjF00DC4 {
    u32 mUnk00;  // 0x00
};

u64 Fn_7100F00DC4(ObjF00DC4* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100F00DC4");

// 0x7100F00DC4
u64 Fn_7100F00DC4(ObjF00DC4* self, u64 a1, u64 a2, f32 f0) {
    if (!((u8*)a1 == (u8*)a2)) {
        u64 m4;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = a1;
        for (;;) {
            f32 r0 = Fn_7100019F00((u8*)l2 + 0x8);
            u64 xj0_0 = JUNK_X(0);
            if ((u8*)((u64)l2 + 0x58) != (u8*)a2) {
                l0 = r0;
                l1 = xj0_0;
                l2 = (u64)l2 + 0x58;
                continue;
            }
            m4 = xj0_0;
            break;
        }
        u64 v0 = (u64)(s32)self->mUnk00;
        u64 t0 = (u64)((u64)a1 - (u64)((u64)self + 0x8));
        u64 t1 = (u64)(((__int128)(s64)t0 * (__int128)(s64)0x2E8BA2E8BA2E8BA3ull) >> 64);
        u64 t3 = ((s64)t1 >> 4) + (t1 >> 63);
        u8* t4 = (u8*)((u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x58u));
        u64 m21;
        if (t4 == (u8*)a2) {
            m21 = t3;
        } else {
            u64 l3 = m4;
            u64 l4 = a2;
            u64 l5 = ((u64)self + t3 * 0x58ull) + 8;
            u64 l6 = t3;
            for (;;) {
                ConstructLockedAssetRecordF00B68(l5, l4);
                u64 r2 = ((u64 (*)(void*))Fn_7100019F00)((u8*)l4 + 0x8);
                u64 v1 = (u64)(s32)self->mUnk00;
                u8* t7 = (u8*)((u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x58u));
                if ((u8*)((u64)l4 + 0x58) != t7) {
                    l3 = r2;
                    l4 = (u64)l4 + 0x58;
                    l5 = (u64)l5 + 0x58;
                    l6 = (u64)l6 + 0x1;
                    continue;
                }
                break;
            }
            m21 = (u64)((u64)l6 + 0x1);
        }
        self->mUnk00 = (u32)m21;
    }
    return a1;
}
