// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710005C710(void*, void*) __asm__("Fn_710005C710");
u64 Fn_710005C9F8(void*, void*, void*) __asm__("Fn_710005C9F8") NOCAPTURE;

struct Obj5C8F4 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mUnk38;  // 0x38
};

void Init5C8F4(Obj5C8F4* self, u64 a1, u8* a2);

// 0x710005C8F4
void Init5C8F4(Obj5C8F4* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0x18];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m13;
    if (t0 != 0xD8u) {
        m13 = (u64)(u64)self;
    } else {
        u64 v1 = At<u64>(a2, 0x0);
        At<u8>(loc8, 0x14) = 0x0;
        u64 v2 = At<u64>((void*)v1, 0x18);
        u64 r0 = ((u64 (*)(void*))v2)(a2);
        u64 v3 = self->mUnk30;
        u32 v4 = (u32)(s8)At<u8>((void*)r0, 0x204);
        u32 v5 = (u32)(s8)self->mUnk38;
        u64 r1 = Fn_710005C710(a2, (u8*)v3 + 0x8);
        if (!((((u32)r1 >> 0) & 1) == 0)) {
            u32 t1 = (u32)(0x1u << (v4 & 31));
            u32 t2 = (u32)(t1 & v5);
            if (!(t2 == 0)) {
                u64 v6 = self->mUnk30;
                u32 v7 = At<u32>((void*)v6, 0x90);
                if (v7 != 0x3u) {
                    if (!(v7 != 0x2u)) {
                        u64 v8 = At<u64>(a2, 0x0);
                        u64 v9 = At<u64>((void*)v8, 0x18);
                        u64 r2 = ((u64 (*)(void*))v9)(a2);
                        u32 v10 = (u32)At<u8>((void*)r2, 0x6C);
                        u32 m0;
                        if (v10 == 0) {
                            m0 = v10;
                        } else {
                            u64 v11 = At<u64>((void*)r2, 0x58);
                            u64 v12 = At<u64>((void*)r2, 0x60);
                            At<u64>(loc8, 0x0) = v11;
                            At<u64>(loc8, 0x8) = v12;
                            u32 v13 = At<u32>((void*)r2, 0x68);
                            At<u32>(loc8, 0x10) = v13;
                            m0 = 0x1;
                        }
                        At<u8>(loc8, 0x14) = (u8)m0;
                    }
                } else {
                    u64 v14 = At<u64>(a2, 0x0);
                    u64 v15 = At<u64>((void*)v14, 0x18);
                    u64 r3 = ((u64 (*)(void*))v15)(a2);
                    u32 v16 = (u32)At<u8>((void*)r3, 0xA8);
                    u32 m4;
                    if (v16 == 0) {
                        m4 = v16;
                    } else {
                        u64 v17 = At<u64>((void*)r3, 0x94);
                        u64 v18 = At<u64>((void*)r3, 0x9C);
                        At<u64>(loc8, 0x0) = v17;
                        At<u64>(loc8, 0x8) = v18;
                        u32 v19 = At<u32>((void*)r3, 0xA4);
                        At<u32>(loc8, 0x10) = v19;
                        m4 = 0x1;
                    }
                    At<u8>(loc8, 0x14) = (u8)m4;
                }
            }
        }
        u64 r4 = Fn_710005C9F8((u8*)self + 0x40, a2, (loc8 + 0x0));
        m13 = r4;
    }

}
