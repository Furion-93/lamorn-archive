// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj69BD10 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0xDC];
    u64 mUnkE0;  // 0xE0
    u8 mPadE8[0x28];
    u64 mUnk110;  // 0x110
    u8 mPad118[0x28];
    u64 mUnk140;  // 0x140
    u8 mPad148[0x28];
    u64 mUnk170;  // 0x170
    u8 mPad178[0x28];
    u64 mUnk1A0;  // 0x1A0
    u8 mPad1A8[0x28];
    u64 mUnk1D0;  // 0x1D0
};

void Fn_710069BD10(Obj69BD10* self) __asm__("Fn_710069BD10");

// 0x710069BD10
void Fn_710069BD10(Obj69BD10* self) {
    u64 v0 = self->mUnk1D0;
    u64 v1 = At<u64>(self, 0x1C0);
    if (v1 != v0) {
        if (!(v0 == 0)) {  // cold
            HeapFreeSel((void*)v0);  // inline HeapFreeSel
        }
    } else {
        At<void*>(self, 0x1C0) = (u8*)self + 0x1B8;
    }
    u64 v8 = self->mUnk1A0;
    u64 v9 = At<u64>(self, 0x190);
    if (v9 != v8) {
        if (!(v8 == 0)) {
            HeapFree((void*)v8);
        }
    } else {
        At<void*>(self, 0x190) = (u8*)self + 0x188;
    }
    u64 v16 = self->mUnk170;
    u64 v17 = At<u64>(self, 0x160);
    if (v17 != v16) {
        if (!(v16 == 0)) {
            HeapFree((void*)v16);
        }
    } else {
        At<void*>(self, 0x160) = (u8*)self + 0x158;
    }
    u64 v24 = self->mUnk140;
    u64 v25 = At<u64>(self, 0x130);
    if (v25 != v24) {
        if (!(v24 == 0)) {
            HeapFree((void*)v24);
        }
    } else {
        At<void*>(self, 0x130) = (u8*)self + 0x128;
    }
    u64 v32 = self->mUnk110;
    u64 v33 = At<u64>(self, 0x100);
    if (v33 != v32) {
        if (!(v32 == 0)) {
            HeapFree((void*)v32);
        }
    } else {
        At<void*>(self, 0x100) = (u8*)self + 0xF8;
    }
    u64 v40 = self->mUnkE0;
    u64 v41 = At<u64>(self, 0xD0);
    if (v41 != v40) {
        if (!(v40 == 0)) {
            HeapFree((void*)v40);
        }
    } else {
        At<void*>(self, 0xD0) = (u8*)self + 0xC8;
    }
    u32 v48 = self->mUnk00;
    if (!((s32)v48 < (s32)0x1u)) {
        u64 l1 = 0x0;
        u64 l2 = (u64)((u64)self + 0x10);
        u64 l3 = (u64)v48;
        for (;;) {
            u64 v49 = At<u64>((void*)l2, 0x10);
            u64 v50 = At<u64>((void*)l2, 0x0);
            u64 m116;
            if (v50 != v49) {
                u64 m113;
                if (v49 == 0) {
                    m113 = l3;
                } else {
                    u64 t34 = (u64)HeapOwner((void*)v49);
                    u64 m110;
                    if (t34 == 0) {
                        m110 = l3;
                    } else {
                        u64 v55 = At<u64>((void*)t34, 0x0);
                        u64 v56 = At<u64>((void*)v55, 0x30);
                        ((u64 (*)(u64, u64))v56)(t34, v49);
                        u32 v57 = self->mUnk00;
                        m110 = (u64)v57;
                    }
                    m113 = m110;
                }
                m116 = m113;
            } else {
                At<void*>((void*)l2, 0x0) = (u8*)l2 - 0x8;
                m116 = l3;
            }
            if ((s64)(u64)((u64)l1 + 0x1) < (s64)(u64)(s32)(u32)m116) {
                u64 nl1 = (u64)((u64)l1 + 0x1);
                u64 nl2 = (u64)((u64)l2 + 0x30);
                u64 nl3 = m116;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                break;
            }
        }
    }
}
