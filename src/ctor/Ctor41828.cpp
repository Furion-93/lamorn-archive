// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

u64 Fn_7100624650(void*) __asm__("Fn_7100624650");
void ClearListEAD184(void*) __asm__("_Z15ClearListEAD184P10ListEAD184");

struct Obj41828 {
    u8 mPad00[0x50];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u64 mUnk60;  // 0x60
    u8 mPad68[0x48];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x10];
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
};

u64 Fn_7100041828(Obj41828* self) __asm__("Fn_7100041828");

// 0x7100041828
u64 Fn_7100041828(Obj41828* self) {
    u64 v0 = self->mUnkC8;
    if (v0 != 0) {
        u64 l0 = v0;
        for (;;) {
            At<u64>((void*)l0, 0x38) = 0;
            u64 v1 = At<u64>((void*)l0, 0x10);
            if (v1 == 0) {
                break;
            }
            l0 = v1;
        }
        u64 v2 = self->mUnkC8;
        if (v2 != 0) {
            u64 l1 = v2;
            for (;;) {
                u64 m1 = l1 == 0 ? 0 : At<u64>((void*)l1, 0x10);
                if (self->mUnkC8 == l1) {
                    self->mUnkC8 = At<u64>((void*)l1, 0x10);
                }
                if (self->mUnkD0 == l1) {
                    self->mUnkD0 = At<u64>((void*)l1, 0x8);
                }
                At<void*>(self, 0xD8) = ((u8*)self->mUnkD8) - 1;
                u8* v9 = At<u8*>((void*)l1, 0x8);
                if (v9 != 0) {
                    At<u64>(v9, 0x10) = At<u64>((void*)l1, 0x10);
                }
                u8* v11 = At<u8*>((void*)l1, 0x10);
                if (v11 != 0) {
                    At<u64>(v11, 0x8) = At<u64>((void*)l1, 0x8);
                }
                At<u64>((void*)l1, 0x8) = 0;
                At<u64>((void*)l1, 0x10) = 0;
                if (m1 == 0) {
                    break;
                }
                l1 = m1;
            }
            u64 v13 = self->mUnkC8;
            if (v13 != 0) {
                u64 l2 = v13;
                for (;;) {
                    u64 m8 = l2 == 0 ? 0 : At<u64>((void*)l2, 0x10);
                    if (self->mUnkC8 == l2) {
                        self->mUnkC8 = At<u64>((void*)l2, 0x10);
                    }
                    if (self->mUnkD0 == l2) {
                        self->mUnkD0 = At<u64>((void*)l2, 0x8);
                    }
                    At<void*>(self, 0xD8) = ((u8*)self->mUnkD8) - 1;
                    u8* v20 = At<u8*>((void*)l2, 0x8);
                    if (v20 != 0) {
                        At<u64>(v20, 0x10) = At<u64>((void*)l2, 0x10);
                    }
                    u8* v22 = At<u8*>((void*)l2, 0x10);
                    if (v22 != 0) {
                        At<u64>(v22, 0x8) = At<u64>((void*)l2, 0x8);
                    }
                    At<u64>((void*)l2, 0x8) = 0;
                    At<u64>((void*)l2, 0x10) = 0;
                    if (m8 == 0) {
                        break;
                    }
                    l2 = m8;
                }
            }
        }
    }
    u8* v24 = (u8*)self->mUnkB0;
    if (v24 != 0) {
        HeapFreeSel(v24);  // inline HeapFreeSel
    }
    u8* v31 = (u8*)self->mUnk60;
    if (v31 != 0) {
        HeapFree(v31);
    }
    u8* v38 = (u8*)self->mUnk50;
    if (v38 != 0) {
        HeapFree(v38);
    }
    ClearListEAD184((u8*)self + 0x30);
    Fn_7100624650((u8*)self + 0x18);
    return Fn_7100624650(self);
}
