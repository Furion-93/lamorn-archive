// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013CE282[] __asm__("g_71013CE282");
void Fn_71004461C8(void*, u64) __asm__("Fn_71004461C8");
void RawMemcpy(void*, void*, u32) __asm__("memcpy");

struct ObjDD70D0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

struct Arg1_DD70D0 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x3C];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
};

void Fn_7100DD70D0(ObjDD70D0* self, Arg1_DD70D0* a1) __asm__("Fn_7100DD70D0");

// 0x7100DD70D0
void Fn_7100DD70D0(ObjDD70D0* self, Arg1_DD70D0* a1) {
    alignas(16) u8 frame[0x40];
    u32 v0 = self->mUnk00;
    u32 v1 = self->mUnk04;
    u64 m4;
    u32 m6;
    if ((s32)v0 >= (s32)v1) {
        At<void*>(frame, 0x8) = self;
        u64 t2 = (u64)(s32)((v1 == 0) ? 4 : (v1 << 1));
        Fn_71004461C8(self, t2);
        u64 v2 = At<u64>(frame, 0x8);
        u32 v3 = At<u32>(v2, 0);
        m4 = v2;
        m6 = v3;
    } else {
        m4 = (u64)self;
        m6 = v0;
    }
    u64 v4 = At<u64>(m4, 0x8);
    At<u32>(m4, 0) = m6 + 1;
    u32 v5 = a1->mUnk00;
    u64 t4 = v4 + (u64)(s64)(s32)m6 * (u64)(s64)(s32)0x60u;
    At<u32>(t4, 0) = v5;
    RawMemcpy((u8*)t4 + 0x4, (u8*)a1 + 0x4, 0x3C);
    u32 t5 = v5 - 1;
    if (!(t5 > 4)) {
        u64 t6 = (u64)(s32)m6;
        switch (t5) {
        case 1:
            break;
        case 3:
            {
                u64 v6 = a1->mUnk40;
                u64 v7 = a1->mUnk48;
                u64 v8 = a1->mUnk50;
                u64 v9 = a1->mUnk58;
                u64 t7 = v4 + (u64)(s64)(s32)(u32)t6 * (u64)(s64)(s32)0x60u;
                At<u64>(t7, 0x58) = v9;
                At<u64>(t7, 0x48) = v7;
                At<u64>(t7, 0x50) = v8;
                At<u64>(t7, 0x40) = v6;
            }
            break;
        case 2:
            {
                u64 t8 = v4 + (u64)(s64)(s32)(u32)t6 * (u64)(s64)(s32)0x60u;
                u64 v11 = a1->mUnk48;
                At<u64>(t8, 0x40) = a1->mUnk40;
                At<u64>(t8, 0x48) = v11;
            }
            break;
        case 0:
            {
                u64 v12 = a1->mUnk50;
                u64 t9 = v4 + (u64)(s64)(s32)(u32)t6 * (u64)(s64)(s32)0x60u;
                u64 v13 = a1->mUnk40;
                u64 v14 = a1->mUnk48;
                At<u64>(t9, 0x50) = v12;
                At<u64>(t9, 0x40) = v13;
                At<u64>(t9, 0x48) = v14;
            }
            break;
        case 4:
            {
                u32 v15 = At<u32>(a1, 0x58);
                u64 t10 = v4 + (u64)(s64)(s32)(u32)t6 * (u64)(s64)(s32)0x60u;
                u64 v16 = a1->mUnk40;
                u64 v17 = a1->mUnk48;
                u64 v18 = a1->mUnk50;
                At<u32>(t10, 0x58) = v15;
                At<u64>(t10, 0x48) = v17;
                At<u64>(t10, 0x50) = v18;
                At<u64>(t10, 0x40) = v16;
            }
            break;
        }
    }
}
