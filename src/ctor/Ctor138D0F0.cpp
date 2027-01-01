// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101ACE328[] __asm__("g_7101ACE328") __attribute__((aligned(8)));

struct Obj138D0F0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mUnk10;  // 0x10
    u8 mPad11[0x1];
    u16 mUnk12;  // 0x12
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

void Init138D0F0(Obj138D0F0* self);

// 0x710138D0F0
[[gnu::cold]] void Init138D0F0(Obj138D0F0* self) {
    u8* v0 = (u8*)self->mUnk00;
    u32 v1 = At<u8>(v0, 0xC);
    self->mUnk10 = (u8)v1;
    u32 v2 = At<u16>(v0, 0xE);
    u64 m11;
    self->mUnk12 = (u16)v2;
    if (v2 == 0) {
        self->mUnk18 = 0;
        self->mUnk08 = At<u32>(v0, 0x12);
        m11 = (u64)self;
    } else {
        u64 t0 = v2 + (v2 << 1);
        u64 t1 = t0 << 3;
        u64 v4 = At<u64>(G_7101ACE328, 0);
        u64 r0 = ((u64 (*)(u64))v4)(t1);
        u8* v5 = (u8*)self->mUnk00;
        auto tmp1 = self->mUnk12;
        self->mUnk18 = r0;
        u32 v6 = tmp1;
        self->mUnk08 = At<u32>(v5, 0x12);
        if (v6 != 0) {
            u64 l0 = 0x20;
            u64 l2 = 0;
            u64 l1 = 0;
            bool more;
            do {
                auto tmp3 = self->mUnk18;
                auto tmp2 = tmp3;
                u64 v8 = self->mUnk00;
                u64 t2 = (u64)((u8*)(v8) + (l0));
                u64 v9 = tmp2;
                u8* t3 = (u8*)(v9 + l1);
                u64 t4 = t2 + 0x10;
                At<u64>(t3, 0) = t4;
                u8* v10 = (u8*)self->mUnk00;
                u8* t5 = (u8*)((v10) + l0);
                At<u8>(t3, 0x8) = At<u8>(t5, 0);
                u64 t6 = l0 | 1;
                u8* v12 = (u8*)self->mUnk00;
                u8* t7 = (u8*)(t6 + (v12));
                u32 v13 = At<u8>(t7, 0);
                At<u8>(t3, 0x9) = (u8)v13;
                u64 t8 = 2 | l0;
                u8* v14 = (u8*)self->mUnk00;
                u8* t9 = (u8*)(t8 + (v14));
                At<u8>(t3, 0xA) = At<u8>(t9, 0);
                u64 t10 = l0 | 3;
                u8* v16 = (u8*)self->mUnk00;
                u8* t11 = (u8*)(t10 + (v16));
                u32 v17 = At<u8>(t11, 0);
                At<u8>(t3, 0xB) = (u8)v17;
                u64 t12 = l0 | 4;
                u8* v18 = (u8*)self->mUnk00;
                u8* t13 = (u8*)((v18) + t12);
                u32 v19 = At<u32>(t13, 0);
                u64 t14 = l0 | 8;
                At<u32>(t3, 0xC) = v19;
                u64 t15 = l0 + v19;
                u8* v20 = (u8*)self->mUnk00;
                u32 v21 = At<u16>((u8*)((v20) + t14), 0);
                At<u16>(t3, 0x10) = (u16)v21;
                u32 v22 = self->mUnk12;
                u64 t17 = (t15 + 0x1F) & 0xFFFFFFFFFFFFFFF0;
                more = (l2 + 0x1) < v22;
                l0 = t17;
                l1 = (u64)((u8*)(l1) + (0x18));
                l2 = l2 + 0x1;
            } while (more);
        }
        m11 = r0;
    }

}
