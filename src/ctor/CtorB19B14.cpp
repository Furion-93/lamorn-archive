// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

Pair2 Fn_7100B19C18(void*, u64, u64) __asm__("Fn_7100B19C18");
void AcquireWriteLock(void*) __asm__("_ZN2nn2os16AcquireWriteLockEPNS0_20ReaderWriterLockTypeE");
u64 ReleaseWriteLock(void*, u64, u64) __asm__("_ZN2nn2os16ReleaseWriteLockEPNS0_20ReaderWriterLockTypeE");

struct ObjB19B14 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
};

u64 GetB19B14(ObjB19B14* self, u64 a1);

// 0x7100B19B14
u64 GetB19B14(ObjB19B14* self, u64 a1) {
    u64 v0 = self->mUnk10;
    if (v0 != 0) {
        ((void (*)(u64, u64))(At<u64>(At<u8*>(v0, 0), 0x18)))(v0, a1);
    }
    AcquireWriteLock((u8*)self + 0x30);
    u32 v3 = self->mUnk20;
    if ((s32)v3 >= (s32)1) {
        u64 l0 = (u64)v3;
        u64 l1 = 0;
        for (;;) {  // warm
            u64 v4 = self->mUnk28;  // cold
            u8* t0 = (u8*)(v4 + l1 * 0x68ull);  // cold
            u64 v5 = At<u64>(t0, 0x20);  // cold
            u64 v6 = At<u64>(t0, 0x28);  // cold
            u64 m14;  // cold
            if ((u8*)v5 == (u8*)v6) {  // cold
                m14 = l0;  // cold
            } else {
                u64 l2 = 0;  // cold
                u64 l3 = v5;  // cold
                u64 l4 = v6;  // cold
                for (;;) {  // cold
                    u8* t1 = (u8*)((u64)(l3 + (l2 << 4)));  // cold
                    u8* v7 = At<u8*>(t1, 0x20);  // cold
                    u64 m9;  // cold
                    u64 m10;  // cold
                    u64 m8;  // cold
                    if (v7 == (u8*)a1) {  // cold
                        Pair2 p2 = Fn_7100B19C18(t0 + 0x20, l3, l2);  // cold
                        u64 v8 = At<u64>(t0, 0x28);  // cold
                        m9 = p2.x;  // cold
                        m10 = v8;  // cold
                        m8 = p2.y;  // cold
                    } else {
                        u64 v9 = At<u64>(l3, 0x10);  // cold
                        u64 m7;  // cold
                        u64 m6;  // cold
                        if (l2 != (u64)((u64)v9 - 1)) {  // cold
                            m7 = l3;  // cold
                            m6 = (u64)((u64)l2 + 0x1);  // cold
                        } else {
                            m7 = At<u64>(l3, 0x8);  // cold
                            m6 = 0;  // cold
                        }
                        m9 = m7;  // cold
                        m10 = l4;  // cold
                        m8 = m6;  // cold
                    }
                    if (((u8*)m9 != (u8*)m10) || (m8 != 0)) {
                        l2 = m8;  // cold
                        l3 = m9;  // cold
                        l4 = m10;  // cold
                        continue;  // cold
                    }
                    break;  // cold
                }
                m14 = (u64)self->mUnk20;  // cold
            }
            if ((s64)(u64)((u64)l1 + 0x1) >= (s64)(u64)(s32)(u32)m14) {  // cold
                break;  // cold
            }
            l0 = m14;  // cold
            l1 = (u64)l1 + 0x1;  // cold
        }
    }
    return ReleaseWriteLock((u8*)self + 0x30, JUNK_X(1), JUNK_X(2));
}
