// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));

struct ObjAF541C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
};

void* Fn_7100AF541C(ObjAF541C* self, u8* a1) __asm__("Fn_7100AF541C");

// 0x7100AF541C
void* Fn_7100AF541C(ObjAF541C* self, u8* a1) {
    void* m42;
    if ((u64)(u64)self == (u64)a1) {
        m42 = self;
    } else {
        u64 v0 = self->mUnk08;
        self->mUnk00 = 0x0;
        if (!(v0 == 0)) {
            u64 v1 = At<u64>(G_710182C348, 0x10);
            u64 v2 = At<u64>(G_710182C348, 0);
            u64 t0 = (u64)(v0 - v2);
            u64 t1 = (u64)(t0 >> 17);
            u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);
            u64 t3 = (u64)((u8*)v1) + t2;
            u64 v3 = At<u64>((void*)t3, 0x0);
            u64 v4 = At<u64>(G_710182C348, 0x20);
            u64 t4 = (u64)((v3 == 0x0ull) ? v4 : v3);
            if (!(t4 == 0)) {
                u64 v5 = At<u64>((void*)t4, 0x0);
                u64 v6 = At<u64>((void*)v5, 0x30);
                ((void (*)(u64, u64))v6)(t4, v0);
            }
        }
        u32 v7 = At<u32>(a1, 0x0);
        self->mUnk00 = v7;
        u32 v8 = At<u32>(a1, 0x4);
        self->mUnk04 = v8;
        u64 v9 = At<u64>(a1, 0x8);
        self->mUnk08 = v9;
        At<u64>(a1, 0x0) = 0x0;
        At<u64>(a1, 0x8) = 0x0;
        u64 v10 = At<u64>(a1, 0x10);
        u64 v11 = At<u64>(a1, 0x18);
        u64 v12 = self->mUnk28;
        self->mUnk20 = 0x0;
        self->mUnk10 = v10;
        self->mUnk18 = v11;
        if (!(v12 == 0)) {
            u64 v13 = At<u64>(G_710182C348, 0x10);
            u64 v14 = At<u64>(G_710182C348, 0);
            u64 t5 = (u64)(v12 - v14);
            u64 t6 = (u64)(t5 >> 17);
            u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);
            u64 t8 = (u64)((u8*)v13) + t7;
            u64 v15 = At<u64>((void*)t8, 0x0);
            u64 v16 = At<u64>(G_710182C348, 0x20);
            u64 t9 = (u64)((v15 == 0x0ull) ? v16 : v15);
            if (!(t9 == 0)) {
                u64 v17 = At<u64>((void*)t9, 0x0);
                u64 v18 = At<u64>((void*)v17, 0x30);
                ((void (*)(u64, u64))v18)(t9, v12);
            }
        }
        u32 v19 = At<u32>(a1, 0x20);
        self->mUnk20 = v19;
        u32 v20 = At<u32>(a1, 0x24);
        self->mUnk24 = v20;
        u64 v21 = At<u64>(a1, 0x28);
        self->mUnk28 = v21;
        At<u64>(a1, 0x20) = 0x0;
        At<u64>(a1, 0x28) = 0x0;
        u64 v22 = At<u64>(a1, 0x30);
        u64 v23 = At<u64>(a1, 0x38);
        u64 v24 = self->mUnk48;
        self->mUnk40 = 0x0;
        self->mUnk30 = v22;
        self->mUnk38 = v23;
        if (!(v24 == 0)) {
            u64 v25 = At<u64>(G_710182C348, 0x10);
            u64 v26 = At<u64>(G_710182C348, 0);
            u64 t10 = (u64)(v24 - v26);
            u64 t11 = (u64)(t10 >> 17);
            u64 t12 = (u64)(t11 & 0x7FFFFFFFFFF8ull);
            u64 t13 = (u64)((u8*)v25) + t12;
            u64 v27 = At<u64>((void*)t13, 0x0);
            u64 v28 = At<u64>(G_710182C348, 0x20);
            u64 t14 = (u64)((v27 == 0x0ull) ? v28 : v27);
            if (!(t14 == 0)) {
                u64 v29 = At<u64>((void*)t14, 0x0);
                u64 v30 = At<u64>((void*)v29, 0x30);
                ((void (*)(u64, u64))v30)(t14, v24);
            }
        }
        u32 v31 = At<u32>(a1, 0x40);
        self->mUnk40 = v31;
        u32 v32 = At<u32>(a1, 0x44);
        self->mUnk44 = v32;
        u64 v33 = At<u64>(a1, 0x48);
        self->mUnk48 = v33;
        At<u64>(a1, 0x40) = 0x0;
        At<u64>(a1, 0x48) = 0x0;
        m42 = self;
    }
    return m42;
}
