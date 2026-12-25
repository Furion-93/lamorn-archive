// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71002B8AC0(void*, void*) __asm__("Fn_71002B8AC0") NOCAPTURE;
u64 Fn_71005EBEE0(void*) __asm__("Fn_71005EBEE0");
u64 Fn_FindLinkedPart2DBCD0(void*, u64) __asm__("_Z20FindLinkedPart2DBCD0P11ObjectTablePK8ParamSet");

struct ObjC69E88 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x94];
    u64 mUnkB0;  // 0xB0
    u32 mUnkB8;  // 0xB8
    u8 mUnkBC;  // 0xBC
};

u32 Fn_7100C69E88(ObjC69E88* self, u8* a1) __asm__("Fn_7100C69E88");

// 0x7100C69E88
u32 Fn_7100C69E88(ObjC69E88* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u32 v0 = (u32)self->mUnkBC;
    u32 m7;
    if (v0 == 0) {
        m7 = v0;
    } else {
        u32 v1 = self->mUnk18;
        u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v2 = At<u64>((void*)t2, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x10);
        ((void (*)(u64))v4)(v2);
        u64 v5 = At<u64>((void*)v2, 0x20);
        u64 r1 = Fn_FindLinkedPart2DBCD0(a1, v5);
        u32 m4;
        if (r1 == 0) {
            m4 = 0x0;
        } else {
            u64 v6 = self->mUnkB0;
            u32 v7 = self->mUnkB8;
            At<u64>(frame, 0x1C) = v6;
            u64 v8 = At<u64>((void*)r1, 0x38);
            At<u32>(frame, 0x24) = v7;
            u64 v9 = At<u64>((void*)v8, 0x3C);
            u32 v10 = At<u32>((void*)v8, 0x44);
            At<u64>(frame, 0x40) = 0x0;
            At<u64>(frame, 0x28) = v9;
            At<u32>(frame, 0x30) = v10;
            At<u32>(frame, 0x34) = 0x40000000;
            u64 r2 = Fn_71005EBEE0(a1);
            u32 v11 = self->mUnk18;
            u64 t3 = (u64)((u64)v11 & 0x1FFFFull);
            u32 v12 = At<u32>((void*)r2, 0x0);
            At<u32>(frame, 0x48) = v12;
            u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
            u64 v13 = At<u64>((void*)t5, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x0);
            u64 v15 = At<u64>((void*)v14, 0x10);
            ((void (*)(u64))v15)(v13);
            u64 v16 = At<u64>((void*)v13, 0x20);
            u32 v17 = At<u32>((void*)r1, 0x18);
            At<u32>(frame, 0x0) = 0x2;
            u32 v18 = At<u32>((void*)v16, 0x18);
            At<u32>(frame, 0x4) = v18;
            At<u32>(frame, 0x8) = v17;
            At<u8>(frame, 0x38) = 0x1;
            u64 r4 = Fn_71002B8AC0(a1, (frame + 0x0));
            u32 t6 = (u32)((u32)r4 ^ 0x1u);
            m4 = t6;
        }
        m7 = m4;
    }
    u32 t7 = (u32)(m7 & 0x1u);
    return t7;
}
