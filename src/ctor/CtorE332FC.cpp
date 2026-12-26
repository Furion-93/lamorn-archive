// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void OpenScope(void*, void*, void*) __asm__("Fn_710001D650");
void Fn_710001D800(void*, u64, u32, u64) __asm__("Fn_710001D800");
void Fn_710011E180(void*, u64) __asm__("Fn_710011E180");
u32 Fn_7100D62A20(void*) __asm__("Fn_7100D62A20");
u32 Fn_7100DA10C8(u64) __asm__("Fn_7100DA10C8");
u32 Fn_7100DC22CC(u64, u64) __asm__("Fn_7100DC22CC");
void Fn_7100E33430(void*, void*, u64, u64, void*) __asm__("Fn_7100E33430");
u64 ApplierDA21E4_Apply(void*) __asm__("_ZN13ApplierDA21E45ApplyEv");
void MaskedChildSet_AddLow(void*, u64) __asm__("_ZN14MaskedChildSet6AddLowEP11MaskedChild");
void ViewTransforms_SetView(u64, void*) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");

struct ObjE332FC {
    u8 mPad00[0x40];
    u8 mUnk40;  // 0x40
    u8 mPad41[0x17];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x8];
    u64 mUnk68;  // 0x68
    u8 mPad70[0x20];
    u64 mUnk90;  // 0x90
};

struct Arg1_E332FC {
    u8 mPad00[0xC];
    u8 mUnk0C;  // 0x0C
};

struct Arg2_E332FC {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x4DA];
    u8 mUnk4E2;  // 0x4E2
};

void Fn_7100E332FC(ObjE332FC* self, Arg1_E332FC* a1, Arg2_E332FC* a2) __asm__("Fn_7100E332FC");

// 0x7100E332FC
void Fn_7100E332FC(ObjE332FC* self, Arg1_E332FC* a1, Arg2_E332FC* a2) {
    alignas(16) u8 frame[0x2A0];
    u64 v1 = self->mUnk58;
    if (self->mUnk40 != 0 && v1 != 0) {
        u64 v2 = (u64)(s8)a1->mUnk0C;
        u64 t0 = (u64)a1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x2CCu;
        ViewTransforms_SetView(t0 + 0x10ull, (u8*)self + 0x8);
        OpenScope(frame, a1, a2);
        u32 r2 = Fn_7100DA10C8(a2->mUnk00);
        u64 t2 = (u64)(At<u64>(v1, 0x18) + ((u64)(s32)r2 << 4));
        u64 v5 = At<u64>(t2, 0x8);
        if (v5 != 0) {
            u64 t3 = v5 << 1;
            u16* l0 = (u16*)(At<u64>(t2, 0));
            u16* e0 = l0 + v5;
            for (; l0 != e0; ++l0) {
                u32 v7 = At<u16>(l0, 0);
                u32 r3 = Fn_7100DC22CC(self->mUnk68, (u64)v7);
                if (!(((r3 >> 0) & 1) == 0)) {
                    Fn_710001D800(frame, v1, (u64)v7, (u64)a2->mUnk4E2);
                    u32 r5 = Fn_7100D62A20(frame + 0x28);
                    u64 v10 = self->mUnk90;
                    u64 t4 = v10 + (u64)(u32)v7 * (u64)(u32)0x50u;
                    MaskedChildSet_AddLow(frame + 0x28, t4);
                    u64 t5 = (u64)(At<u64>(v1, 0x8) + ((u64)v7 << 4));
                    Fn_7100E33430(a1, a2, v1, t5, frame + 0x28);
                    Fn_710011E180(frame + 0x28, (u64)r5);
                }
            }
        }
        ApplierDA21E4_Apply(frame);
    }
}
