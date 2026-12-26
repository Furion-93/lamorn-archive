// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u64 G_7101823E58 __asm__("g_7101823E58");
Result Fn_71008E3130(void*, u64, void*) __asm__("Fn_71008E3130");
Result Fn_71008E32F0(u64) __asm__("Fn_71008E32F0");
void Fn_71008E338C(void*, void*) __asm__("Fn_71008E338C");
void Fn_710099DD9C(void*) __asm__("Fn_710099DD9C");

struct Obj8E3044 {
    u8 mPad00[0x778];
    u64 mUnk778;  // 0x778
};

u64 Init8E3044(Obj8E3044* self, u64 a1);

// 0x71008E3044
u64 Init8E3044(Obj8E3044* self, u64 a1) {
    alignas(8) u8 loc8[0x28];
    new (loc8 + 0x20) Result(Fn_71008E32F0(a1));
    Fn_71008E338C((u8*)self + 0x778, loc8 + 0x20);
    Fn_710099DD9C(loc8 + 0x20);
    u64 v0 = G_7101823E58;
    u64 m8;
    u64 l0 = 0;
    u64 l1 = 0xFFFFFFFFFFFFFC10;
    for (;;) {
        u8* v1 = (u8*)self->mUnk778;
        u64 t0 = (u64)((u64)((u8*)self + 0x6A0) + l1);
        At<u64>(loc8, 0) = t0;
        At<u64>(loc8, 0x8) = v0;
        At<u64>(loc8, 0x10) = 0;
        At<u64>(loc8, 0x18) = 0;
        new (loc8 + 0x20) Result(Fn_71008E3130(v1 + 0x28, (u64)(u32)l0, loc8));
        u64 v2 = At<u64>(loc8, 0x20);
        At<u64>(loc8, 0x20) = 0;
        u64 t1 = (u64)&((u64*)((u8*)self + 0x6A0))[l0];
        u64 v3 = At<u64>(t1, 0);
        u64 m7;
        if ((u8*)v3 != (u8*)v2) {
            u64 t2 = (u64)&((u64*)((u8*)self + 0x6A0))[l0];
            At<u64>(t2, 0) = v2;
            u64 m6;
            if (v3 == 0) {
                m6 = v3;
            } else {
                ((void (*)(u64))VtableEntry(v3, 0x8))(v3);
                u64 v6 = At<u64>(loc8, 0x20);
                u64 m4;
                if (v6 == 0) {
                    m4 = v6;
                } else {
                    At<u64>(loc8, 0x20) = 0;
                    u64 r5 = ((u64 (*)(u64))VtableEntry(v6, 0x8))(v6);
                    m4 = r5;
                }
                m6 = m4;
            }
            m7 = m6;
        } else {
            m7 = v3;
        }
        u64 t3 = l1 + 0x30ull;
        if ((u64)(l1 + 0x30ull) != 0) {
            l0 = (u64)l0 + 0x1;
            l1 = t3;
            continue;
        } else {
            m8 = m7;
            break;
        }
    }
    return m8;
}
