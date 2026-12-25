// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710179F850[] __asm__("g_710179F850");
extern u8 G_71017DBC70[] __asm__("g_71017DBC70");
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");

struct Obj101AAF0 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x40];
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x28];
    u8 mUnk88;  // 0x88
};

void Init101AAF0(Obj101AAF0* self);

// 0x710101AAF0
void Init101AAF0(Obj101AAF0* self) {
    self->mUnk00 = G_71017DBC70;
    u32 v0 = (u32)self->mUnk88;
    if (!(v0 == 0)) {
        Fn_7100019F00((u8*)self + 0x70);
    }
    u64 v1 = self->mUnk58;
    self->mUnk00 = G_710179F850;
    u64 v2 = (u64)(s32)self->mUnk50;
    if ((u32)v2 != 0) {
        u64 t0 = (u64)(v2 + (v2 << 3));  // cold
        u64 t1 = (u64)(t0 << 3);  // cold
        u64 l1 = (u64)((u64)v1 + 0x40);  // cold
        u64 l2 = t1;  // cold
        for (;;) {  // cold
            u64 v3 = At<u64>((void*)l1, 0x0);  // cold
            if (!(v3 == 0)) {  // cold
                HeapFreeSel((void*)v3);  // inline HeapFreeSel
            }
            u64 v10 = At<u64>((void*)l1, -0x10);  // cold
            if (!(v10 == 0)) {  // cold
                HeapFree((void*)v10);  // cold
            }
            u64 t12 = (u64)(l2 - 0x48ull);  // cold
            if (l2 != 0x48ull) {  // cold
                u64 nl1 = (u64)((u64)l1 + 0x48);  // cold
                u64 nl2 = t12;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                continue;  // cold
            } else {  // cold
                break;  // cold
            }
        }
        u64 v17 = self->mUnk58;  // cold
        if (!(v17 == 0)) {  // cold
            HeapFree((void*)v17);  // cold
        }
    } else {
        if (v1 != 0) {
            HeapFree((void*)v1);
        }
    }
    u64 v30 = self->mUnk48;
    if (v30 != 0) {
        HeapFree((void*)v30);
        return;
    } else {
        return;
    }
}
