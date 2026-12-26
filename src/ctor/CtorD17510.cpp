// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 RegistryOf(u64) __asm__("Fn_7100063580");
void Register(u64, void*) __asm__("Fn_71001C0B60");
void LockMutex(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
u64 UnlockMutex(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjD17510 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x70];
    u32 mUnk100;  // 0x100
};

u64 InitD17510(ObjD17510* self);

// 0x7100D17510
u64 InitD17510(ObjD17510* self) {
    u32 t0 = self->mUnk1C & 0xF8u;
    u64 v1 = self->mUnk48;
    if (v1 != 0) {
        ((void (*)(u64, void*, u64))VtableEntry(v1, 0x10))(v1, (u8*)self + 0x40, (u64)(t0 == 0xD8u));
    }
    u64 v4 = self->mUnk88;
    u64 m10;
    if (v4 == 0) {
        m10 = v4;
    } else {
        u64 v6 = (u64)VtableEntry(v4, 0x10);
        u64 r1 = ((u64 (*)(u64, void*, u64))v6)(v4, (u8*)self + 0x80, (u64)(t0 == 0xD8u));
        m10 = r1;
    }
    u64 v7 = (u64)(s32)self->mUnk100;
    u64 m22;
    if ((u32)v7 == 0) {
        m22 = m10;
    } else {
        u64 t3 = (u64)((u64)((u64)self + 0x108) + (v7 << 4));
        u64 m19;
        u64 l0 = m10;
        u64 l1 = (u64)self + 0x108;
        for (;;) {
            u64 v8 = At<u64>(l1, 0);
            u32 v9 = At<u8>(v8, 0x48);
            u32 t5 = (u32)(((u32)(v9 & 2) == 0) ? 1 : 0);
            u64 m17;
            if (((((t0 == 0xD8u) ^ t5) >> 0) & 1) == 0) {
                u32 t9 = (v9 & 0xFFFFFFFDu) | ((t0 == 0xD8u) << 1);  // cold
                At<u8>(v8, 0x48) = (u8)t9;  // cold
                u64 m15;  // cold
                if (((v9 >> 2) & 1) != 0) {  // cold
                    m15 = l0;  // cold
                } else {
                    u64 m13;  // cold
                    if ((t9 & 3) != 3) {  // cold
                        m13 = l0;  // cold
                    } else {
                        u64 l2 = At<u64>(v8, 0x28);  // cold
                        for (;;) {  // cold
                            u64 v11 = At<u64>(l2, 0);
                            if (v11 == 0) {
                                break;
                            }
                            l2 = v11;  // cold
                        }
                        LockMutex((u8*)l2 + 0x78);  // cold
                        u64 v12 = At<u64>(l2, 0x30);  // cold
                        At<u64>(v8, 0x18) = v12;  // cold
                        At<u64>(v8, 0x20) = 0;  // cold
                        if (v12 != 0) {  // cold
                            At<u64>(v12, 0x20) = v8;  // cold
                        }
                        At<void*>(l2, 0x38) = At<u8*>(l2, 0x38) + 0x1;  // cold
                        if (At<u64>(l2, 0x28) == 0) {  // cold
                            At<u64>(l2, 0x28) = v8;  // cold
                        }
                        if (At<u64>(l2, 0x30) == v12) {  // cold
                            At<u64>(l2, 0x30) = v8;  // cold
                        }
                        u8* r3 = (u8*)RegistryOf(l2);  // cold
                        Register(At<u64>(r3, 0), (u8*)v8 + 0x38);  // cold
                        u64 r5 = UnlockMutex((u8*)l2 + 0x78);  // cold
                        u32 v17 = At<u8>(v8, 0x48);  // cold
                        At<u8>(v8, 0x48) = (u8)(v17 | 4);  // cold
                        m13 = r5;  // cold
                    }
                    m15 = m13;  // cold
                }
                m17 = m15;  // cold
            } else {
                m17 = l0;
            }
            if ((u64)l1 + 0x10 != t3) {
                l0 = m17;
                l1 = (u64)l1 + 0x10;
                continue;
            } else {
                m19 = m17;
                break;
            }
        }
        m22 = m19;
    }
    return m22;
}
