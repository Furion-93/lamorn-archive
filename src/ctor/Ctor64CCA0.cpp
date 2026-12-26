// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 Vtable_71017BD710[] __asm__("g_71017BD710");
extern u8 G_71017F0560[] __asm__("g_71017F0560");
extern u8 gNullOwner[] __asm__("g_7101822E08") __attribute__((aligned(8)));
Result Fn_710064D0A0() __asm__("Fn_710064D0A0");
Result Fn_710064D100() __asm__("Fn_710064D100");
Result Fn_7100828B50() __asm__("Fn_7100828B50");
Result Fn_71009138A0() __asm__("Fn_71009138A0");
u64 GetHashVal43BB0(u64) __asm__("_Z15GetHashVal43BB0j");
void Fn_String_aSERKS_(void*, u64) __asm__("_ZN6StringaSERKS_");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj64CCA0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

void Init64CCA0(Obj64CCA0* self, u64 a1, u32 a2, u32 a3);

// 0x710064CCA0
void Init64CCA0(Obj64CCA0* self, u64 a1, u32 a2, u32 a3) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    u8* r0 = (u8*)(AllocTagged(0x20, kAllocTag, 0));
    At<u32>(r0, 0x18) = (u32)a2;
    At<void*>(r0, 0) = Vtable_71017BD710;
    At<void*>(r0, 0x10) = G_71017F0560;
    At<u32>(r0, 0x8) = 1;
    new (loc10) Result(Fn_7100828B50());
    u8* v0 = (u8*)(At<u64>(loc10, 0));
    At<u8>(v0, 0x40) = 0;
    At<u8>(v0, 0x42) = 1;
    Fn_String_aSERKS_(v0 + 0x8, a1);
    new (loc0) Result(Fn_710064D100());
    u8* v1 = (u8*)(At<u64>(loc10, 0));
    u8* v2 = At<u8*>(loc0, 0);
    u8* v3 = At<u8*>(v1, 0x20);
    u64 v4 = At<u64>(gNullOwner, 0);
    if (v2 != v3) {
        if ((s32)DROP_REF_COUNT(At<u64>(v1, 0x28)) <= 0) {
            u8* v6 = (u8*)(At<u64>(v1, 0x28));
            u64 v8 = At<u64>((u8*)(At<u64>(v6, 0)), 0x8);
            ((void (*)(u64))v8)((u64)v6);
        }
        u64 v9 = At<u64>(loc0, 0);
        u64 v10 = At<u64>(loc0, 0x8);
        At<u64>(loc0, 0) = 0;
        At<u64>(loc0, 0x8) = v4;
        At<u64>(v1, 0x20) = v9;
        At<u64>(v1, 0x28) = v10;
        ADD_REF_COUNT(v4);
    }
    if ((s32)DROP_REF_COUNT(At<u64>(loc0, 0x8)) <= 0) {
        u8* v12 = (u8*)(At<u64>(loc0, 0x8));  // cold
        u64 v14 = At<u64>((u8*)(At<u64>(v12, 0)), 0x8);  // cold
        ((void (*)(u64))v14)((u64)v12);  // cold
    }
    new (loc0) Result(Fn_710064D0A0());
    u8* v15 = (u8*)(At<u64>(loc10, 0));
    if (At<u8*>(loc0, 0) != At<u8*>(v15, 0x30)) {
        if ((s32)DROP_REF_COUNT(At<u64>(v15, 0x38)) <= 0) {
            u8* v19 = (u8*)(At<u64>(v15, 0x38));  // cold
            u64 v21 = At<u64>((u8*)(At<u64>(v19, 0)), 0x8);  // cold
            ((void (*)(u64))v21)((u64)v19);  // cold
        }
        u64 v22 = At<u64>(loc0, 0);
        u64 v23 = At<u64>(loc0, 0x8);
        At<u64>(loc0, 0) = 0;
        At<u64>(loc0, 0x8) = v4;
        At<u64>(v15, 0x30) = v22;
        At<u64>(v15, 0x38) = v23;
        ADD_REF_COUNT(v4);
    }
    if ((s32)DROP_REF_COUNT(At<u64>(loc0, 0x8)) <= 0) {
        u8* v25 = (u8*)(At<u64>(loc0, 0x8));  // cold
        u64 v27 = At<u64>((u8*)(At<u64>(v25, 0)), 0x8);  // cold
        ((void (*)(u64))v27)((u64)v25);  // cold
    }
    new (loc0) Result(Fn_71009138A0());
    u8* v28 = (u8*)(At<u64>(loc0, 0));
    u64 v29 = At<u64>(v28, 0x8);
    u8* m20;
    if (v29 == (u64)(r0 + 0x10)) {
        m20 = v28;
    } else {
        if ((s32)DROP_REF_COUNT(At<u64>(v28, 0x10)) <= 0) {
            u8* v31 = (u8*)(At<u64>(v28, 0x10));  // cold
            u64 v33 = At<u64>((u8*)(At<u64>(v31, 0)), 0x8);  // cold
            ((void (*)(u64))v33)((u64)v31);  // cold
        }
        At<void*>(v28, 0x8) = r0 + 0x10;
        At<u64>(v28, 0x10) = (u64)r0;
        ADD_REF_COUNT(r0);
        m20 = (u8*)(At<u64>(loc0, 0));
    }
    if (At<u64>(m20, 0x18) != At<u64>(loc10, 0)) {
        if ((s32)DROP_REF_COUNT(At<u64>(m20, 0x20)) <= 0) {
            u8* v38 = (u8*)(At<u64>(m20, 0x20));  // cold
            u64 v40 = At<u64>((u8*)(At<u64>(v38, 0)), 0x8);  // cold
            ((void (*)(u64))v40)((u64)v38);  // cold
        }
        u64 v41 = At<u64>(loc10, 0);
        u64 v42 = At<u64>(loc10, 0x8);
        At<u64>(m20, 0x18) = v41;
        At<u64>(m20, 0x20) = v42;
        ADD_REF_COUNT(v42);
    }
    u64 v43 = At<u64>(kNoRef, 0);
    u64 v44 = At<u64>(kNoRef, 0x8);
    u32 v45 = At<u32>(kNoRef, 0x10);
    self->mUnk18 = 0;
    self->mUnk20 = v4;
    self->mUnk10 = v45;
    self->mUnk00 = v43;
    self->mUnk08 = v44;
    ADD_REF_COUNT(v4);
    if (self->mUnk18 != At<u64>(loc0, 0)) {
        if ((s32)DROP_REF_COUNT(self->mUnk20) <= 0) {
            u8* v49 = (u8*)(self->mUnk20);  // cold
            u64 v51 = At<u64>((u8*)(At<u64>(v49, 0)), 0x8);  // cold
            ((void (*)(u64))v51)((u64)v49);  // cold
        }
        u64 v52 = At<u64>(loc0, 0);
        u64 v53 = At<u64>(loc0, 0x8);
        self->mUnk18 = v52;
        self->mUnk20 = v53;
        ADD_REF_COUNT(v53);
    }
    u8* r13 = (u8*)(GetHashVal43BB0((u64)(u32)a3));
    u64 v54 = At<u64>(r13, 0);
    u64 v55 = At<u64>(r13, 0x8);
    u32 v56 = At<u32>(r13, 0x10);
    self->mUnk00 = v54;
    self->mUnk08 = v55;
    u64 v57 = At<u64>(loc0, 0x8);
    self->mUnk10 = v56;
    if ((s32)DROP_REF_COUNT(v57) <= 0) {
        u8* v58 = (u8*)(At<u64>(loc0, 0x8));  // cold
        u64 v60 = At<u64>((u8*)(At<u64>(v58, 0)), 0x8);  // cold
        ((u64 (*)(u64))v60)((u64)v58);  // cold
    }
    if ((s32)DROP_REF_COUNT(At<u64>(loc10, 0x8)) <= 0) {
        u8* v62 = (u8*)(At<u64>(loc10, 0x8));  // cold
        u64 v64 = At<u64>((u8*)(At<u64>(v62, 0)), 0x8);  // cold
        ((u64 (*)(u64))v64)((u64)v62);  // cold
    }
    if ((s32)DROP_REF_COUNT(r0) <= 0) {
        u64 v66 = At<u64>((u8*)(At<u64>(r0, 0)), 0x8);  // cold
        ((u64 (*)(u64))v66)((u64)r0);  // cold
    }
}
