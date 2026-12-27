// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void Fn_7100E4A250(u64, void*) __asm__("Fn_7100E4A250");
f32 UpdateBody(u64, f32) __asm__("Fn_7100E4A2E0");
Result Fn_7100E4C1FC(void*) __asm__("Fn_7100E4C1FC");
Result InvertMatrix34(u64) __asm__("_Z14InvertMatrix34RK8Matrix34");
Result Mtx34Mul5712F8(void*, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
f32 RawMemcpy(u64, void*, u64) __asm__("memcpy");

struct ObjE4B43C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u8 mPad10[0x30];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

struct Arg2_E4B43C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

bool Fn_7100E4B43C(ObjE4B43C* self, u64 a1, Arg2_E4B43C* a2) __asm__("Fn_7100E4B43C");

// 0x7100E4B43C
[[gnu::cold]] bool Fn_7100E4B43C(ObjE4B43C* self, u64 a1, Arg2_E4B43C* a2) {
    alignas(16) u8 loc60[0x30];
    alignas(16) u8 loc30[0x30];
    alignas(16) u8 loc0[0x30];
    new (loc60) Result(Fn_7100E4C1FC(a2));
    new (loc30) Result(Mtx34Mul5712F8(loc60, (u8*)self + 0x10));
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = a2->mUnk20;
    u64 t0 = v1 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x88u;
    Fn_7100E4A250(t0, loc30);
    u64 v2 = (u64)(s32)self->mUnk04;
    u8* v3 = (u8*)(a2->mUnk20);
    u64 t1 = (u64)(v3 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x88u);
    f32 r3 = RawMemcpy(t1 + 8, loc30, 0x30);
    u64 v4 = (u64)(s32)self->mUnk08;
    u64 v5 = a2->mUnk20;
    u64 t3 = v5 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x88u;
    f32 r4 = UpdateBody(t3, r3);
    u64 v6 = (u64)(s32)self->mUnk0C;
    u64 v7 = a2->mUnk20;
    u64 t4 = v7 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x88u;
    UpdateBody(t4, r4);
    u64 v8 = self->mUnk40;
    bool r6 = ((bool (*)(u64, u64, void*, u64))VtableEntry(v8, 0x10))(v8, a1, a2, 0);
    bool m1;
    if (!r6) {
        m1 = 0;
    } else {
        u64 v11 = (u64)(s32)self->mUnk0C;
        u64 v12 = a2->mUnk20;
        u64 t5 = v12 + (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x88u;
        new (loc0) Result(InvertMatrix34(t5 + 8));
        u64 v13 = self->mUnk48;
        bool r8 = ((bool (*)(u64, u64, void*, void*))VtableEntry(v13, 0x10))(v13, a1, a2, loc0);
        bool m0;
        if (!r8) {
            m0 = 0;
        } else {
            u64 v16 = self->mUnk50;
            bool r9 = ((bool (*)(u64, u64, void*, void*))VtableEntry(v16, 0x10))(v16, a1, a2, loc0);
            m0 = r9;
        }
        m1 = m0;
    }
    return m1;
}
