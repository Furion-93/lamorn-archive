// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100EEDA24(void*) __asm__("Fn_7100EEDA24");
u64 Fn_7100EEDBF4(u64, u64) __asm__("Fn_7100EEDBF4");

struct Obj4E50A4 {
    u8 mPad0[0x518];
    u64 mUnk518;  // 0x518
    u8 mPad520[0x1D8];
    u64 mUnk6F8;  // 0x6F8
    u64 mUnk700;  // 0x700
    u8 mPad708[0x8];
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
    u64 v0 = self->mUnk7F0;
    if (v0 != 0) {
        HeapFreeSel((void*)v0);  // inline HeapFreeSel
    }
    u64 v7 = self->mUnk7E0;
    if (v7 != 0) {
        HeapFree((void*)v7);
    }
    u64 v14 = self->mUnk710;
    if (v14 != 0) {
        u64 l0 = v14;
        for (;;) {
            At<u64>((void*)l0, 0x38) = 0x0;
            u64 v15 = At<u64>((void*)l0, 0x10);
            if (v15 != 0) {
                l0 = v15;
                continue;
            } else {
                break;
            }
        }
        u64 v16 = self->mUnk710;
        At<void*>(frame, 0x8) = (u8*)self + 0x710;
        if (!(v16 == 0)) {
            u64 l2 = v16;
            for (;;) {
                u64 v17 = At<u64>(frame, 0x8);
                u64 v18 = At<u64>((void*)l2, 0x10);
                Fn_7100EEDBF4(v17, l2);
                if (v18 != 0) {
                    u64 nl2 = v18;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v19 = At<u64>(frame, 0x8);
            u64 v20 = At<u64>((void*)v19, 0x0);
            if (!(v20 == 0)) {
                u64 l4 = v20;
                for (;;) {
                    u64 v21 = At<u64>(frame, 0x8);
                    u64 v22 = At<u64>((void*)l4, 0x10);
                    Fn_7100EEDBF4(v21, l4);
                    if (v22 == 0) {
                        break;
                    } else {
                        u64 nl4 = v22;
                        l4 = nl4;
                        continue;
                    }
                }
            }
        }
    }
    u64 v23 = self->mUnk6F8;
    if (v23 != 0) {
        u64 l5 = v23;
        for (;;) {
            At<u64>((void*)l5, 0x38) = 0x0;
            u64 v24 = At<u64>((void*)l5, 0x10);
            if (v24 != 0) {
                l5 = v24;
                continue;
            } else {
                break;
            }
        }
        u64 v25 = self->mUnk6F8;
        if (!(v25 == 0)) {
            u64 l6 = v25;
            for (;;) {
                u64 m59;
                if (l6 == 0) {
                    m59 = 0x0;
                } else {
                    u64 v26 = At<u64>((void*)l6, 0x10);
                    m59 = v26;
                }
                u64 v27 = self->mUnk6F8;
                if (!(v27 != l6)) {
                    u64 v28 = At<u64>((void*)l6, 0x10);
                    self->mUnk6F8 = v28;
                }
                u64 v29 = self->mUnk700;
                if (!(v29 != l6)) {
                    u64 v30 = At<u64>((void*)l6, 0x8);
                    self->mUnk700 = v30;
                }
                u64 v31 = At<u64>(self, 0x708);
                At<void*>(self, 0x708) = (u8*)v31 - 0x1;
                u64 v32 = At<u64>((void*)l6, 0x8);
                if (v32 != 0) {
                    u64 v33 = At<u64>((void*)l6, 0x10);
                    At<u64>((void*)v32, 0x10) = v33;
                }
                u64 v34 = At<u64>((void*)l6, 0x10);
                if (v34 != 0) {
                    u64 v35 = At<u64>((void*)l6, 0x8);
                    At<u64>((void*)v34, 0x8) = v35;
                }
                At<u64>((void*)l6, 0x8) = 0x0;
                At<u64>((void*)l6, 0x10) = 0x0;
                if (m59 != 0) {
                    l6 = m59;
                    continue;
                } else {
                    break;
                }
            }
            u64 v36 = self->mUnk6F8;
            if (!(v36 == 0)) {
                u64 l7 = v36;
                for (;;) {
                    u64 m66;
                    if (l7 == 0) {
                        m66 = 0x0;
                    } else {
                        u64 v37 = At<u64>((void*)l7, 0x10);
                        m66 = v37;
                    }
                    u64 v38 = self->mUnk6F8;
                    if (!(v38 != l7)) {
                        u64 v39 = At<u64>((void*)l7, 0x10);
                        self->mUnk6F8 = v39;
                    }
                    u64 v40 = self->mUnk700;
                    if (!(v40 != l7)) {
                        u64 v41 = At<u64>((void*)l7, 0x8);
                        self->mUnk700 = v41;
                    }
                    u64 v42 = At<u64>(self, 0x708);
                    At<void*>(self, 0x708) = (u8*)v42 - 0x1;
                    u64 v43 = At<u64>((void*)l7, 0x8);
                    if (v43 != 0) {
                        u64 v44 = At<u64>((void*)l7, 0x10);
                        At<u64>((void*)v43, 0x10) = v44;
                    }
                    u64 v45 = At<u64>((void*)l7, 0x10);
                    if (v45 != 0) {
                        u64 v46 = At<u64>((void*)l7, 0x8);
                        At<u64>((void*)v45, 0x8) = v46;
                    }
                    At<u64>((void*)l7, 0x8) = 0x0;
                    At<u64>((void*)l7, 0x10) = 0x0;
                    if (m66 == 0) {
                        break;
                    } else {
                        l7 = m66;
                        continue;
                    }
                }
            }
        }
    }
    u64 v47 = self->mUnk518;
    if (v47 != 0) {
        HeapFree((void*)v47);
    }
    return Fn_7100EEDA24((u8*)self + 0x88);
}
