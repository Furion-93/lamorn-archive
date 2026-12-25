// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710054C0D0(u64) __asm__("Fn_710054C0D0");
Result Fn_7100569364() __asm__("Fn_7100569364");
void Fn_71005693B8(void*, u64, u64, void*, void*) __asm__("Fn_71005693B8");
void Fn_7100569450(u64, u64) __asm__("Fn_7100569450");
u64 Fn_FindEntity42418C(u64, u64) __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4EA0D0(u64, u64) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity5F6C40(u64, u64) __asm__("_Z16FindEntity5F6C40RK8ParamSetP11EntityWorld");
void Fn_GuidRefOwner_ResolveHandles(void*, u64) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");

struct ObjF2FD0C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x168];
    u32 mUnk1A0;  // 0x1A0
    u8 mPad1A4[0x4];
    u64 mUnk1A8;  // 0x1A8
};

void InitF2FD0C(ObjF2FD0C* self, u64 a1);

// 0x7100F2FD0C
void InitF2FD0C(ObjF2FD0C* self, u64 a1) {
    alignas(8) u8 loc48[0x48];
    alignas(8) u8 loc40[0x8];
    alignas(8) u8 loc38[0x8];
    alignas(8) u8 loc30[0x8];
    alignas(8) u8 loc28[0x8];
    alignas(8) u8 loc20[0x8];
    alignas(8) u8 loc18[0x8];
    alignas(8) u8 loc10[0x8];
    alignas(8) u8 loc8[0x8];
    Fn_GuidRefOwner_ResolveHandles(self, a1);
    u64 v0 = self->mUnk20;
    u64 r1 = Fn_FindEntity42418C(v0, a1);
    if (r1 == 0) {
        u64 r2 = Fn_FindEntity4EA0D0(v0, a1);
        if (!(r2 == 0)) {
            new ((loc40 + 0x0)) Result(Fn_7100569364());
            new ((loc38 + 0x0)) Result(Fn_7100569364());
            new ((loc30 + 0x0)) Result(Fn_7100569364());
            new ((loc28 + 0x0)) Result(Fn_7100569364());
            new ((loc20 + 0x0)) Result(Fn_7100569364());
            new ((loc18 + 0x0)) Result(Fn_7100569364());
            new ((loc10 + 0x0)) Result(Fn_7100569364());
            new ((loc8 + 0x0)) Result(Fn_7100569364());
            u32 v1 = At<u32>(loc40, 0x0);
            u32 v2 = At<u32>(loc40, 0x4);
            At<u32>(loc48, 0x8) = v1;
            At<u32>(loc48, 0xC) = v2;
            u32 v3 = At<u32>(loc38, 0x0);
            u32 v4 = At<u32>(loc38, 0x4);
            At<u32>(loc48, 0x10) = v3;
            At<u32>(loc48, 0x14) = v4;
            u32 v5 = At<u32>(loc30, 0x0);
            u32 v6 = At<u32>(loc30, 0x4);
            At<u32>(loc48, 0x18) = v5;
            At<u32>(loc48, 0x1C) = v6;
            u32 v7 = At<u32>(loc28, 0x0);
            u32 v8 = At<u32>(loc28, 0x4);
            At<u32>(loc48, 0x20) = v7;
            At<u32>(loc48, 0x24) = v8;
            u32 v9 = At<u32>(loc20, 0x0);
            u32 v10 = At<u32>(loc20, 0x4);
            At<u32>(loc48, 0x28) = v9;
            At<u32>(loc48, 0x2C) = v10;
            u32 v11 = At<u32>(loc18, 0x0);
            u32 v12 = At<u32>(loc18, 0x4);
            At<u32>(loc48, 0x30) = v11;
            At<u32>(loc48, 0x34) = v12;
            u32 v13 = At<u32>(loc10, 0x0);
            u32 v14 = At<u32>(loc10, 0x4);
            At<u32>(loc48, 0x38) = v13;
            At<u32>(loc48, 0x3C) = v14;
            u32 v15 = At<u32>(loc8, 0x0);
            u32 v16 = At<u32>(loc8, 0x4);
            At<u32>(loc48, 0x40) = v15;
            At<u32>(loc48, 0x44) = v16;
            At<u32>(loc48, 0x0) = 0x70487EE1;
            At<u32>(loc48, 0x4) = 0x8;
            u64 r11 = Fn_710054C0D0(r2);
            u64 v17 = self->mUnk30;
            Fn_71005693B8((u8*)self + 0x90, v0, r11, (loc48 + 0x0), (u8*)v17 + 0x8);
        }
    } else {
        u64 r13 = Fn_FindEntity5F6C40(v0, a1);
        if (!(r13 == 0)) {
            new ((loc40 + 0x0)) Result(Fn_7100569364());
            new ((loc38 + 0x0)) Result(Fn_7100569364());
            new ((loc30 + 0x0)) Result(Fn_7100569364());
            new ((loc28 + 0x0)) Result(Fn_7100569364());
            new ((loc20 + 0x0)) Result(Fn_7100569364());
            new ((loc18 + 0x0)) Result(Fn_7100569364());
            new ((loc10 + 0x0)) Result(Fn_7100569364());
            new ((loc8 + 0x0)) Result(Fn_7100569364());
            u32 v18 = At<u32>(loc40, 0x0);
            u32 v19 = At<u32>(loc40, 0x4);
            u64 v20 = At<u64>((void*)r13, 0x2E8);
            At<u32>(loc48, 0x8) = v18;
            At<u32>(loc48, 0xC) = v19;
            u32 v21 = At<u32>(loc38, 0x0);
            u32 v22 = At<u32>(loc38, 0x4);
            At<u32>(loc48, 0x10) = v21;
            At<u32>(loc48, 0x14) = v22;
            u32 v23 = At<u32>(loc30, 0x0);
            u32 v24 = At<u32>(loc30, 0x4);
            At<u32>(loc48, 0x18) = v23;
            At<u32>(loc48, 0x1C) = v24;
            u32 v25 = At<u32>(loc28, 0x0);
            u32 v26 = At<u32>(loc28, 0x4);
            At<u32>(loc48, 0x20) = v25;
            At<u32>(loc48, 0x24) = v26;
            u32 v27 = At<u32>(loc20, 0x0);
            u32 v28 = At<u32>(loc20, 0x4);
            At<u32>(loc48, 0x28) = v27;
            At<u32>(loc48, 0x2C) = v28;
            u32 v29 = At<u32>(loc18, 0x0);
            u32 v30 = At<u32>(loc18, 0x4);
            At<u32>(loc48, 0x30) = v29;
            At<u32>(loc48, 0x34) = v30;
            u32 v31 = At<u32>(loc10, 0x0);
            u32 v32 = At<u32>(loc10, 0x4);
            At<u32>(loc48, 0x38) = v31;
            At<u32>(loc48, 0x3C) = v32;
            u32 v33 = At<u32>(loc8, 0x0);
            u32 v34 = At<u32>(loc8, 0x4);
            At<u32>(loc48, 0x40) = v33;
            At<u32>(loc48, 0x44) = v34;
            At<u32>(loc48, 0x0) = 0x79C517EF;
            At<u32>(loc48, 0x4) = 0x8;
            u64 v35 = self->mUnk30;
            Fn_71005693B8((u8*)self + 0x90, v0, v20, (loc48 + 0x0), (u8*)v35 + 0x8);
        }
    }
    u64 v36 = self->mUnk1A8;
    u64 v37 = (u64)(s32)self->mUnk1A0;
    u64 t0 = (u64)(v36 + (u64)(s64)(s32)(u32)v37 * (u64)(s64)(s32)0x28u);
    Fn_7100569450(v36, t0);
}
