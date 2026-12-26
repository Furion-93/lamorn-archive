// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100D937A0(u64) __asm__("Fn_7100D937A0");
f32 Fn_7100D937BC(u64) __asm__("Fn_7100D937BC");
u64 Fn_7100D937CC(u64) __asm__("Fn_7100D937CC");
f32 Fn_7100D937E0(u64) __asm__("Fn_7100D937E0");
u64 Fn_7100D937F0(u64) __asm__("Fn_7100D937F0");
u64 MaskedChildSet_Find(u64, u64) __asm__("_ZN14MaskedChildSet4FindEi");

struct ObjD93F5C {
    u64 mUnk00;  // 0x00
};

struct Arg2_D93F5C {
    u8 mPad00[0x4];
    u32 mUnk04;  // 0x04
};

struct Arg3_D93F5C {
    u64 mUnk00;  // 0x00
};

u32 Fn_7100D93F5C(ObjD93F5C* self, u64 a1, Arg2_D93F5C* a2, Arg3_D93F5C* a3) __asm__("Fn_7100D93F5C");

// 0x7100D93F5C
u32 Fn_7100D93F5C(ObjD93F5C* self, u64 a1, Arg2_D93F5C* a2, Arg3_D93F5C* a3) {
    alignas(8) u8 loc8[0x18];
    u64 r0 = MaskedChildSet_Find(a1, (u64)a2->mUnk04);
    if (r0 != 0) {
        u64 r1 = Fn_7100D937A0(r0);
        f32 r2 = Fn_7100D937BC(r0);
        u64 r3 = Fn_7100D937CC(r0);
        f32 r4 = Fn_7100D937E0(r0);
        u64 r5 = Fn_7100D937F0(r0);
        f32 v1 = At<f32>(r3, 0x1C);
        f32 v2 = At<f32>(r3, 0x20);
        At<f32>(loc8, 0x14) = r2;
        At<f32>(loc8, 0x8) = r4;
        u64 v3 = a3->mUnk00;
        At<f32>(loc8, 0xC) = v1;
        At<f32>(loc8, 0x10) = v2;
        f32 v4 = At<f32>(r5, 0x1C);
        f32 v5 = At<f32>(r5, 0x20);
        u64 v6 = self->mUnk00;
        At<f32>(loc8, 0) = v4;
        At<f32>(loc8, 0x4) = v5;
        ((void (*)(u64, u64, u64, f32, f32))VtableEntry(v6, 0x28))(v6, v3, r1, v4, v5);
        u8* v9 = (u8*)a3->mUnk00;
        u64 v10 = self->mUnk00;
        ((void (*)(u64, void*, void*))VtableEntry(v10, 0x28))(v10, v9 + 0x2, (u8*)r1 + 0xC);
        u8* v13 = (u8*)a3->mUnk00;
        u64 v14 = self->mUnk00;
        ((void (*)(u64, void*, void*))VtableEntry(v14, 0x28))(v14, v13 + 0x4, loc8 + 0xC);
        u8* v17 = (u8*)a3->mUnk00;
        u64 v18 = self->mUnk00;
        ((void (*)(u64, void*, void*))VtableEntry(v18, 0x30))(v18, v17 + 0x6, (u8*)r3 + 0xC);
        u8* v21 = (u8*)a3->mUnk00;
        u64 v22 = self->mUnk00;
        ((void (*)(u64, void*, void*))VtableEntry(v22, 0x28))(v22, v21 + 0x8, loc8);
        u8* v25 = (u8*)a3->mUnk00;
        u64 v26 = self->mUnk00;
        ((void (*)(u64, void*, void*))VtableEntry(v26, 0x30))(v26, v25 + 0xA, (u8*)r5 + 0xC);
    }
    return r0 != 0;
}
