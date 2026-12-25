// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");
void Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn_Init520A44(void*, void*) __asm__("_Z10Init520A44P9Obj520A44Ph");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj5208AC {
    u8 mPad0[0x160];
    u64 mUnk160;  // 0x160
    u8 mPad168[0x8];
    u32 mUnk170;  // 0x170
    u32 mUnk174;  // 0x174
    u64 mUnk178;  // 0x178
    u8 mPad180[0x10];
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
    u64 mUnk1A0;  // 0x1A0
    u64 mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
};

void Init5208AC(Obj5208AC* self, u8* a1);

// 0x71005208AC
void Init5208AC(Obj5208AC* self, u8* a1) {
    Fn_memcpy(self, a1, 0x24);
    Fn_Init520A44((u8*)self + 0x28, (u8*)a1 + 0x28);
    Fn_Init520A44((u8*)self + 0x90, (u8*)a1 + 0x90);
    Pair2 p3 = Fn_Init520A44((u8*)self + 0xF8, (u8*)a1 + 0xF8);
    u64 y3 = p3.y;
    if (!((u8*)a1 == (u8*)self)) {
        u64 v0 = self->mUnk178;
        u64 v1 = At<u64>(self, 0x168);
        self->mUnk170 = 0x0;
        if (v1 != v0) {
            if (!(v0 == 0)) {
                HeapFree((void*)v0);  // cold
            }
        } else {
            At<void*>(self, 0x168) = (u8*)self + 0x160;
        }
        u64 v8 = At<u64>(a1, 0x160);
        self->mUnk160 = v8;
        At<u64>(self, 0x168) = 0x0;
        u64 v9 = At<u64>(a1, 0x168);
        if (v9 != 0) {
            if (v9 == (u64)((u64)a1 + 0x160)) {  // cold
                At<void*>(self, 0x168) = (u8*)self + 0x160;  // cold
            } else {
                At<void*>(a1, 0x168) = (u8*)a1 + 0x160;  // cold
                At<u64>(self, 0x168) = v9;  // cold
            }
        } else {
            At<void*>(a1, 0x168) = (u8*)a1 + 0x160;
        }
        u32 v10 = At<u32>(a1, 0x170);
        self->mUnk170 = v10;
        u32 v11 = At<u32>(a1, 0x174);
        self->mUnk174 = v11;
        u64 v12 = At<u64>(a1, 0x178);
        self->mUnk178 = v12;
        At<u64>(a1, 0x170) = 0x0;
        At<u64>(a1, 0x178) = 0x0;
    }
    u64 v13 = At<u64>(a1, 0x180);
    u32 v14 = At<u32>(a1, 0x187);
    At<u32>(self, 0x187) = v14;
    At<u64>(self, 0x180) = v13;
    u64 v15 = At<u64>(a1, 0x190);
    u64 v16 = At<u64>(a1, 0x198);
    self->mUnk190 = v15;
    self->mUnk198 = v16;
    u64 v17 = self->mUnk1A8;
    if (v17 != 0) {
        u32 m10;  // cold
        u32 t5 = __atomic_fetch_sub((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m10 = (u32)(t5 != 0x1u);  // cold
        if (!(m10 != 0)) {  // cold
            u64 v18 = self->mUnk1A8;  // cold
            Fn_Free(v18);  // cold
        }
    }
    u64 v19 = At<u64>(a1, 0x1A0);
    self->mUnk1A0 = v19;
    u64 v20 = At<u64>(a1, 0x1A8);
    self->mUnk1A8 = v20;
    u64 v21 = At<u64>(a1, 0x1B0);
    self->mUnk1B0 = v21;
    At<u64>(a1, 0x1B0) = 0x0;
    At<void*>(a1, 0x1A0) = G_71013BF994;
    At<u64>(a1, 0x1A8) = 0x0;
    Fn_memcpy((u8*)self + 0x1B8, (u8*)a1 + 0x1B8, 0x28);
}
