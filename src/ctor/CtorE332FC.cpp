// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710001D650(void*, void*, void*) __asm__("Fn_710001D650");
void Fn_710001D800(void*, u64, u32, u64) __asm__("Fn_710001D800");
void Fn_710011E180(void*, u64) __asm__("Fn_710011E180");
u32 Fn_7100D62A20(void*) __asm__("Fn_7100D62A20");
u32 Fn_7100DA10C8(u64) __asm__("Fn_7100DA10C8");
u32 Fn_7100DC22CC(u64, u64) __asm__("Fn_7100DC22CC");
void Fn_7100E33430(void*, void*, u64, u64, void*) __asm__("Fn_7100E33430");
u64 Fn_ApplierDA21E4_Apply(void*) __asm__("_ZN13ApplierDA21E45ApplyEv");
void Fn_MaskedChildSet_AddLow(void*, u64) __asm__("_ZN14MaskedChildSet6AddLowEP11MaskedChild");
void Fn_ViewTransforms_SetView(u64, void*) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");

struct ObjE332FC {
    u8 mPad0[0x40];
    u8 mUnk40;  // 0x40
    u8 mPad41[0x17];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x8];
    u64 mUnk68;  // 0x68
    u8 mPad70[0x20];
    u64 mUnk90;  // 0x90
};

void Fn_7100E332FC(ObjE332FC* self, u8* a1, u8* a2) __asm__("Fn_7100E332FC");

// 0x7100E332FC
void Fn_7100E332FC(ObjE332FC* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x2A0];
    u32 v0 = (u32)self->mUnk40;
    u64 v1 = self->mUnk58;
    if (!((v0 != 0x0u) ? v1 == 0x0ull : 1)) {
        u64 v2 = (u64)(s8)At<u8>(a1, 0xC);
        u64 t0 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x2CCu);
        u64 t1 = (u64)(t0 + 0x10ull);
        Fn_ViewTransforms_SetView(t1, (u8*)self + 0x8);
        Fn_710001D650((frame + 0x0), a1, a2);
        u64 v3 = At<u64>(a2, 0x0);
        u32 r2 = Fn_7100DA10C8(v3);
        u64 v4 = At<u64>((void*)v1, 0x18);
        u64 t2 = (u64)(v4 + ((u64)(s32)r2 << 4));
        u64 v5 = At<u64>((void*)t2, 0x8);
        if (!(v5 == 0)) {
            u64 v6 = At<u64>((void*)t2, 0x0);
            u64 t3 = (u64)(v5 << 1);
            u64 l0 = v6;
            u64 l1 = t3;
            for (;;) {
                u32 v7 = (u32)At<u16>((void*)l0, 0x0);
                u64 v8 = self->mUnk68;
                u32 r3 = Fn_7100DC22CC(v8, (u64)v7);
                if (!(((r3 >> 0) & 1) == 0)) {
                    u32 v9 = (u32)At<u8>(a2, 0x4E2);
                    Fn_710001D800((frame + 0x0), v1, (u64)v7, (u64)v9);
                    u32 r5 = Fn_7100D62A20((frame + 0x28));
                    u64 v10 = self->mUnk90;
                    u64 t4 = (u64)(v10 + (u64)(u64)(u32)v7 * (u64)(u64)(u32)0x50u);
                    Fn_MaskedChildSet_AddLow((frame + 0x28), t4);
                    u64 v11 = At<u64>((void*)v1, 0x8);
                    u64 t5 = (u64)(v11 + ((u64)v7 << 4));
                    Fn_7100E33430(a1, a2, v1, t5, (frame + 0x28));
                    Fn_710011E180((frame + 0x28), (u64)r5);
                }
                u64 t6 = (u64)(l1 - 0x2ull);
                if (l1 != 0x2ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x2);
                    u64 nl1 = t6;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        Fn_ApplierDA21E4_Apply((frame + 0x0));
    }
}
