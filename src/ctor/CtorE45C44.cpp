// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Floats4f AcquireWriteLock(void*) __asm__("_ZN2nn2os16AcquireWriteLockEPNS0_20ReaderWriterLockTypeE");
u64 ReleaseWriteLock(void*) __asm__("_ZN2nn2os16ReleaseWriteLockEPNS0_20ReaderWriterLockTypeE");

struct ObjE45C44 {
    u32 mUnk00;  // 0x00
};

void InitE45C44(ObjE45C44* self, u64 a1);

// 0x7100E45C44
void InitE45C44(ObjE45C44* self, u64 a1) {
    Floats4f r0 = AcquireWriteLock((u8*)self + 0x68);
    u64 v0 = (u64)(s32)self->mUnk00;
    if ((u32)v0 != 0) {
        u64 t0 = (u64)((u64)((u64)self + 0x8) + (v0 << 4));
        u64 v1 = (u64)Got_7101822E08;
        u64 l5 = (u64)self + 0x8;
        for (;;) {
            u32 v2 = At<u32>(l5, 0);  // warm 300
            if (v2 != 0) {  // warm 300
                u64 v3 = At<u64>(l5, 0x8);  // warm 300
                u64 l11 = v3;  // warm 300
                u64 l12 = (u64)v2;  // warm 300
                u64 l13 = v3;  // warm 300
                for (;;) {  // warm 300
                    u64 v4 = At<u64>(l11, 0);  // warm 300
                    u64 m23;  // warm 300
                    u64 m22;  // warm 300
                    u64 m21;  // warm 300
                    if (v4 == (u64)a1) {  // warm 300
                        ReleaseRefAtWarm1((u8*)l11 + 0x8);  // warm 300
                        u64 v9 = At<u64>(l5, 0x8);  // warm 300
                        u64 t6 = (s64)(l11 - v9) >> 4;  // warm 300
                        u64 v10 = (u64)(s32)At<u32>(l5, 0);  // warm 300
                        u64 m16;  // warm 300
                        u64 m17;  // warm 300
                        if ((v9 + (v10 << 4)) == (u64)((u64)l11 + 0x10)) {  // warm 300
                            m16 = t6;  // warm 300
                            m17 = v9;  // warm 300
                        } else {  // warm 300
                            u64 m13;
                            u64 l15 = t6;
                            u64 l16 = (u64)l11 + 0x10;
                            for (;;) {
                                u64 v11 = At<u64>(l16, 0);  // warm 300
                                u8* t8 = (u8*)((u64)(v9 + (l15 << 4)));  // warm 300
                                At<u64>(t8, 0) = v11;  // warm 300
                                At<u64>(t8, 0x8) = At<u64>(l16, 0x8);  // warm 300
                                At<u64>(l16, 0) = 0;  // warm 300
                                At<u64>(l16, 0x8) = v1;  // warm 300
                                ADD_REF_COUNT(v1);  // warm 300
                                ReleaseRefAtWarm1((u8*)l16 + 0x8);  // warm 300
                                u64 v17 = At<u64>(l5, 0x8);  // warm 300
                                u64 v18 = (u64)(s32)At<u32>(l5, 0);  // warm 300
                                if ((u64)l16 + 0x10 != (v17 + (v18 << 4))) {  // warm 300
                                    l15 = (u64)l15 + 0x1;  // warm 300
                                    l16 = (u64)l16 + 0x10;  // warm 300
                                    continue;  // warm 300
                                }  // warm 300
                                m13 = v17;  // warm 300
                                break;  // warm 300
                            }
                            m16 = (u64)((u64)l15 + 0x1);
                            m17 = m13;
                        }
                        At<u32>(l5, 0) = (u32)m16;  // warm 300
                        m23 = m17;  // warm 300
                        m22 = m16;  // warm 300
                        m21 = l11;  // warm 300
                    } else {  // warm 300
                        m23 = l13;  // warm 300
                        m22 = l12;  // warm 300
                        m21 = (u64)((u64)l11 + 0x10);  // warm 300
                    }
                    u64 t18 = (u64)(m23 + ((u64)(s32)(u32)m22 << 4));  // warm 300
                    if (m21 == t18) {  // warm 300
                        break;  // warm 300
                    }
                    l11 = m21;  // warm 300
                    l12 = m22;  // warm 300
                    l13 = m23;  // warm 300
                }
            }
            if ((u64)l5 + 0x10 != t0) {  // warm 300
                l5 = (u64)l5 + 0x10;  // warm 300
                continue;  // warm 300
            }  // warm 300
            break;  // warm 300
        }
    }
    ReleaseWriteLock((u8*)self + 0x68);
}
