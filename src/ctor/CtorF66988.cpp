// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Stack arguments: the original passes 6 to Fn_7100268CC8; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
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

u64 Fn_7100268CC8(void*, u64, u64, u64, void*, void*, void*, void*, u64, u64, u64, u64, u64, u64) __asm__("Fn_7100268CC8");
void Fn_710029F348(void*) __asm__("Fn_710029F348");
void Fn_71002FFFD4(void*) __asm__("Fn_71002FFFD4");
void _ZN10DamageInfoC2ERK15DamageInfoPropsPvP16CEntityComponent(void*, void*, u64, void*) __asm__("_ZN10DamageInfoC2ERK15DamageInfoPropsPvP16CEntityComponent");
u64 Fn_710049BE64(u64) __asm__("Fn_710049BE64");
u64 Fn_710057828C(u64) __asm__("Fn_710057828C");
Result Fn_71005D0060(void*, void*) __asm__("Fn_71005D0060");
u64 Fn_7100703E38(u64) __asm__("Fn_7100703E38");
void Fn_7100F04250(void*, u64, u64, void*, void*, void*) __asm__("Fn_7100F04250");
Result Fn_7100F66B88(void*, void*, void*) __asm__("Fn_7100F66B88");
Result Fn_HandleMatrix931D40(u64, u64) __asm__("_Z18HandleMatrix931D40PK17HandleOwner931D40j");
void Fn_Init9EAC10(void*, u64, u64) __asm__("_Z10Init9EAC10P9Obj9EAC10Phm");
Result Fn_Mtx34Mul5712F8(void*, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
void Fn_b5_Object301C94(void*) __asm__("_ZN2b512Object301C94D1Ev");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjF66988 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x8];
    u32 mUnk94;  // 0x94
    u8 mPad98[0x1C];
    u32 mUnkB4;  // 0xB4
};

void InitF66988(ObjF66988* self, u8* a1);

// 0x7100F66988
void InitF66988(ObjF66988* self, u8* a1) {
    alignas(16) u8 frame[0x1170];
    u64 v0 = self->mUnk30;
    u64 v1 = self->mUnk20;
    new ((frame + 0x1114)) Result(Fn_7100F66B88(self, a1, (u8*)v0 + 0x1E0));
    u64 v2 = self->mUnk20;
    u64 v3 = At<u64>((void*)v2, 0x38);
    Fn_memcpy((frame + 0x10E4), v3, 0x30);
    u32 v4 = self->mUnkB4;
    if ((u32)(v4 + 0x1u) == 0) {
        u64 v5 = self->mUnk30;
        u32 v6 = (u32)At<u8>((void*)v5, 0x25A);
        if (!(v6 == 0)) {
            new ((frame + 0x10E4)) Result(Fn_71005D0060(a1, self));
        }
    } else {
        u32 v7 = self->mUnk88;
        u64 t0 = (u64)((u64)v7 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v8 = At<u64>((void*)t2, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x10);
        ((void (*)(u64))v10)(v8);
        u64 r4 = Fn_7100703E38(v8);
        u32 v11 = self->mUnkB4;
        new ((frame + 0xC38)) Result(Fn_HandleMatrix931D40(r4, (u64)v11));
        new ((frame + 0x68)) Result(Fn_Mtx34Mul5712F8((frame + 0x10E4), (frame + 0xC38)));
        Fn_memcpy((frame + 0x10E4), (u64)(u64)(frame + 0x68), 0x30);
    }
    u64 v12 = self->mUnk30;
    u64 t3 = (u64)(a1) + 0x6F0288ull;
    u64 v13 = At<u64>((void*)t3, 0x0);
    _ZN10DamageInfoC2ERK15DamageInfoPropsPvP16CEntityComponent((frame + 0xC38), (u8*)v12 + 0x260, v13, self);
    u32 v14 = self->mUnk18;
    At<u64>(frame, 0x78) = 0x0;
    At<u64>(frame, 0x80) = 0x0;
    At<u64>(frame, 0x68) = 0x0;
    At<u64>(frame, 0x70) = 0x0;
    At<u64>(frame, 0x40) = 0x0;
    At<u64>(frame, 0x48) = 0x0;
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x0;
    Fn_7100F04250(a1, (u64)v14, (u64)v14, (frame + 0xC38), (frame + 0x68), (frame + 0x30));
    u32 v15 = self->mUnk18;
    u64 r10 = Fn_710057828C(v1);
    u64 r11 = Fn_710049BE64(v1);
    u64 v16 = self->mUnk30;
    u32 v17 = self->mUnk18;
    At<u8>(frame, 0x60) = 0x0;
    f32 v18 = At<f32>((void*)v16, 0x6F4);
    At<u8>(frame, 0xC20) = 0x0;
    At<u8>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x20) = 0x0;
    At<u64>(frame, 0x28) = 0xFFFFFFFF;
    At<u64>(frame, 0x0) = (u64)v17;
    At<void*>(frame, 0x10) = (frame + 0x68);
    At<void*>(frame, 0x18) = (frame + 0x30);
    At<f32>(frame, 0xC2C) = v18;
    At<f32>(frame, 0xC30) = v18;
    At<f32>(frame, 0xC34) = v18;
    u64 r12 = Fn_7100268CC8(a1, (u64)v15, (u64)(u32)r10, r11, (frame + 0x10E4), (frame + 0xC2C), (u8*)v16 + 0x1E0, (frame + 0x1114), (u64)At<u64>(frame, 0x0), (u64)At<u8>(frame, 0x8), (u64)At<void*>(frame, 0x10), (u64)At<void*>(frame, 0x18), (u64)At<u64>(frame, 0x20), (u64)At<u64>(frame, 0x28));
    u32 v19 = (u32)At<u8>(frame, 0x60);
    self->mUnk94 = (u32)r12;
    if (v19 != 0) {
        Fn_710029F348((frame + 0x30));
    }
    Fn_71002FFFD4((frame + 0x68));
    u64 v20 = self->mUnk30;
    u32 v21 = (u32)At<u8>((void*)v20, 0x6FA);
    if (!(v21 == 0)) {
        u32 v22 = self->mUnk94;
        Fn_Init9EAC10(a1, v1, (u64)v22);
    }
    Fn_b5_Object301C94((frame + 0xC38));
}
