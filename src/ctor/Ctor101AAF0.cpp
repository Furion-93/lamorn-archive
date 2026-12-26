// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 Vtable_710179F850[] __asm__("g_710179F850");
extern u8 Vtable_71017DBC70[] __asm__("g_71017DBC70");
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");

struct Obj101AAF0 {
    void* mVtable;  // 0x00
    u8 mPad08[0x40];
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
    self->mVtable = Vtable_71017DBC70;
    if (((u32)self->mUnk88) != 0) {
        Fn_7100019F00((u8*)self + 0x70);
    }
    u8* v1 = (u8*)self->mUnk58;
    self->mVtable = Vtable_710179F850;
    u64 v2 = (u64)(s32)self->mUnk50;
    if ((u32)v2 != 0) {
        u64 t0 = (u64)(v2 + (v2 << 3));  // cold
        u64 l1 = (u64)((u64)v1 + 0x40);  // cold
        u64 l2 = t0 << 3;  // cold
        for (;;) {  // cold
            u8* v3 = At<u8*>((void*)l1, 0);  // cold
            if (v3 != 0) {  // cold
                HeapFreeSel(v3);  // inline HeapFreeSel
            }
            u8* v10 = At<u8*>((void*)l1, -0x10);  // cold
            if (v10 != 0) {  // cold
                HeapFree(v10);  // cold
            }
            u64 t12 = l2 - 0x48ull;  // cold
            if (l2 == 0x48ull) {  // cold
                break;  // cold
            }
            l1 = (u64)((u64)l1 + 0x48);  // cold
            l2 = t12;  // cold
        }
        u8* v17 = (u8*)self->mUnk58;  // cold
        if (v17 != 0) {  // cold
            HeapFree(v17);  // cold
        }
    } else {
        if (v1 != 0) {
            HeapFree(v1);
        }
    }
    u8* v30 = (u8*)self->mUnk48;
    if (v30 != 0) {
        HeapFree(v30);
        return;
    }
}
