// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_71002ED5C4(void*) __asm__("Fn_71002ED5C4");

struct ObjC47CF0 {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x8];
    u64 mUnk90;  // 0x90
    u8 mPad98[0x18];
    u8 mUnkB0;  // 0xB0
    u8 mPadB1[0x17];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x40];
    u64 mUnk110;  // 0x110
    u8 mPad118[0x18];
    u8 mUnk130;  // 0x130
    u8 mPad131[0x1F];
    u8 mUnk150;  // 0x150
};

u64 Fn_7100C47CF0(ObjC47CF0* self) __asm__("Fn_7100C47CF0");

// 0x7100C47CF0
u64 Fn_7100C47CF0(ObjC47CF0* self) {
    u32 v0 = (u32)self->mUnk150;
    if (!(v0 == 0)) {
        Fn_7100019F00((u8*)self + 0x138);
    }
    u32 v1 = (u32)self->mUnk130;
    if (!(v1 == 0)) {
        Fn_7100019F00((u8*)self + 0x118);
    }
    u64 v2 = self->mUnk110;
    u32 m13;
    u32 t1 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m13 = t1;
    if ((s32)m13 <= (s32)0x0u) {
        u64 v3 = self->mUnk110;  // cold
        u64 v4 = At<u64>((void*)v3, 0x0);  // cold
        u64 v5 = At<u64>((void*)v4, 0x8);  // cold
        ((void (*)(u64))v5)(v3);  // cold
    }
    u64 v6 = self->mUnkC8;
    if (!(v6 == 0)) {
        u64 v7 = At<u64>((void*)v6, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x8);
        ((void (*)(u64, void*))v8)(v6, (u8*)self + 0xC0);
    }
    u32 v9 = (u32)self->mUnkB0;
    self->mUnkC8 = 0x0;
    if (v9 != 0) {
        Fn_7100019F00((u8*)self + 0x98);  // warm 1
    }
    u64 v10 = self->mUnk90;
    u32 m33;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m33 = t5;
    if ((s32)m33 <= (s32)0x0u) {
        u64 v11 = self->mUnk90;  // warm 300
        u64 v12 = At<u64>((void*)v11, 0x0);  // warm 2
        u64 v13 = At<u64>((void*)v12, 0x8);  // warm 2
        ((void (*)(u64))v13)(v11);  // warm 2
    }
    u64 v14 = self->mUnk80;
    if (v14 != 0) {
        self->mUnk80 = 0x0;  // warm 3
        u64 v15 = At<u64>((void*)v14, 0x0);  // warm 3
        u64 v16 = At<u64>((void*)v15, 0x8);  // warm 3
        ((void (*)(u64))v16)(v14);  // warm 3
    }
    u64 v17 = self->mUnk48;
    if (!(v17 == 0)) {
        u64 v18 = At<u64>((void*)v17, 0x0);
        u64 v19 = At<u64>((void*)v18, 0x8);
        ((void (*)(u64, void*))v19)(v17, (u8*)self + 0x40);
    }
    self->mUnk48 = 0x0;
    return Fn_71002ED5C4(self);
}
