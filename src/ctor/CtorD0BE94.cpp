// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_FindEntity65AA20(u64, void*) __asm__("_Z16FindEntity65AA20RK8ParamSetP11EntityWorld");

struct ObjD0BE94 {
    u8 mPad0[0x50];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u8 mPad70[0x240];
    u64 mUnk2B0;  // 0x2B0
    u64 mUnk2B8;  // 0x2B8
    u64 mUnk2C0;  // 0x2C0
    u64 mUnk2C8;  // 0x2C8
};

u64 InitD0BE94(ObjD0BE94* self, u8* a1);

// 0x7100D0BE94
u64 InitD0BE94(ObjD0BE94* self, u8* a1) {
    u64 v0 = self->mUnk2B0;
    if (v0 != 0) {
        self->mUnk2B0 = 0x0;
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x8);
        ((void (*)(u64))v2)(v0);
    }
    u64 v3 = self->mUnk2B8;
    if (v3 != 0) {
        self->mUnk2B8 = 0x0;
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x8);
        ((void (*)(u64))v5)(v3);
    }
    u64 v6 = self->mUnk50;
    if (v6 != 0) {
        self->mUnk50 = 0x0;
        u64 v7 = At<u64>((void*)v6, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x8);
        ((void (*)(u64))v8)(v6);
    }
    u64 v9 = self->mUnk2C8;
    if (v9 != 0) {
        self->mUnk2C8 = 0x0;
        u64 v10 = At<u64>((void*)v9, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x8);
        ((void (*)(u64))v11)(v9);
    }
    u64 v12 = self->mUnk58;
    if (v12 != 0) {
        self->mUnk58 = 0x0;
        u64 v13 = At<u64>((void*)v12, 0x0);
        u64 v14 = At<u64>((void*)v13, 0x8);
        ((void (*)(u64))v14)(v12);
    }
    u64 v15 = self->mUnk60;
    if (v15 != 0) {
        self->mUnk60 = 0x0;
        u64 v16 = At<u64>((void*)v15, 0x0);
        u64 v17 = At<u64>((void*)v16, 0x8);
        ((void (*)(u64))v17)(v15);
    }
    u64 v18 = self->mUnk2C0;
    if (v18 != 0) {
        self->mUnk2C0 = 0x0;
        u64 v19 = At<u64>((void*)v18, 0x0);
        u64 v20 = At<u64>((void*)v19, 0x8);
        ((void (*)(u64))v20)(v18);
    }
    u64 v21 = self->mUnk68;
    if (v21 != 0) {
        self->mUnk68 = 0x0;
        u64 v22 = At<u64>((void*)v21, 0x0);
        u64 v23 = At<u64>((void*)v22, 0x8);
        ((void (*)(u64))v23)(v21);
    }
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v24 = At<u64>((void*)t0, 0x0);
    u64 v25 = At<u64>((void*)v24, 0x20);
    u64 m16;
    if (v25 == 0) {
        m16 = v25;
    } else {
        u64 r8 = Fn_FindEntity65AA20(v25, a1);
        if (!(r8 == 0)) {
            At<u32>((void*)r8, 0x240) = 0xFFFFFFFF;
        }
        m16 = r8;
    }
    return m16;
}
