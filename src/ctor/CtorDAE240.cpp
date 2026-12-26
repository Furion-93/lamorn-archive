// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void ReserveKeyedRefs(void*, u64) __asm__("Fn_7100DAE364");
void Fn_7100DAE46C(void*, void*) __asm__("Fn_7100DAE46C") NOCAPTURE;
Result Fn_7100DAE500(void*, void*, void*, void*) __asm__("Fn_7100DAE500") NOCAPTURE;
void Fn_7100DAE590(void*, u64) __asm__("Fn_7100DAE590");
u64 Fn_7100DAE80C(void*, u64, u64, u64) __asm__("Fn_7100DAE80C");
u64 Fn_7100DAF72C(void*, u64) __asm__("Fn_7100DAF72C");
u64 Fn_7100DAF740(void*, u64) __asm__("Fn_7100DAF740");

struct ObjDAE240 {
    u32 mUnk00;  // 0x00
};

u64 InitDAE240(ObjDAE240* self, u64 a1, u64 a2, u64 a3, u64 a4);

// 0x7100DAE240
u64 InitDAE240(ObjDAE240* self, u64 a1, u64 a2, u64 a3, u64 a4) {
    alignas(16) u8 loc10[0x20];
    alignas(4) u8 locC[0x4];
    ReserveKeyedRefs((u8*)self + 0x50, (u64)self->mUnk00);
    u32 v1 = self->mUnk00;
    At<u32>(loc10, 0x1C) = 0;
    if (v1 != 0) {
        u64 l0 = 0;
        for (;;) {
            u64 r1 = Fn_7100DAF72C((u8*)self + 0x10, (u64)(u32)l0);
            At<u32>(loc10, 0x18) = (u32)r1;
            u64 r2 = Fn_7100DAF740((u8*)self + 0x10, (u64)(u32)l0);
            At<u32>(loc10, 0x14) = (u32)r2;
            u32 t0 = (u32)(((u32)l0 == 0) ? 1 : 0);
            At<u32>(locC, 0) = t0;
            new (loc10) Result(Fn_7100DAE500(locC, loc10 + 0x1C, loc10 + 0x18, loc10 + 0x14));
            Fn_7100DAE46C((u8*)self + 0x50, loc10);
            u64 v2 = At<u64>(loc10, 0x8);
            u32 m1;
            for (;;) {
                u32 t1 = __atomic_load_n(&At<u32>(v2, 0x8), __ATOMIC_ACQUIRE);
                u32 t2 = t1 - 1;
                u32 t3 = t1;
                u32 t4 = (u32)!__atomic_compare_exchange_n(&At<u32>(v2, 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t4 != 0) {
                    continue;
                }
                m1 = t2;
                break;
            }
            if ((s32)m1 <= 0) {
                u64 v3 = At<u64>(loc10, 0x8);
                ((void (*)(u64))VtableEntry(v3, 0x8))(v3);
            }
            u32 t5 = At<u32>(loc10, 0x1C) + 1;
            u32 v7 = self->mUnk00;
            At<u32>(loc10, 0x1C) = t5;
            if (t5 < v7) {
                l0 = (u64)t5;
                continue;
            }
            break;
        }
    }
    Fn_7100DAE590(self, a1);
    return Fn_7100DAE80C(self, a2, a3, a4);
}
