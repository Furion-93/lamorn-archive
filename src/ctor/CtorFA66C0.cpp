// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void EnsureRecords(void*) __asm__("Fn_710017316C");

struct ObjFA66C0 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x1B];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0xC];
    u64 mUnk48;  // 0x48
};

void InitFA66C0(ObjFA66C0* self, u8* a1);

// 0x7100FA66C0
void InitFA66C0(ObjFA66C0* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u32 v1 = self->mUnk1C;
    u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)self->mUnk38 & 0x1FFFFull)));
    u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
    u64 v2 = At<u64>(t2, 0);
    ((void (*)(u64))(At<u64>(At<u8*>(v2, 0), 0x10)))(v2);
    u64 v5 = (u64)(s32)At<u32>(v2, 0x1C0);
    if ((u32)v5 != 0) {
        u64 l0 = v5 << 1;
        u64 l1 = At<u64>(v2, 0x1C8);
        u64 l2 = (u64)((v1 & 0xF8u) == 0xD8u);
        for (;;) {
            u64 nl1 = (u64)l1 + 0x2;
            u32 v7 = At<u16>(l1, 0);
            u64 v8 = At<u64>(a1, 0x6F02B8);
            u64 m2;
            u64 m1;
            u64 m3;
            u64 m0;
            if (v8 == 0) {
                At<u32>(frame, 0x14) = (u32)l2;  // cold
                At<u64>(frame, 0x18) = l0;  // cold
                At<u64>(frame, 0x8) = (u64)v7;  // cold
                EnsureRecords(a1);  // cold
                u64 v10 = At<u64>(frame, 0x18);  // cold
                u32 v11 = At<u32>(frame, 0x14);  // cold
                u64 v12 = At<u64>(a1, 0x6F02B8);  // cold
                m2 = At<u64>(frame, 0x8);  // cold
                m1 = v12;  // cold
                m3 = (u64)v11;  // cold
                m0 = v10;  // cold
            } else {
                m2 = (u64)v7;
                m1 = v8;
                m3 = l2;
                m0 = l0;
            }
            u8* t6 = (u8*)((u64)&((f32*)(self->mUnk48))[m2]);
            u32 v14 = At<u32>(t6, 0);
            if (!((u32)(v14 + 1) == 0)) {
                u8* t8 = (u8*)((u64)&((u64*)(m1))[((u64)v14 & 0x7FFull)]);
                u8* v15 = At<u8*>(t8, 0x10);
                if (v15 != 0) {
                    if (At<u32>(v15, 0) == v14) {
                        u32 v17 = At<u32>(v15, 0x10);
                        if (!((v17 != 2) ? v17 == (u32)m3 : 1)) {
                            u64 v18 = At<u64>(v15, 0x18);
                            At<u32>(v15, 0x10) = (u32)m3;
                            At<u64>(v15, 0x18) = v18 | 0x4000000ull;
                        }
                    }
                }
            }
            u64 t10 = m0 - 2;
            if (m0 == 2) {
                break;
            }
            l0 = t10;
            l1 = nl1;
            l2 = m3;
        }
    }
}
