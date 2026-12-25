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

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u64 G_7101874E00 __asm__("g_7101874E00");
u64 Fn_71001F3B80(u64) __asm__("Fn_71001F3B80");
u64 Fn_710049BE64(u64) __asm__("Fn_710049BE64");
u64 Fn_7100576B40(u64, u32, u32, void*) __asm__("Fn_7100576B40");
u64 Fn_710061B5EC(void*) __asm__("Fn_710061B5EC");
void Fn_710061B654(void*, void*) __asm__("Fn_710061B654");
void Fn_7100DBA5B8(void*, void*, void*, u32, u32) __asm__("Fn_7100DBA5B8");
Result Fn_MakeLoadRequest(void*, u64) __asm__("_Z15MakeLoadRequestRK7AssetIdS1_");
u64 Fn_Owner78BAB0_Select(u64, void*, s32) __asm__("_ZN11Owner78BAB06SelectEP9Arg78BAB0i");

struct ObjF42778 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x88];
    u64 mUnkC0;  // 0xC0
};

u64 Fn_7100F42778(ObjF42778* self, u64 a1) __asm__("Fn_7100F42778");

// 0x7100F42778
u64 Fn_7100F42778(ObjF42778* self, u64 a1) {
    alignas(16) u8 loc10[0x80];
    alignas(8) u8 loc8[0x8];
    u64 v0 = self->mUnkC0;
    u64 m0;
    if (v0 == 0) {
        m0 = v0;
    } else {
        self->mUnkC0 = 0x0;
        u64 r0 = Fn_71001F3B80(v0);
        m0 = r0;
    }
    u64 v1 = self->mUnk30;
    u64 v2 = At<u64>((void*)v1, 0x8);
    u64 m13;
    if (v2 == 0) {
        u64 v3 = At<u64>((void*)v1, 0x10);
        u64 m6;
        if (v3 != 0) {
            u64 v4 = self->mUnk20;
            u64 r1 = Fn_Owner78BAB0_Select(a1, self, 0x0);
            u64 r2 = Fn_710049BE64(v4);
            new ((loc10 + 0x48)) Result(Fn_MakeLoadRequest((u8*)v1 + 0x8, r2));
            At<u8>(loc10, 0x78) = 0x1;
            Fn_710061B654((loc8 + 0x0), G_71013A57F2);
            u64 v5 = G_7101874E00;
            u64 v6 = At<u64>((void*)v5, 0x0);
            u64 v7 = At<u64>((void*)v6, 0x80);
            u32 r5 = ((u32 (*)(u64))v7)(v5);
            Fn_7100DBA5B8((loc10 + 0x0), (loc8 + 0x0), (loc10 + 0x48), (u64)r5, 0x0);
            Fn_710061B5EC((loc8 + 0x0));
            u32 v8 = (u32)self->mUnk1C;
            u32 t0 = (u32)(v8 & 0xF8u);
            u32 t1 = (u32)((t0 == 0xD8u) ? 1 : 0);
            u64 r8 = Fn_7100576B40(r1, (u64)t1, 0x0, (loc10 + 0x0));
            u64 v9 = self->mUnkC0;
            if (!(v9 == r8)) {
                self->mUnkC0 = r8;
                if (!(v9 == 0)) {
                    Fn_71001F3B80(v9);
                }
            }
            u64 r10 = Fn_710061B5EC((loc10 + 0x0));
            m6 = r10;
        } else {
            m6 = m0;
        }
        m13 = m6;
    } else {
        u64 v10 = self->mUnk20;
        u64 r11 = Fn_Owner78BAB0_Select(a1, self, 0x0);
        u64 r12 = Fn_710049BE64(v10);
        new ((loc10 + 0x48)) Result(Fn_MakeLoadRequest((u8*)v1 + 0x8, r12));
        At<u8>(loc10, 0x78) = 0x1;
        Fn_710061B654((loc8 + 0x0), G_71013A57F2);
        u64 v11 = G_7101874E00;
        u64 v12 = At<u64>((void*)v11, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x80);
        u32 r15 = ((u32 (*)(u64))v13)(v11);
        Fn_7100DBA5B8((loc10 + 0x0), (loc8 + 0x0), (loc10 + 0x48), (u64)r15, 0x0);
        Fn_710061B5EC((loc8 + 0x0));
        u32 v14 = (u32)self->mUnk1C;
        u32 t2 = (u32)(v14 & 0xF8u);
        u32 t3 = (u32)((t2 == 0xD8u) ? 1 : 0);
        u64 r18 = Fn_7100576B40(r11, (u64)t3, 0x0, (loc10 + 0x0));
        u64 v15 = self->mUnkC0;
        if (!(v15 == r18)) {
            self->mUnkC0 = r18;
            if (!(v15 == 0)) {
                Fn_71001F3B80(v15);
            }
        }
        u64 r20 = Fn_710061B5EC((loc10 + 0x0));
        m13 = r20;
    }
    return m13;
}
