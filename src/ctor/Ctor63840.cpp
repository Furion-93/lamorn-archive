// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

void Fn_71000639AC(void*) __asm__("Fn_71000639AC");
Floats4f LockMutex(u64) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void WaitConditionVariable(void*,
                           u64) __asm__("_ZN2nn2os21WaitConditionVariableEPNS0_21ConditionVariableTypeEPNS0_9MutexTypeE");
Pair2 UnlockMutex(u64) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj63840 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x20];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x10];
    u64 mUnk40;  // 0x40
};

u64 Fn_7100063840(Obj63840* self) __asm__("Fn_7100063840");

// 0x7100063840
u64 Fn_7100063840(Obj63840* self) {
    if (self->mUnk00 != 0) {
        return (u64)self;
    }
    Fn_71000639AC(self);
    u64 v1 = self->mUnk40;
    LockMutex(v1);
    if (((u32)At<u8>((void*)v1, 0x28)) != 0) {
        for (;;) {  // warm
            if (((u32)At<u8>((void*)v1, 0x29)) == 0) {  // warm 10
                break;  // warm 10
            }
            WaitConditionVariable((u8*)v1 + 0x20, v1);  // warm 10
            if (((u32)At<u8>((void*)v1, 0x28)) == 0) {  // warm 10
                break;  // warm 10
            }
        }
    }
    Floats4f r3 = LockMutex((u64)(u8*)self + 0x78);
    u64 v5 = self->mUnk28;
    if (v5 != 0) {
        f32 l0 = r3.f0;
        f32 l1 = r3.f1;
        f32 l2 = r3.f2;
        f32 l3 = r3.f3;
        u64 l4 = 0;
        u64 l5 = v5;
        for (;;) {
            u64 v7 = At<u64>((void*)l5, 0x20);
            Pair2 p4 = ((Pair2 (*)(u64))(At<u64>(At<u8*>((void*)l5, 0), 0x10)))(l5);
            u64 r4 = p4.x;
            u64 y4 = p4.y;
            u32 v9 = (u32)At<u8>((void*)l5, 0x48);
            u64 m10;
            if ((u32)(3 & (u32)~v9) != 0) {
                u64 l6 = At<u64>((void*)l5, 0x28);
                for (;;) {
                    u64 v11 = At<u64>((void*)l6, 0);
                    if (v11 == 0) {
                        break;
                    }
                    l6 = v11;
                }
                LockMutex((u64)(u8*)l6 + 0x78);
                if (At<u64>((void*)l6, 0x28) == l5) {
                    At<u64>((void*)l6, 0x28) = At<u64>((void*)l5, 0x20);
                }
                if (At<u64>((void*)l6, 0x30) == l5) {
                    At<u64>((void*)l6, 0x30) = At<u64>((void*)l5, 0x18);
                }
                At<void*>((void*)l6, 0x38) = At<u8*>((void*)l6, 0x38) - 1;
                u8* v17 = At<u8*>((void*)l5, 0x18);
                if (v17 != 0) {
                    At<u64>(v17, 0x20) = At<u64>((void*)l5, 0x20);
                }
                u8* v19 = At<u8*>((void*)l5, 0x20);
                if (v19 != 0) {
                    At<u64>(v19, 0x18) = At<u64>((void*)l5, 0x18);
                }
                At<u64>((void*)l5, 0x18) = 0;
                At<u64>((void*)l5, 0x20) = 0;
                Pair2 p6 = UnlockMutex((u64)(u8*)l6 + 0x78);
                u64 r6 = p6.x;
                u32 t0 = (u32)(((u32)At<u8>((void*)l5, 0x48)) & 0xFFFFFFFBu);
                At<u8>((void*)l5, 0x48) = (u8)t0;
                m10 = p6.y;
            } else {
                m10 = y4;
            }
            if (v7 == 0) {
                break;
            }
            l4 = m10;
            l5 = v7;
        }
    }
    UnlockMutex((u64)(u8*)self + 0x78);
    At<u8>((void*)v1, 0x29) = 1;
    return ((u64 (*)(u64))UnlockMutex)(v1);
}
