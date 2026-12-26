// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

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

struct Arg1_AF541C {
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

void* Fn_7100AF541C(ObjAF541C* self, Arg1_AF541C* a1) __asm__("Fn_7100AF541C");

// 0x7100AF541C
void* Fn_7100AF541C(ObjAF541C* self, Arg1_AF541C* a1) {
    void* m42;
    if ((u64)self == (u64)a1) {
        m42 = self;
    } else {
        u64 v0 = self->mUnk08;
        self->mUnk00 = 0;
        if (v0 != 0) {
            u8* v1 = At<u8*>(G_710182C348, 0x10);
            u8* t3 = (u8*)((u64)(v1) + (((v0 - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull));
            u64 v3 = At<u64>(t3, 0);
            u64 v4 = At<u64>(G_710182C348, 0x20);
            u64 t4 = (v3 == 0) ? v4 : v3;
            if (t4 != 0) {
                u8* v5 = At<u8*>(t4, 0);
                ((void (*)(u64, u64))At<u64>(v5, 0x30))(t4, v0);
            }
        }
        self->mUnk00 = a1->mUnk00;
        u32 v8 = a1->mUnk04;
        self->mUnk04 = v8;
        u64 v9 = a1->mUnk08;
        self->mUnk08 = v9;
        At<u64>(a1, 0) = 0;
        a1->mUnk08 = 0;
        u64 v10 = a1->mUnk10;
        u64 v11 = a1->mUnk18;
        u64 v12 = self->mUnk28;
        self->mUnk20 = 0;
        self->mUnk10 = v10;
        self->mUnk18 = v11;
        if (v12 != 0) {
            u8* v13 = At<u8*>(G_710182C348, 0x10);
            u8* t8 = (u8*)((u64)(v13) + (((v12 - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull));
            u64 v15 = At<u64>(t8, 0);
            u64 v16 = At<u64>(G_710182C348, 0x20);
            u64 t9 = (v15 == 0) ? v16 : v15;
            if (t9 != 0) {
                u8* v17 = At<u8*>(t9, 0);
                ((void (*)(u64, u64))At<u64>(v17, 0x30))(t9, v12);
            }
        }
        self->mUnk20 = a1->mUnk20;
        u32 v20 = a1->mUnk24;
        self->mUnk24 = v20;
        u64 v21 = a1->mUnk28;
        self->mUnk28 = v21;
        At<u64>(a1, 0x20) = 0;
        a1->mUnk28 = 0;
        u64 v22 = a1->mUnk30;
        u64 v23 = a1->mUnk38;
        u64 v24 = self->mUnk48;
        self->mUnk40 = 0;
        self->mUnk30 = v22;
        self->mUnk38 = v23;
        if (v24 != 0) {
            u8* v25 = At<u8*>(G_710182C348, 0x10);
            u8* t13 = (u8*)((u64)(v25) + (((v24 - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull));
            u64 v27 = At<u64>(t13, 0);
            u64 v28 = At<u64>(G_710182C348, 0x20);
            u64 t14 = (v27 == 0) ? v28 : v27;
            if (t14 != 0) {
                u8* v29 = At<u8*>(t14, 0);
                ((void (*)(u64, u64))At<u64>(v29, 0x30))(t14, v24);
            }
        }
        self->mUnk40 = a1->mUnk40;
        u32 v32 = a1->mUnk44;
        self->mUnk44 = v32;
        u64 v33 = a1->mUnk48;
        self->mUnk48 = v33;
        At<u64>(a1, 0x40) = 0;
        a1->mUnk48 = 0;
        m42 = self;
    }
    return m42;
}
