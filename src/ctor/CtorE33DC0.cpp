// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710001D650(void*, void*, void*) __asm__("Fn_710001D650");
void Fn_7100B82F24(void*, u32) __asm__("Fn_7100B82F24");
u64 Fn_7100E33960(u64, u64, u32, u32, void*, void*) __asm__("Fn_7100E33960");
void Fn_7100E33AF0(void*, void*, u64, void*, void*) __asm__("Fn_7100E33AF0");
u64 Fn_ApplierDA21E4_Apply(void*) __asm__("_ZN13ApplierDA21E45ApplyEv");
void Fn_MaskedChildSet_AddLow(void*, u64) __asm__("_ZN14MaskedChildSet6AddLowEP11MaskedChild");
void Fn_ViewTransforms_SetView(u64, void*) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");

struct ObjE33DC0 {
    u8 mPad0[0x40];
    u8 mUnk40;  // 0x40
    u8 mPad41[0x17];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x30];
    u64 mUnk90;  // 0x90
    u8 mPad98[0x70];
    u64 mUnk108;  // 0x108
};

void InitE33DC0(ObjE33DC0* self, u8* a1, u8* a2, u8* a3);

// 0x7100E33DC0
void InitE33DC0(ObjE33DC0* self, u8* a1, u8* a2, u8* a3) {
    alignas(8) u8 loc8[0x268];
    u32 v0 = (u32)self->mUnk40;
    u64 v1 = self->mUnk58;
    u64 m2;
    if ((v0 != 0x0u) ? v1 == 0x0ull : 1) {
        m2 = (u64)(u64)self;
    } else {
        u32 v2 = At<u32>(a3, 0x28);
        At<u64>(loc8, 0x238) = 0x0;
        At<u64>(loc8, 0x240) = 0x0;
        At<u64>(loc8, 0x248) = 0x0;
        u32 t0 = (u32)(v2 & 0x1u);
        u32 t1 = (u32)(v2 >> 1);
        u64 v3 = At<u64>(a2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x28);
        u64 v5 = self->mUnk108;
        u64 r0 = Fn_7100E33960(v4, v1, (u64)t0, (u64)t1, (u8*)v5 + 0x28, (loc8 + 0x238));
        u64 m0;
        if ((((u32)r0 >> 0) & 1) == 0) {
            m0 = r0;
        } else {
            u32 v6 = At<u32>(loc8, 0x238);
            u32 v7 = At<u32>((void*)v1, 0x8);
            u32 t2 = (u32)(v6 - v7);
            u64 v8 = (u64)(s8)At<u8>(a1, 0xC);
            u64 t3 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x2CCu);
            u64 t4 = (u64)(t3 + 0x10ull);
            Fn_ViewTransforms_SetView(t4, (u8*)self + 0x8);
            Fn_710001D650((loc8 + 0x0), a1, a2);
            u64 v9 = At<u64>((void*)v1, 0x48);
            u32 t5 = (u32)((t2 >> 4) & 0xFFFF);
            u64 t6 = (u64)((u64)t5 >> 3);
            u32 v10 = (u32)At<u8>((u8*)v9 + (u64)t6, 0x0);
            u32 t8 = (u32)((t2 >> 4) & 0x7);
            u32 t9 = (u32)(v10 >> (t8 & 31));
            u32 t10 = (u32)(t9 & 0x1u);
            Fn_7100B82F24((loc8 + 0x0), (u64)t10);
            u64 v11 = self->mUnk90;
            u64 t11 = (u64)(v11 + (u64)(u64)(u32)t5 * (u64)(u64)(u32)0x50u);
            Fn_MaskedChildSet_AddLow((loc8 + 0x28), t11);
            Fn_7100E33AF0(a1, a2, v1, (loc8 + 0x238), (loc8 + 0x28));
            u64 r6 = Fn_ApplierDA21E4_Apply((loc8 + 0x0));
            m0 = r6;
        }
        m2 = m0;
    }

}
