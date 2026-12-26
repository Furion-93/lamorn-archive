// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Pair2 ReserveVec8(void*, u64) __asm__("Fn_7100685438");
u64 Fn_71006854CC(void*, u64) __asm__("Fn_71006854CC");
void Free(u64) __asm__("_Z4FreePv");
Result Init685420(u64, u64) __asm__("_Z10Init685420P9Obj685420Ph");

struct Obj68531C {
    u8 mPad00[0xA8];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x8];
    u32 mUnkB4;  // 0xB4
    u8 mPadB8[0x8];
    u32 mUnkC0;  // 0xC0
    u32 mUnkC4;  // 0xC4
    u64 mUnkC8;  // 0xC8
};

u32 Init68531C(Obj68531C* self, u64 a1, u64 a2);

// 0x710068531C
u32 Init68531C(Obj68531C* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x10];
    self->mUnkA8 = (u32)a2;
    u64 r0 = Fn_71006854CC(self, a1);
    if (!((((u32)r0 >> 0) & 1) == 0)) {
        u8* t1 = (u8*)((Stride<16>*)(u64)a1 + ((u64)self->mUnkB4 & 0x1FFFFull));
        u64 t2 = (u64)(t1) + 0x570160ull;
        u64 v1 = At<u64>(t2, 0);
        ((void (*)(u64))VtableEntry(v1, 0x10))(v1);
        new (frame) Result(Init685420(v1, a1));
        u64 v4 = (u64)(s32)At<u32>(frame, 0);
        Pair2 p3 = ReserveVec8((u8*)self + 0xC0, v4);
        u64 r3 = p3.x;
        u64 y3 = p3.y;
        u64 v5 = At<u64>(frame, 0x8);
        u64 v6 = (u64)(s32)At<u32>(frame, 0);
        u64 m9;
        if ((u32)v6 == 0) {
            m9 = v5;
        } else {
            u64 l0 = y3;
            u64 l1 = v5;
            u64 l2 = v6 << 2;
            for (;;) {
                u32 v7 = self->mUnkC0;
                u32 v8 = self->mUnkC4;
                u32 v9 = At<u32>(l1, 0);
                u32 m1;
                u64 m0;
                if ((s32)v7 >= (s32)v8) {
                    u64 t6 = (u64)(s32)((v8 == 0) ? 4 : (v8 << 1));  // cold
                    Pair2 p4 = ReserveVec8((u8*)self + 0xC0, t6);  // cold
                    u64 r4 = p4.x;  // cold
                    m1 = self->mUnkC0;  // cold
                    m0 = p4.y;  // cold
                } else {
                    m1 = v7;
                    m0 = l0;
                }
                u64 v11 = self->mUnkC8;
                u64 t8 = l2 - 4;
                self->mUnkC0 = m1 + 1;
                u64 t9 = (u64)(v11 + ((u64)(s32)m1 << 3));
                At<u32>(t9, 0) = v9;
                At<u32>(t9, 0x4) = 0;
                if (l2 == 4) {
                    break;
                }
                l0 = m0;
                l1 = (u64)l1 + 0x4;
                l2 = t8;
            }
            m9 = At<u64>(frame, 0x8);
        }
        Free(m9);
    }
    return (u32)r0 & 1;
}
