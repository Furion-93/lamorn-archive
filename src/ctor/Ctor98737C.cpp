// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100878FB8[] __asm__("g_7100878FB8");
extern u8 G_71008812C4[] __asm__("g_71008812C4");
Result Fn_7100987440(void*, void*) __asm__("Fn_7100987440") NOCAPTURE;
u64 FindEntity67D918(u64, u64) __asm__("_Z16FindEntity67D918RK8ParamSetP11EntityWorld");

struct Obj98737C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
};

u64 Fn_710098737C(Obj98737C* self, u64 a1) __asm__("Fn_710098737C");

// 0x710098737C
u64 Fn_710098737C(Obj98737C* self, u64 a1) {
    alignas(8) u8 loc8[0x28];
    u64 r0 = FindEntity67D918(self->mUnk20, a1);
    u64 m4;
    if (r0 == 0) {
        m4 = r0;
    } else {
        At<void*>(loc8, 0) = self;
        At<void*>(loc8, 0x8) = G_7100878FB8;
        At<u64>(loc8, 0x10) = 0;
        At<u64>(loc8, 0x18) = 0;
        new (loc8 + 0x20) Result(Fn_7100987440((u8*)r0 + 0x910, loc8));
        u64 v1 = At<u64>(loc8, 0x20);
        u64 v2 = self->mUnk80;
        if ((u8*)v2 != (u8*)v1) {
            self->mUnk80 = v1;
            if (v2 != 0) {
                ((void (*)(u64))VtableEntry(v2, 0x8))(v2);
            }
        }
        At<void*>(loc8, 0) = self;
        At<void*>(loc8, 0x8) = G_71008812C4;
        At<u64>(loc8, 0x10) = 0;
        At<u64>(loc8, 0x18) = 0;
        new (loc8 + 0x20) Result(Fn_7100987440((u8*)r0 + 0x928, loc8));
        u64 v5 = At<u64>(loc8, 0x20);
        u64 v6 = self->mUnk88;
        u64 m3;
        if ((u8*)v6 != (u8*)v5) {
            self->mUnk88 = v5;
            u64 m2;
            if (v6 == 0) {
                m2 = v6;
            } else {
                u64 r4 = ((u64 (*)(u64))VtableEntry(v6, 0x8))(v6);
                m2 = r4;
            }
            m3 = m2;
        } else {
            m3 = v6;
        }
        m4 = m3;
    }
    return m4;
}
