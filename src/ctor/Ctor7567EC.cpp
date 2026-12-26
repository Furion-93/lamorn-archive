// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void EnsureRecords(void*) __asm__("Fn_710017316C");

struct Obj7567EC {
    u8 mPad00[0x38];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0xC];
    u64 mUnk48;  // 0x48
};

void Fn_71007567EC(Obj7567EC* self, u8* a1) __asm__("Fn_71007567EC");

// 0x71007567EC
void Fn_71007567EC(Obj7567EC* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u8* t1 = (u8*)((Stride<16>*)(u64)a1 + ((u64)self->mUnk38 & 0x1FFFFull));
    u64 t2 = (u64)(t1) + 0x570160ull;
    u64 v1 = At<u64>(t2, 0);
    ((void (*)(u64))VtableEntry(v1, 0x10))(v1);
    u64 v4 = (u64)(s32)At<u32>(v1, 0x1C0);
    if ((u32)v4 != 0) {
        u64 l0 = 0xFFFFFFFF;
        u64 l1 = 2;
        u64 l2 = At<u64>(v1, 0x1C8);
        u64 l3 = (u64)a1 + 0x6F02B8;
        u64 l4 = v4 << 1;
        for (;;) {
            u32 v6 = At<u16>(l2, 0);
            u64 v7 = self->mUnk48;
            u64 v8 = At<u64>(l3, 0);
            u64 m4;
            u64 m2;
            u64 m3;
            u64 m1;
            u64 m6;
            u64 m0;
            u64 m5;
            if (v8 == 0) {
                At<u64>(frame, 0x18) = l3;  // cold
                At<u64>(frame, 0x8) = l4;  // cold
                At<u64>(frame, 0x38) = (u64)v6;  // cold
                At<u64>(frame, 0x10) = v7;  // cold
                EnsureRecords(a1);  // cold
                u64 v9 = At<u64>(frame, 0x18);  // cold
                u64 v10 = At<u64>(frame, 0x8);  // cold
                u64 v12 = At<u64>(frame, 0x38);  // cold
                u64 v13 = At<u64>(v9, 0);  // cold
                m4 = At<u64>(frame, 0x10);  // cold
                m2 = v12;  // cold
                m3 = v13;  // cold
                m1 = 2;  // cold
                m6 = v10;  // cold
                m0 = 0xFFFFFFFF;  // cold
                m5 = v9;  // cold
            } else {
                m4 = v7;
                m2 = (u64)v6;
                m3 = v8;
                m1 = l1;
                m6 = l4;
                m0 = l0;
                m5 = l3;
            }
            u64 t4 = (u64)&((f32*)(m4))[m2];
            u32 v14 = At<u32>(t4, 0);
            if (!((u32)(v14 + 1) == 0)) {
                u64 t6 = (u64)&((u64*)(m3))[((u64)v14 & 0x7FFull)];
                u64 v15 = At<u64>(t6, 0x10);
                if (v15 != 0) {
                    if (At<u32>(v15, 0) == v14) {
                        if (At<u32>(v15, 0x10) != 2) {
                            u64 v18 = At<u64>(v15, 0x18);
                            At<u32>(v15, 0x10) = (u32)m1;
                            At<u64>(v15, 0x18) = v18 | 0x4000000ull;
                        }
                    }
                }
            }
            u64 t8 = m6 - 2;
            u64 t9 = (u64)&((f32*)(self->mUnk48))[m2];
            At<u32>(t9, 0) = (u32)m0;
            if (m6 == 2) {
                break;
            }
            l0 = m0;
            l1 = m1;
            l2 = (u64)l2 + 0x2;
            l3 = m5;
            l4 = t8;
        }
    }
}
