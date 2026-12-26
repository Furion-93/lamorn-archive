// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013A4F35[] __asm__("g_71013A4F35");
u64 Fn_71004BA284() __asm__("Fn_71004BA284");
Result Fn_71004BA2A0(void*, void*) __asm__("Fn_71004BA2A0");
u64 Fn_71007C4644(u64, void*, void*, u64) __asm__("Fn_71007C4644");
void AppendString4BA644(void*, void*) __asm__("_Z18AppendString4BA644R6StringRKS_");
u64 Free(u64) __asm__("_Z4FreePv");

struct Obj7C4520 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u64 Init7C4520(Obj7C4520* self, u8* a1, u64 a2);

// 0x71007C4520
u64 Init7C4520(Obj7C4520* self, u8* a1, u64 a2) {
    alignas(8) u8 loc18[0x18];
    alignas(16) u8 loc0[0x18];
    if (At<u64>(a1, 0x10) == 0) {
        u64 v1 = self->mUnk08;
        u64 v2 = At<u64>(v1, 0x8);
        u64 v3 = At<u64>(v1, 0x10);
        u64 v4 = At<u64>(v1, 0x18);
        At<u64>(loc18, 0) = v2;
        At<u64>(loc18, 0x8) = v3;
        At<u64>(loc18, 0x10) = v4;
        if (v3 != 0) {
            ADD_REF_COUNT(v3);
        }
    } else {
        new (loc0) Result(Fn_71004BA2A0(a1, G_71013A4F35));
        u8* v5 = (u8*)self->mUnk08;
        u64 v6 = At<u64>(loc0, 0x10);
        u64 v7 = At<u64>(loc0, 0);
        u64 v8 = At<u64>(loc0, 0x8);
        At<u64>(loc18, 0x10) = v6;
        At<u64>(loc18, 0) = v7;
        At<u64>(loc18, 0x8) = v8;
        if (v8 != 0) {
            ADD_REF_COUNT(v8);
        }
        AppendString4BA644(loc18, v5 + 0x8);
        u64 v9 = At<u64>(loc0, 0x8);
        if (v9 != 0) {
            u32 m12;
            for (;;) {
                u32 t8 = __atomic_load_n(&At<u32>(v9, 0x8), __ATOMIC_ACQUIRE);
                u32 t9 = t8 - 1;
                u32 t10 = t8;
                u32 t11 = (u32)!__atomic_compare_exchange_n(&At<u32>(v9, 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t11 == 0) {
                    m12 = (u32)(t8 != 1);
                    break;
                }
            }
            if (m12 == 0) {
                Free(At<u64>(loc0, 0x8));
            }
        }
    }
    u64 r3 = Fn_71004BA284();
    u64 r4 = Fn_71007C4644(r3, loc18, ((u8*)self->mUnk08) + 0x20, a2);
    u64 v12 = At<u64>(loc18, 0x8);
    u64 m24;
    if (v12 != 0) {
        u32 m21;
        for (;;) {
            u32 t12 = __atomic_load_n(&At<u32>(v12, 0x8), __ATOMIC_ACQUIRE);
            u32 t13 = t12 - 1;
            u32 t14 = t12;
            u32 t15 = (u32)!__atomic_compare_exchange_n(&At<u32>(v12, 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t15 == 0) {
                m21 = (u32)(t12 != 1);
                break;
            }
        }
        u64 m22;
        if (m21 != 0) {
            m22 = r4;
        } else {
            u64 r5 = Free(At<u64>(loc18, 0x8));
            m22 = r5;
        }
        m24 = m22;
    } else {
        m24 = r4;
    }
    return m24;
}
