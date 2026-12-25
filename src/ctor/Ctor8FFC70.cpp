// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj8FFC70 {
    u8 mData[1];
};

void Fn_71008FFC70(Obj8FFC70* self, u64 a1, f32 f0) __asm__("Fn_71008FFC70");

// 0x71008FFC70
void Fn_71008FFC70(Obj8FFC70* self, u64 a1, f32 f0) {
    if (!((u8*)self == (u8*)a1)) {
        u64 l2 = (u64)(u64)self;
        for (;;) {
            u64 v0 = At<u64>((void*)l2, 0x160);
            u64 v1 = At<u64>((void*)l2, 0x150);
            if ((u8*)v1 != (u8*)v0) {
                if (!(v0 == 0)) {
                    HeapFree((void*)v0);
                }
            } else {
                At<void*>((void*)l2, 0x150) = (u8*)l2 + 0x148;
            }
            u64 v8 = At<u64>((void*)l2, 0x130);
            u64 v9 = At<u64>((void*)l2, 0x120);
            if ((u8*)v9 != (u8*)v8) {
                if (!(v8 == 0)) {
                    HeapFree((void*)v8);
                }
            } else {
                At<void*>((void*)l2, 0x120) = (u8*)l2 + 0x118;
            }
            u64 v16 = At<u64>((void*)l2, 0x100);
            u64 v17 = At<u64>((void*)l2, 0xF0);
            if ((u8*)v17 != (u8*)v16) {
                if (!(v16 == 0)) {
                    HeapFree((void*)v16);
                }
            } else {
                At<void*>((void*)l2, 0xF0) = (u8*)l2 + 0xE8;
            }
            u64 v24 = At<u64>((void*)l2, 0xD0);
            u64 v25 = At<u64>((void*)l2, 0xC0);
            if ((u8*)v25 != (u8*)v24) {
                if (!(v24 == 0)) {
                    HeapFree((void*)v24);
                }
            } else {
                At<void*>((void*)l2, 0xC0) = (u8*)l2 + 0xB8;
            }
            u64 v32 = At<u64>((void*)l2, 0xA0);
            u64 v33 = At<u64>((void*)l2, 0x90);
            if ((u8*)v33 != (u8*)v32) {
                if (!(v32 == 0)) {
                    HeapFree((void*)v32);
                }
            } else {
                At<void*>((void*)l2, 0x90) = (u8*)l2 + 0x88;
            }
            u64 v40 = At<u64>((void*)l2, 0x70);
            u64 v41 = At<u64>((void*)l2, 0x60);
            if ((u8*)v41 != (u8*)v40) {
                if (!(v40 == 0)) {
                    HeapFreeSel((void*)v40);  // inline HeapFreeSel
                }
            } else {
                At<void*>((void*)l2, 0x60) = (u8*)l2 + 0x58;
            }
            u64 v48 = At<u64>((void*)l2, 0x40);
            u64 v49 = At<u64>((void*)l2, 0x30);
            if ((u8*)v49 != (u8*)v48) {
                if (!(v48 == 0)) {
                    HeapFree((void*)v48);
                }
            } else {
                At<void*>((void*)l2, 0x30) = (u8*)l2 + 0x28;
            }
            if ((u8*)((u64)l2 + 0x188) != (u8*)a1) {
                u64 nl2 = (u64)((u64)l2 + 0x188);
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
}
