// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

u64 Fn_7100EEDA24(void*) __asm__("Fn_7100EEDA24");
u64 Fn_7100EEDBF4(u64, u64) __asm__("Fn_7100EEDBF4");

struct Obj4E50A4 {
    u8 mPad00[0x518];
    u64 mUnk518;  // 0x518
    u8 mPad520[0x1D8];
    u64 mUnk6F8;  // 0x6F8
    u64 mUnk700;  // 0x700
    u64 mUnk708;  // 0x708
    u64 mUnk710;  // 0x710
    u8 mPad718[0xC8];
    u64 mUnk7E0;  // 0x7E0
    u8 mPad7E8[0x8];
    u64 mUnk7F0;  // 0x7F0
};

u64 Fn_71004E50A4(Obj4E50A4* self) __asm__("Fn_71004E50A4");

// 0x71004E50A4
u64 Fn_71004E50A4(Obj4E50A4* self) {
    alignas(16) u8 frame[0x30];
    u8* v0 = (u8*)self->mUnk7F0;
    if (v0 != 0) {
        HeapFreeSel(v0);  // inline HeapFreeSel
    }
    u8* v7 = (u8*)self->mUnk7E0;
    if (v7 != 0) {
        HeapFree(v7);
    }
    u64 v14 = self->mUnk710;
    if (v14 != 0) {
        u64 l0 = v14;
        for (;;) {
            At<u64>((void*)l0, 0x38) = 0;
            u64 v15 = At<u64>((void*)l0, 0x10);
            if (v15 == 0) {
                break;
            }
            l0 = v15;
        }
        u64 v16 = self->mUnk710;
        At<void*>(frame, 0x8) = (u8*)self + 0x710;
        if (v16 != 0) {
            u64 l2 = v16;
            for (;;) {
                u64 v18 = At<u64>((void*)l2, 0x10);
                Fn_7100EEDBF4(At<u64>(frame, 0x8), l2);
                if (v18 == 0) {
                    break;
                }
                l2 = v18;
            }
            u64 v20 = At<u64>(At<u8*>(frame, 0x8), 0);
            if (v20 != 0) {
                u64 l4 = v20;
                for (;;) {
                    u64 v22 = At<u64>((void*)l4, 0x10);
                    Fn_7100EEDBF4(At<u64>(frame, 0x8), l4);
                    if (v22 == 0) {
                        break;
                    }
                    l4 = v22;
                }
            }
        }
    }
    u64 v23 = self->mUnk6F8;
    if (v23 != 0) {
        u64 l5 = v23;
        for (;;) {
            At<u64>((void*)l5, 0x38) = 0;
            u64 v24 = At<u64>((void*)l5, 0x10);
            if (v24 == 0) {
                break;
            }
            l5 = v24;
        }
        u64 v25 = self->mUnk6F8;
        if (v25 != 0) {
            u64 l6 = v25;
            for (;;) {
                u64 m59 = l6 == 0 ? 0 : At<u64>((void*)l6, 0x10);
                if (self->mUnk6F8 == l6) {
                    self->mUnk6F8 = At<u64>((void*)l6, 0x10);
                }
                if (self->mUnk700 == l6) {
                    self->mUnk700 = At<u64>((void*)l6, 0x8);
                }
                At<void*>(self, 0x708) = ((u8*)self->mUnk708) - 1;
                u8* v32 = At<u8*>((void*)l6, 0x8);
                if (v32 != 0) {
                    At<u64>(v32, 0x10) = At<u64>((void*)l6, 0x10);
                }
                u8* v34 = At<u8*>((void*)l6, 0x10);
                if (v34 != 0) {
                    At<u64>(v34, 0x8) = At<u64>((void*)l6, 0x8);
                }
                At<u64>((void*)l6, 0x8) = 0;
                At<u64>((void*)l6, 0x10) = 0;
                if (m59 == 0) {
                    break;
                }
                l6 = m59;
            }
            u64 v36 = self->mUnk6F8;
            if (v36 != 0) {
                u64 l7 = v36;
                for (;;) {
                    u64 m66 = l7 == 0 ? 0 : At<u64>((void*)l7, 0x10);
                    if (self->mUnk6F8 == l7) {
                        self->mUnk6F8 = At<u64>((void*)l7, 0x10);
                    }
                    if (self->mUnk700 == l7) {
                        self->mUnk700 = At<u64>((void*)l7, 0x8);
                    }
                    At<void*>(self, 0x708) = ((u8*)self->mUnk708) - 1;
                    u8* v43 = At<u8*>((void*)l7, 0x8);
                    if (v43 != 0) {
                        At<u64>(v43, 0x10) = At<u64>((void*)l7, 0x10);
                    }
                    u8* v45 = At<u8*>((void*)l7, 0x10);
                    if (v45 != 0) {
                        At<u64>(v45, 0x8) = At<u64>((void*)l7, 0x8);
                    }
                    At<u64>((void*)l7, 0x8) = 0;
                    At<u64>((void*)l7, 0x10) = 0;
                    if (m66 == 0) {
                        break;
                    }
                    l7 = m66;
                }
            }
        }
    }
    u8* v47 = (u8*)self->mUnk518;
    if (v47 != 0) {
        HeapFree(v47);
    }
    return Fn_7100EEDA24((u8*)self + 0x88);
}
