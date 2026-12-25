// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71002ED5C4(void*, u64) __asm__("Fn_71002ED5C4");
void Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn_NodePoolB3B26C_FreeTree(void*, u64) __asm__("_ZN14NodePoolB3B26C8FreeTreeEP14TreeNodeB3B26C");

struct ObjB3B164 {
    u8 mPad0[0x2A8];
    u64 mUnk2A8;  // 0x2A8
    u8 mPad2B0[0xD8];
    u64 mUnk388;  // 0x388
    u8 mPad390[0x38];
    u64 mUnk3C8;  // 0x3C8
    u8 mPad3D0[0x38];
    u64 mUnk408;  // 0x408
    u8 mPad410[0x10];
    u64 mUnk420;  // 0x420
    u64 mUnk428;  // 0x428
    u64 mUnk430;  // 0x430
};

u64 Fn_7100B3B164(ObjB3B164* self) __asm__("Fn_7100B3B164");

// 0x7100B3B164
u64 Fn_7100B3B164(ObjB3B164* self) {
    u64 v0 = self->mUnk430;
    if (v0 != 0) {
        self->mUnk430 = 0x0;  // cold
        u64 v1 = At<u64>((void*)v0, 0x0);  // cold
        u64 v2 = At<u64>((void*)v1, 0x8);  // cold
        ((void (*)(u64))v2)(v0);  // cold
    }
    u64 v3 = self->mUnk428;
    if (v3 != 0) {
        self->mUnk428 = 0x0;  // cold
        u64 v4 = At<u64>((void*)v3, 0x0);  // cold
        u64 v5 = At<u64>((void*)v4, 0x8);  // cold
        ((void (*)(u64))v5)(v3);  // cold
    }
    u64 v6 = self->mUnk420;
    if (v6 != 0) {
        self->mUnk420 = 0x0;  // cold
        u64 v7 = At<u64>((void*)v6, 0x0);  // cold
        u64 v8 = At<u64>((void*)v7, 0x8);  // cold
        ((void (*)(u64))v8)(v6);  // cold
    }
    u64 v9 = self->mUnk408;
    u32 m19;
    u32 t1 = __atomic_sub_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m19 = t1;
    if ((s32)m19 <= (s32)0x0u) {
        u64 v10 = self->mUnk408;  // warm 1
        u64 v11 = At<u64>((void*)v10, 0x0);  // warm 1
        u64 v12 = At<u64>((void*)v11, 0x8);  // warm 1
        ((void (*)(u64))v12)(v10);  // warm 1
    }
    u64 v13 = self->mUnk3C8;
    if (!(v13 == 0)) {
        u64 v14 = At<u64>((void*)v13, 0x0);
        u64 v15 = At<u64>((void*)v14, 0x8);
        ((void (*)(u64, void*))v15)(v13, (u8*)self + 0x3C0);
    }
    u64 v16 = self->mUnk388;
    self->mUnk3C8 = 0x0;
    if (!(v16 == 0)) {
        u64 v17 = At<u64>((void*)v16, 0x0);
        u64 v18 = At<u64>((void*)v17, 0x8);
        ((void (*)(u64, void*))v18)(v16, (u8*)self + 0x380);
    }
    u64 v19 = self->mUnk2A8;
    self->mUnk388 = 0x0;
    Fn_Free(v19);
    u64 v20 = At<u64>(self, 0x60);
    u64 m43;
    if (v20 == 0) {
        m43 = v20;
    } else {
        Pair2 p7 = Fn_NodePoolB3B26C_FreeTree((u8*)self + 0x38, v20);
        u64 r7 = p7.x;
        u64 y7 = p7.y;
        m43 = y7;
    }
    At<u32>(self, 0x64) = 0x0;
    At<u64>(self, 0x5C) = 0x0;
    At<u64>(self, 0x54) = 0x0;
    At<u64>(self, 0x4C) = 0x0;
    return Fn_71002ED5C4(self, m43);
}
