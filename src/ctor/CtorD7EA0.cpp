// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

void Fn_71000D7FD8(u64) __asm__("Fn_71000D7FD8");
Floats4f Fn_71000D8140(u64) __asm__("Fn_71000D8140");
void Fn_71000D8360(u64, u64) __asm__("Fn_71000D8360");

struct ObjD7EA0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u32 GetD7EA0(ObjD7EA0* self, u8* a1, u64 a2);

// 0x71000D7EA0
u32 GetD7EA0(ObjD7EA0* self, u8* a1, u64 a2) {
    u64 v0 = (u64)(s32)At<u32>(a1, 0x8);
    u64 v1 = self->mUnk08;
    u8* t0 = (u8*)((u64)(v1 + (v0 << 4)));
    u64 v2 = At<u64>(t0, 0);
    u64 v3 = At<u64>(t0, 0x8);
    ADD_REF_COUNT(v3);
    if (v2 != 0) {
        Fn_71000D8360(v2, a2);
        Fn_71000D7FD8(v2);
        Floats4f r2 = Fn_71000D8140(v2);
        u64 v4 = (u64)(s32)At<u32>(v2, 0xB8);
        if ((u32)v4 != 0) {
            u64 l5 = At<u64>(v2, 0xC0);
            u64 l6 = v4 << 4;
            for (;;) {
                u64 v6 = At<u64>(l5, 0);
                if (v6 != 0) {
                    Pair2 p3 = ((Pair2 (*)(u64, u64))VtableEntry(v6, 0x30))(v6, v2);
                    u64 y3 = p3.y;
                }
                u64 t6 = l6 - 0x10ull;
                if (l6 == 0x10ull) {
                    break;
                }
                l5 = (u64)l5 + 0x10;
                l6 = t6;
            }
        }
        u64 v9 = (u64)(s32)At<u32>(v2, 0x30);
        if ((u32)v9 != 0) {
            u64 v10 = At<u64>(v2, 0x38);
            u64 t7 = v10 + (v9 << 4);
            u64 l9 = v10;
            for (;;) {
                u64 v12 = At<u64>(At<u8*>(l9, 0x8), 0);
                if (v12 != 0) {
                    u64 l11 = v12;
                    for (;;) {
                        Pair2 p4 = ((Pair2 (*)(u64, u64))VtableEntry(l11, 0x38))(l11, v2);
                        u64 y4 = p4.y;
                        u64 v15 = At<u64>(l11, 0x10);
                        if (v15 == 0) {
                            break;
                        }
                        l11 = v15;
                    }
                }
                if ((u64)((u8*)l9 + 0x10) != t7) {
                    l9 = (u64)l9 + 0x10;
                    continue;
                }
                break;
            }
        }
    }
    u32 m22;
    for (;;) {
        u32 t8 = __atomic_load_n(&At<u32>(v3, 0x8), __ATOMIC_ACQUIRE);
        u32 t9 = t8 - 1;
        u32 t10 = t8;
        u32 t11 = (u32)!__atomic_compare_exchange_n(&At<u32>(v3, 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t11 == 0) {
            m22 = t9;
            break;
        }
    }
    if ((s32)m22 <= 0) {
        ((void (*)(u64))VtableEntry(v3, 0x8))(v3);
    }
    return v2 != 0;
}
