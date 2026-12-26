// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_7101A33E38[] __asm__("g_7101A33E38");
extern u8 G_7101A33E3C[] __asm__("g_7101A33E3C");
void Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_CallDelegateSlot2(u64, u64, u64, void*) __asm__("_Z17CallDelegateSlot2P13DelegateSlot2PvjS1_");
void Fn_OwnerA570BC_Apply(void*, u64, u64) __asm__("_ZN11OwnerA570BC5ApplyEP11EntityWorldPKj");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjA56FB0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x538];
    u64 mUnk570;  // 0x570
    u8 mPad578[0xA0];
    u32 mUnk618;  // 0x618
};

void Fn_7100A56FB0(ObjA56FB0* self, u64 a1, u32 a2) __asm__("Fn_7100A56FB0");

// 0x7100A56FB0
void Fn_7100A56FB0(ObjA56FB0* self, u64 a1, u32 a2) {
    alignas(4) u8 loc3C[0x54];
    alignas(8) u8 loc8[0x34];
    u32 v0 = self->mUnk618;
    if (!(v0 == (u32)a2)) {
        u64 v1 = self->mUnk30;
        u32 t0 = (u32)(((u32)a2 == 0x1u) ? 1 : 0);
        u64 t1 = (u64)(((u32)a2 == 0x1u) ? (u64)(u64)G_71013CB294 : (u64)(u64)((u8*)v1 + 0x1C));
        u64 t2 = (u64)(((u32)a2 == 0x1u) ? (u64)(u64)G_7101A33E38 : (u64)(u64)G_7101A33E3C);
        Fn_OwnerA570BC_Apply(self, a1, t1);
        self->mUnk618 = (u32)a2;
        asm volatile("" ::: "memory");
        u32 v2 = At<u32>((void*)t2, 0x0);
        Fn_CEntityComponent_SendState(self, (u64)v2, a1);
        u64 v3 = At<u64>(G_71013CB294, 0);
        u64 v4 = At<u64>(G_71013CB294, 0x8);
        u32 v5 = At<u32>(G_71013CB294, 0x10);
        At<u32>(loc8, 0x8) = 0x0;
        At<u64>(loc8, 0x0) = 0x0;
        At<u64>(loc8, 0x14) = v4;
        At<u64>(loc8, 0xC) = v3;
        At<u64>(loc8, 0x20) = v3;
        At<u64>(loc8, 0x28) = v4;
        At<u32>(loc8, 0x1C) = v5;
        At<u32>(loc8, 0x30) = v5;
        At<u32>(loc3C, 0x0) = 0xA;
        Fn_memcpy((loc3C + 0x4), (loc8 + 0x0), 0x34);
        u64 v6 = self->mUnk570;
        At<u64>(loc3C, 0x38) = 0x0;
        At<u64>(loc3C, 0x40) = 0xFFFFFFFFFFFFFFFF;
        At<u32>(loc3C, 0x48) = 0x0;
        At<u8>(loc3C, 0x4C) = (u8)t0;
        At<u16>(loc3C, 0x4D) = 0x0;
        At<u8>(loc3C, 0x4F) = 0x0;
        At<u32>(loc3C, 0x50) = 0xE;
        if (!(v6 == 0)) {
            u64 v7 = self->mUnk20;
            u32 v8 = At<u32>((void*)v7, 0x18);
            Fn_CallDelegateSlot2(v6, a1, (u64)v8, (loc3C + 0x0));
        }
    }
}
