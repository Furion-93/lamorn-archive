// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 DestroyNodeTree(void*) __asm__("_ZN8NodeTreeD1Ev");

struct Obj4E4C8C {
    u8 mPad00[0x10];
    u8 mUnk10;  // 0x10
    u8 mPad11[0x3F7];
    u64 mUnk408;  // 0x408
    u8 mPad410[0x8];
    u64 mUnk418;  // 0x418
    u8 mPad420[0x70];
    u64 mUnk490;  // 0x490
    u8 mPad498[0x10];
    u8 mUnk4A8;  // 0x4A8
    u8 mPad4A9[0x7];
    u64 mUnk4B0;  // 0x4B0
    u64 mUnk4B8;  // 0x4B8
    u64 mUnk4C0;  // 0x4C0
};

u64 Fn_71004E4C8C(Obj4E4C8C* self) __asm__("Fn_71004E4C8C");

// 0x71004E4C8C
u64 Fn_71004E4C8C(Obj4E4C8C* self) {
    u64 v0 = self->mUnk4B0;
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
        u64 v2 = self->mUnk4B0;
        if (v2 != 0) {
            u64 l1 = v2;
            for (;;) {
                u64 m1 = l1 == 0 ? 0 : At<u64>((void*)l1, 0x10);
                if (self->mUnk4B0 == l1) {
                    self->mUnk4B0 = At<u64>((void*)l1, 0x10);
                }
                if (self->mUnk4B8 == l1) {
                    self->mUnk4B8 = At<u64>((void*)l1, 0x8);
                }
                At<void*>(self, 0x4C0) = ((u8*)self->mUnk4C0) - 1;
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
            u64 v13 = self->mUnk4B0;
            if (v13 != 0) {
                u64 l2 = v13;
                for (;;) {
                    u64 m8 = l2 == 0 ? 0 : At<u64>((void*)l2, 0x10);
                    if (self->mUnk4B0 == l2) {
                        self->mUnk4B0 = At<u64>((void*)l2, 0x10);
                    }
                    if (self->mUnk4B8 == l2) {
                        self->mUnk4B8 = At<u64>((void*)l2, 0x8);
                    }
                    At<void*>(self, 0x4C0) = ((u8*)self->mUnk4C0) - 1;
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
    if (((u32)self->mUnk4A8) != 0) {
        u8* v25 = (u8*)self->mUnk490;
        if (v25 != 0) {
            HeapFreeSel(v25);  // inline HeapFreeSel
        }
    }
    u8* v32 = (u8*)self->mUnk418;
    if (v32 != 0) {
        HeapFree(v32);
    }
    u8* v39 = (u8*)self->mUnk408;
    if (v39 != 0) {
        HeapFree(v39);
    }
    u64 r3 = DestroyNodeTree((u8*)self + 0x18);
    if (((u32)self->mUnk10) == 0) {
        return r3;
    }
    return Fn_7100019F00(self);
}
