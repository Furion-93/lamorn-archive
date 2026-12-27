// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u32 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u32 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u32 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u32 Fn_7100A83484(void*, u64, u64, void*) __asm__("Fn_7100A83484");
u32 Fn_7100A835B4(void*, u64) __asm__("Fn_7100A835B4");
u32 Fn_7100A83608(void*, u64) __asm__("Fn_7100A83608");
u32 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_DispatchA83430(u64, u32) __asm__("_Z14DispatchA83430P11OwnerA83430j");
u32 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjA82E94 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
};

u32 InitA82E94(ObjA82E94* self, u64 a1, u8* a2);

// 0x7100A82E94
u32 InitA82E94(ObjA82E94* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x5844454C: {  // 'XDEL'
            u32 v45 = self->mUnk58;
            u64 r42 = Fn_DispatchA83430(a1, (u64)v45);
            self->mUnk58 = 0xFFFFFFFF;
            return r42;
        }
        case 0x1F9A1782: {  // cold
            u32 v35 = self->mUnk48;  // cold
            if ((s32)v35 < (s32)0x1u) {  // cold
                return (u64)(u64)self;  // cold
            } else {  // cold
                u64 v36 = self->mUnk50;  // cold
                return Fn_7100A83484(self, a1, v36, (u8*)a2 + 0x8);  // cold
            }  // cold
        }  // cold
        case 0xA53A3118: {  // cold
            u32 v25 = self->mUnk48;  // cold
            if ((s32)v25 < (s32)0x14u) {  // cold
                return (u64)(u64)self;  // cold
            } else {  // cold
                u64 v26 = self->mUnk50;  // cold
                u64 t8 = (u64)(v26 + 0x23A0ull);  // cold
                return Fn_7100A83484(self, a1, t8, (u8*)a2 + 0x8);  // cold
            }  // cold
        }  // cold
        case 0x119D3C8: {  // cold
            u32 v11 = self->mUnk48;  // cold
            if ((s32)v11 < (s32)0xBu) {  // cold
                return (u64)(u64)self;  // cold
            } else {  // cold
                u64 v12 = self->mUnk50;  // cold
                u64 t4 = (u64)(v12 + 0x12C0ull);  // cold
                return Fn_7100A83484(self, a1, t4, (u8*)a2 + 0x8);  // cold
            }  // cold
        }  // cold
        case 0x622CF417: {  // cold
            u32 v43 = self->mUnk48;  // cold
            if ((s32)v43 < (s32)0x4u) {  // cold
                return (u64)(u64)self;  // cold
            } else {  // cold
                u64 v44 = self->mUnk50;  // cold
                return Fn_7100A83484(self, a1, (u64)(u64)(u8*)v44 + 0x5A0, (u8*)a2 + 0x8);  // cold
            }  // cold
        }  // cold
        case 0x388288A5: {  // cold
            u32 v29 = self->mUnk48;  // cold
            if ((s32)v29 < (s32)0x11u) {  // cold
                return (u64)(u64)self;  // cold
            } else {  // cold
                u64 v30 = self->mUnk50;  // cold
                u64 t9 = (u64)(v30 + 0x1E00ull);  // cold
                return Fn_7100A83484(self, a1, t9, (u8*)a2 + 0x8);  // cold
            }  // cold
        }  // cold
        case 0x8D3A117E: {  // cold
            u32 v17 = self->mUnk48;  // cold
            if ((s32)v17 < (s32)0x6u) {  // cold
                return (u64)(u64)self;  // cold
            } else {  // cold
                u64 v18 = self->mUnk50;  // cold
                return Fn_7100A83484(self, a1, (u64)(u64)(u8*)v18 + 0x960, (u8*)a2 + 0x8);  // cold
            }  // cold
        }  // cold
        case 0xDFE73056: {  // cold
            u32 v3 = self->mUnk48;  // cold
            if ((s32)v3 < (s32)0x10u) {  // cold
                return (u64)(u64)self;  // cold
            } else {  // cold
                u64 v4 = self->mUnk50;  // cold
                u64 t1 = (u64)(v4 + 0x1C20ull);  // cold
                return Fn_7100A83484(self, a1, t1, (u8*)a2 + 0x8);  // cold
            }  // cold
        }  // cold
        case 0x7ADD7843: {  // cold
            u32 v39 = self->mUnk48;  // cold
            if ((s32)v39 < (s32)0x9u) {  // cold
                return (u64)(u64)self;  // cold
            } else {  // cold
                u64 v40 = self->mUnk50;  // cold
                return Fn_7100A83484(self, a1, (u64)(u64)(u8*)v40 + 0xF00, (u8*)a2 + 0x8);  // cold
            }  // cold
        }  // cold
        case 0xC265C117: {  // cold
            u32 v21 = self->mUnk48;  // cold
            if ((s32)v21 < (s32)0x7u) {  // cold
                return (u64)(u64)self;  // cold
            } else {  // cold
                u64 v22 = self->mUnk50;  // cold
                return Fn_7100A83484(self, a1, (u64)(u64)(u8*)v22 + 0xB40, (u8*)a2 + 0x8);  // cold
            }  // cold
        }  // cold
        case 0x49435456:  // 'ICTV'  // cold
            return Fn_71005072C4(self);  // cold
        case 0x14164AE7: {  // cold
            u32 v7 = self->mUnk48;  // cold
            if ((s32)v7 < (s32)0x8u) {  // cold
                return (u64)(u64)self;  // cold
            } else {  // cold
                u64 v8 = self->mUnk50;  // cold
                return Fn_7100A83484(self, a1, (u64)(u64)(u8*)v8 + 0xD20, (u8*)a2 + 0x8);  // cold
            }  // cold
        }  // cold
        case 0x41435456:  // 'ACTV'  // cold
            return Fn_7100507A34(self);  // cold
        case 0xA0BC8054: {  // cold
            u32 v23 = self->mUnk48;  // cold
            if ((s32)v23 < (s32)0x2u) {  // cold
                return (u64)(u64)self;  // cold
            } else {  // cold
                u64 v24 = self->mUnk50;  // cold
                return Fn_7100A83484(self, a1, (u64)(u64)(u8*)v24 + 0x1E0, (u8*)a2 + 0x8);  // cold
            }  // cold
        }  // cold
        case 0x4C8D3D92: {  // cold
            u32 v31 = self->mUnk48;  // cold
            if ((s32)v31 < (s32)0x13u) {  // cold
                return (u64)(u64)self;  // cold
            } else {  // cold
                u64 v32 = self->mUnk50;  // cold
                u64 t10 = (u64)(v32 + 0x21C0ull);  // cold
                return Fn_7100A83484(self, a1, t10, (u8*)a2 + 0x8);  // cold
            }  // cold
        }  // cold
        case 0x536FEC2E:  // cold
            return Fn_7100A835B4(self, a1);  // cold
        case 0xF83D4633: {  // cold
            u32 v9 = self->mUnk48;  // cold
            if ((s32)v9 < (s32)0xFu) {  // cold
                return (u64)(u64)self;  // cold
            } else {  // cold
                u64 v10 = self->mUnk50;  // cold
                u64 t3 = (u64)(v10 + 0x1A40ull);  // cold
                return Fn_7100A83484(self, a1, t3, (u8*)a2 + 0x8);  // cold
            }  // cold
        }  // cold
        case 0x5D2BEC84: {  // cold
            u32 v41 = self->mUnk48;  // cold
            if ((s32)v41 < (s32)0x5u) {  // cold
                return (u64)(u64)self;  // cold
            } else {  // cold
                u64 v42 = self->mUnk50;  // cold
                return Fn_7100A83484(self, a1, (u64)(u64)(u8*)v42 + 0x780, (u8*)a2 + 0x8);  // cold
            }  // cold
        }  // cold
        case 0x20582359: {  // ' X#Y'  // cold
            u32 v27 = self->mUnk48;  // cold
            if ((s32)v27 < (s32)0x3u) {  // cold
                return (u64)(u64)self;  // cold
            } else {  // cold
                u64 v28 = self->mUnk50;  // cold
                return Fn_7100A83484(self, a1, (u64)(u64)(u8*)v28 + 0x3C0, (u8*)a2 + 0x8);  // cold
            }  // cold
        }  // cold
        case 0x81FF0A03: {  // cold
            u32 v13 = (u32)self->mUnk1C;  // cold
            u32 t5 = (u32)(v13 & 0xF8u);  // cold
            u64 m4;  // cold
            if (t5 == 0xD8u) {  // cold
                u32 v14 = self->mUnk58;  // cold
                u64 r10 = Fn_DispatchA83430(a1, (u64)v14);  // cold
                self->mUnk58 = 0xFFFFFFFF;  // cold
                m4 = r10;  // cold
            } else {  // cold
                m4 = (u64)(u64)self;  // cold
            }  // cold
            return m4;  // cold
        }  // cold
        case 0x874EE3E2: {  // cold
            u32 v15 = self->mUnk48;  // cold
            if ((s32)v15 < (s32)0xEu) {  // cold
                return (u64)(u64)self;  // cold
            } else {  // cold
                u64 v16 = self->mUnk50;  // cold
                u64 t6 = (u64)(v16 + 0x1860ull);  // cold
                return Fn_7100A83484(self, a1, t6, (u8*)a2 + 0x8);  // cold
            }  // cold
        }  // cold
        case 0xC7D19337: {  // cold
            u32 v1 = self->mUnk48;  // cold
            if ((s32)v1 < (s32)0xDu) {  // cold
                return (u64)(u64)self;  // cold
            } else {  // cold
                u64 v2 = self->mUnk50;  // cold
                u64 t0 = (u64)(v2 + 0x1680ull);  // cold
                return Fn_7100A83484(self, a1, t0, (u8*)a2 + 0x8);  // cold
            }  // cold
        }  // cold
        case 0xD47B0F98:  // cold
            return Fn_7100A83608(self, a1);  // cold
        case 0x76E452EF: {  // cold
            u32 v37 = self->mUnk48;  // cold
            if ((s32)v37 < (s32)0x12u) {  // cold
                return (u64)(u64)self;  // cold
            } else {  // cold
                u64 v38 = self->mUnk50;  // cold
                u64 t11 = (u64)(v38 + 0x1FE0ull);  // cold
                return Fn_7100A83484(self, a1, t11, (u8*)a2 + 0x8);  // cold
            }  // cold
        }  // cold
        case 0xBC8F2E6B: {  // cold
            u32 v19 = self->mUnk48;  // cold
            if ((s32)v19 < (s32)0xAu) {  // cold
                return (u64)(u64)self;  // cold
            } else {  // cold
                u64 v20 = self->mUnk50;  // cold
                u64 t7 = (u64)(v20 + 0x10E0ull);  // cold
                return Fn_7100A83484(self, a1, t7, (u8*)a2 + 0x8);  // cold
            }  // cold
        }  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Fn_Node55868C_ClearPending(self);  // cold
        case 0x138FE4BD: {  // cold
            u32 v5 = self->mUnk48;  // cold
            if ((s32)v5 < (s32)0xCu) {  // cold
                return (u64)(u64)self;  // cold
            } else {  // cold
                u64 v6 = self->mUnk50;  // cold
                u64 t2 = (u64)(v6 + 0x14A0ull);  // cold
                return Fn_7100A83484(self, a1, t2, (u8*)a2 + 0x8);  // cold
            }  // cold
        }  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return Fn_ActivateObject3C29A0(self);  // cold
        case 0x5526E919: {  // cold
            u32 v33 = self->mUnk48;  // cold
            if ((s32)v33 < (s32)0x1u) {  // cold
                return (u64)(u64)self;  // cold
            } else {  // cold
                u64 v34 = self->mUnk50;  // cold
                return Fn_7100A83484(self, a1, v34, (u8*)a2 + 0x8);  // cold
            }  // cold
        }  // cold
        default:  // cold
            return Fn_710042FD18(self);  // cold
    }
}
