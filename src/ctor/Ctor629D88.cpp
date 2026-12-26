// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_7100628768(u64) __asm__("Fn_7100628768");
Result Fn_7100629EC0(u64, u64, u64, u64, void*, void*, void*) __asm__("Fn_7100629EC0");

struct Obj629D88 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

struct Arg3_629D88 {
    u64 mUnk00;  // 0x00
};

u32 Fn_7100629D88(Obj629D88* self, u64 a1, u64 a2, Arg3_629D88* a3, u64 a4) __asm__("Fn_7100629D88");

// 0x7100629D88
u32 Fn_7100629D88(Obj629D88* self, u64 a1, u64 a2, Arg3_629D88* a3, u64 a4) {
    alignas(16) u8 loc0[0x10];
    alignas(4) u8 loc2C[0x4];
    At<u8>(loc2C, 0) = (u8)(u32)a4;
    u64 r0 = Fn_7100628768(a1);
    u64 v0 = a3->mUnk00;
    u32 t0 = (u32)r0 & 0xFFu;
    u32 t1 = t0 == 3 && v0 != 0;
    if (t0 == 3 && v0 != 0) {
        u64 v1 = self->mUnk08;
        u64 v2 = self->mUnk18;
        u8* v3 = At<u8*>(v1, 0x88);
        u64 v4 = At<u64>(v1, 0xB8);
        new (loc0) Result(Fn_7100629EC0(v4, v4, a2, a1, v3 + 0x18, a3, loc2C));
        if (At<u64>(v2, 0x38) != At<u64>(loc0, 0)) {
            u64 v7 = At<u64>(v2, 0x40);
            u32 m1;
            for (;;) {
                u32 t2 = __atomic_load_n(&At<u32>(v7, 0x8), __ATOMIC_ACQUIRE);
                u32 t3 = t2 - 1;
                u32 t4 = t2;
                u32 t5 = (u32)!__atomic_compare_exchange_n(&At<u32>(v7, 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t5 != 0) {
                    continue;
                }
                m1 = t3;
                break;
            }
            if ((s32)m1 <= 0) {
                u64 v8 = At<u64>(v2, 0x40);
                ((void (*)(u64))VtableEntry(v8, 0x8))(v8);
            }
            u64 v11 = At<u64>(loc0, 0);
            u64 v12 = At<u64>(loc0, 0x8);
            u64 v13 = (u64)Got_7101822E08;
            At<u64>(v2, 0x38) = v11;
            At<u64>(v2, 0x40) = v12;
            At<u64>(loc0, 0) = 0;
            At<u64>(loc0, 0x8) = v13;
            ADD_REF_COUNT(v13);
        }
        u64 v14 = At<u64>(loc0, 0x8);
        u32 m7;
        for (;;) {
            u32 t10 = __atomic_load_n(&At<u32>(v14, 0x8), __ATOMIC_ACQUIRE);
            u32 t11 = t10 - 1;
            u32 t12 = t10;
            u32 t13 = (u32)!__atomic_compare_exchange_n(&At<u32>(v14, 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t13 != 0) {
                continue;
            }
            m7 = t11;
            break;
        }
        if ((s32)m7 <= 0) {
            u64 v15 = At<u64>(loc0, 0x8);
            ((void (*)(u64))VtableEntry(v15, 0x8))(v15);
        }
    }
    return t1;
}
