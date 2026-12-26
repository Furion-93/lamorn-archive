// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 RegistryOf(u64) __asm__("Fn_7100063580");
void Register(u64, void*) __asm__("Fn_71001C0B60");
void LockMutex(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
u64 UnlockMutex(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj1C04E4 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x10];
    u8 mUnk98;  // 0x98
};

u64 Fn_71001C04E4(Obj1C04E4* self) __asm__("Fn_71001C04E4");

// 0x71001C04E4
u64 Fn_71001C04E4(Obj1C04E4* self) {
    u32 t0 = self->mUnk1C & 0xF8u;
    u32 v1 = self->mUnk98;
    u64 v2 = self->mUnk48;
    u32 t1 = (u32)((t0 == 0xD8u && v1 != 0) ? 1 : 0);
    u64 m4;
    if (v2 == 0) {
        m4 = v2;
    } else {
        u64 r0 = ((u64 (*)(u64, void*, u32))VtableEntry(v2, 0x10))(v2, (u8*)self + 0x40, (u64)t1);
        m4 = r0;
    }
    u64 v5 = self->mUnk80;
    u64 m38;
    if (v5 == 0) {
        m38 = m4;
    } else {
        u32 v6 = At<u8>(v5, 0x48);
        u32 t2 = (u32)(((u32)(v6 & 2) == 0) ? 1 : 0);
        u64 m29;
        if ((((t1 ^ t2) >> 0) & 1) == 0) {
            u32 t6 = (v6 & 0xFFFFFFFDu) | ((t1 != 0) ? 2 : 0);  // cold
            At<u8>(v5, 0x48) = (u8)t6;  // cold
            u64 m20;  // cold
            if (((v6 >> 2) & 1) != 0) {  // cold
                m20 = m4;  // cold
            } else {  // cold
                u64 m11;  // cold
                if ((t6 & 3) != 3) {  // cold
                    m11 = m4;  // cold
                } else {  // cold
                    u64 l0 = At<u64>(v5, 0x28);  // cold
                    for (;;) {  // cold
                        u64 v8 = At<u64>(l0, 0);  // cold
                        if (v8 == 0) {  // cold
                            break;  // cold
                        }
                        l0 = v8;  // cold
                    }
                    LockMutex((u8*)l0 + 0x78);  // cold
                    u64 v9 = At<u64>(l0, 0x30);  // cold
                    At<u64>(v5, 0x18) = v9;  // cold
                    At<u64>(v5, 0x20) = 0;  // cold
                    if (v9 != 0) {  // cold
                        At<u64>(v9, 0x20) = v5;  // cold
                    }
                    At<void*>(l0, 0x38) = At<u8*>(l0, 0x38) + 0x1;  // cold
                    if (At<u64>(l0, 0x28) == 0) {  // cold
                        At<u64>(l0, 0x28) = v5;  // cold
                    }
                    if (At<u64>(l0, 0x30) == v9) {  // cold
                        At<u64>(l0, 0x30) = v5;  // cold
                    }
                    u64 r2 = RegistryOf(l0);  // cold
                    Register(At<u64>(r2, 0), (u8*)v5 + 0x38);  // cold
                    u64 r4 = UnlockMutex((u8*)l0 + 0x78);  // cold
                    u32 v14 = At<u8>(v5, 0x48);  // cold
                    At<u8>(v5, 0x48) = (u8)(v14 | 4);  // cold
                    m11 = r4;  // cold
                }
                m20 = m11;  // cold
            }
            m29 = m20;  // cold
        } else {
            m29 = m4;
        }
        m38 = m29;
    }
    return m38;
}
