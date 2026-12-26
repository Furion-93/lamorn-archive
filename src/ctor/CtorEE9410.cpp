// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjEE9410 {
    void* mVtable;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad09[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

void InitEE9410(ObjEE9410* self);

// 0x7100EE9410
void InitEE9410(ObjEE9410* self) {
    u64 v0 = self->mUnk40;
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
        u64 v2 = self->mUnk40;
        if (v2 != 0) {
            u64 l1 = v2;
            for (;;) {
                u64 m1 = l1 == 0 ? 0 : At<u64>((void*)l1, 0x10);
                if (self->mUnk40 == l1) {
                    self->mUnk40 = At<u64>((void*)l1, 0x10);
                }
                if (self->mUnk48 == l1) {
                    self->mUnk48 = At<u64>((void*)l1, 0x8);
                }
                At<void*>(self, 0x50) = ((u8*)self->mUnk50) - 1;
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
            u64 v13 = self->mUnk40;
            if (v13 != 0) {
                u64 l2 = v13;
                for (;;) {
                    u64 m8 = l2 == 0 ? 0 : At<u64>((void*)l2, 0x10);
                    if (self->mUnk40 == l2) {
                        self->mUnk40 = At<u64>((void*)l2, 0x10);
                    }
                    if (self->mUnk48 == l2) {
                        self->mUnk48 = At<u64>((void*)l2, 0x8);
                    }
                    At<void*>(self, 0x50) = ((u8*)self->mUnk50) - 1;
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
    self->mVtable = Vtable_71017BDA60;
    if (((u32)self->mUnk28) != 0) {
        u64 v25 = self->mUnk30;
        if (v25 != 0) {
            ((void (*)(u64))(At<u64>(At<u8*>((void*)v25, 0), 0x8)))(v25);
        }
    }
    if (((u32)self->mUnk08) != 0) {
        u64 v29 = self->mUnk10;
        if (v29 != 0) {
            DestroySharedArrays(v29);
            HeapFreeSel((void*)v29);  // inline HeapFreeSel
        }
    }
    HeapFree(self);
}
