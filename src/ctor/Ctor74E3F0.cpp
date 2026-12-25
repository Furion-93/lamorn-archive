// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj74E3F0 {
    u8 mData[1];
};

void Fn_710074E3F0(Obj74E3F0* self, u64 a1, f32 f0) __asm__("Fn_710074E3F0");

// 0x710074E3F0
void Fn_710074E3F0(Obj74E3F0* self, u64 a1, f32 f0) {
    if (!((u64)(u64)self == (u64)a1)) {
        u64 l2 = (u64)(u64)self;
        for (;;) {
            u64 v0 = At<u64>((void*)l2, 0xE8);
            if (v0 != 0) {
                HeapFree((void*)v0);
            }
            u64 v7 = At<u64>((void*)l2, 0xD8);
            if (v7 != 0) {
                HeapFree((void*)v7);
            }
            u64 v14 = At<u64>((void*)l2, 0xB8);
            if (v14 != 0) {
                HeapFree((void*)v14);
            }
            u64 v21 = At<u64>((void*)l2, 0xA8);
            if (v21 != 0) {
                HeapFree((void*)v21);
            }
            u64 v28 = At<u64>((void*)l2, 0x90);
            if (v28 != 0) {
                HeapFree((void*)v28);
            }
            u64 v35 = At<u64>((void*)l2, 0x80);
            if (v35 != 0) {
                HeapFree((void*)v35);
            }
            u64 v42 = At<u64>((void*)l2, 0x68);
            if (v42 != 0) {
                HeapFree((void*)v42);
            }
            u64 v49 = At<u64>((void*)l2, 0x58);
            if (v49 != 0) {
                HeapFree((void*)v49);
            }
            u64 v56 = At<u64>((void*)l2, 0x40);
            if (v56 != 0) {
                HeapFree((void*)v56);
            }
            u64 v63 = At<u64>((void*)l2, 0x30);
            if (v63 != 0) {
                HeapFree((void*)v63);
            }
            u64 v70 = At<u64>((void*)l2, 0x18);
            if (v70 != 0) {
                HeapFree((void*)v70);
            }
            u64 v77 = At<u64>((void*)l2, 0x8);
            if (v77 != 0) {
                HeapFreeSel((void*)v77);  // inline HeapFreeSel
            }
            if ((u64)((u64)l2 + 0xF8) != (u64)a1) {
                u64 nl2 = (u64)((u64)l2 + 0xF8);
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
}
