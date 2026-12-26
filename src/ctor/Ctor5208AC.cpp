// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 G_71013BF994[] __asm__("g_71013BF994");
void Free(u64) __asm__("_Z4FreePv");
Pair2 Init520A44(void*, void*) __asm__("_Z10Init520A44P9Obj520A44Ph");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj5208AC {
    u8 mPad00[0x160];
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u32 mUnk170;  // 0x170
    u32 mUnk174;  // 0x174
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    u8 mPad188[0x8];
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
    u64 mUnk1A0;  // 0x1A0
    u64 mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
};

void Init5208AC(Obj5208AC* self, u8* a1);

// 0x71005208AC
void Init5208AC(Obj5208AC* self, u8* a1) {
    RawMemcpy(self, a1, 0x24);
    Init520A44((u8*)self + 0x28, (u8*)a1 + 0x28);
    Init520A44((u8*)self + 0x90, (u8*)a1 + 0x90);
    Pair2 p3 = Init520A44((u8*)self + 0xF8, (u8*)a1 + 0xF8);
    u64 y3 = p3.y;
    if (!((u8*)a1 == (u8*)self)) {
        u64 v0 = self->mUnk178;
        u64 v1 = self->mUnk168;
        self->mUnk170 = 0;
        if (v1 != v0) {
            if (v0 != 0) {
                HeapFree((void*)v0);  // cold
            }
        } else {
            At<void*>(self, 0x168) = (u8*)self + 0x160;
        }
        self->mUnk160 = At<u64>(a1, 0x160);
        self->mUnk168 = 0;
        u64 v9 = At<u64>(a1, 0x168);
        if (v9 != 0) {
            if (v9 == (u64)((u64)a1 + 0x160)) {  // cold
                At<void*>(self, 0x168) = (u8*)self + 0x160;  // cold
            } else {
                At<void*>(a1, 0x168) = (u8*)a1 + 0x160;  // cold
                self->mUnk168 = v9;  // cold
            }
        } else {
            At<void*>(a1, 0x168) = (u8*)a1 + 0x160;
        }
        self->mUnk170 = At<u32>(a1, 0x170);
        self->mUnk174 = At<u32>(a1, 0x174);
        self->mUnk178 = At<u64>(a1, 0x178);
        At<u64>(a1, 0x170) = 0;
        At<u64>(a1, 0x178) = 0;
    }
    u64 v13 = At<u64>(a1, 0x180);
    At<u32>(self, 0x187) = At<u32>(a1, 0x187);
    self->mUnk180 = v13;
    u64 v15 = At<u64>(a1, 0x190);
    u64 v16 = At<u64>(a1, 0x198);
    self->mUnk190 = v15;
    self->mUnk198 = v16;
    u64 v17 = self->mUnk1A8;
    if (v17 != 0) {
        u32 t5 = __atomic_fetch_sub(&At<u32>(v17, 0x8), 1, __ATOMIC_ACQ_REL);  // cold
        u32 m10 = t5 != 1;  // cold
        if (m10 == 0) {  // cold
            Free(self->mUnk1A8);  // cold
        }
    }
    self->mUnk1A0 = At<u64>(a1, 0x1A0);
    self->mUnk1A8 = At<u64>(a1, 0x1A8);
    self->mUnk1B0 = At<u64>(a1, 0x1B0);
    At<u64>(a1, 0x1B0) = 0;
    At<void*>(a1, 0x1A0) = G_71013BF994;
    At<u64>(a1, 0x1A8) = 0;
    RawMemcpy((u8*)self + 0x1B8, (u8*)a1 + 0x1B8, 0x28);
}
