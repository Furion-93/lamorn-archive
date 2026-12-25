// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100B42744(u64, u64) __asm__("Fn_7100B42744");
u64 Fn_CEntityComponent_SendState(void*, u32, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_SendStateFrom(void*, u64, u64, void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1361404 {
    u8 mPad0[0x80];
    u32 mUnk80;  // 0x80
};

u64 Fn_7101361404(Obj1361404* self, u64 a1) __asm__("Fn_7101361404");

// 0x7101361404
u64 Fn_7101361404(Obj1361404* self, u64 a1) {
    alignas(8) u8 loc8[0x38];
    u32 v0 = self->mUnk80;
    if ((u32)(v0 + 0x1u) == 0) {
        return Fn_CEntityComponent_SendState(self, 0x71DA2DBF, a1);
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)(t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            return Fn_CEntityComponent_SendState(self, 0x71DA2DBF, a1);
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            if (v2 != v0) {
                return Fn_CEntityComponent_SendState(self, 0x71DA2DBF, a1);
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                if (t3 != 0x2u) {
                    return Fn_CEntityComponent_SendState(self, 0x71DA2DBF, a1);
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r4 = ((u64 (*)(u64))v5)(v1);
                    if ((u32)r4 != 0xA1C91362u) {
                        return Fn_CEntityComponent_SendState(self, 0x71DA2DBF, a1);
                    } else {
                        u64 r6 = Fn_7100B42744(v1, a1);
                        if (r6 == 0) {
                            return Fn_CEntityComponent_SendState(self, 0x71DA2DBF, a1);
                        } else {
                            u64 v6 = At<u64>((void*)r6, 0x20);
                            u32 v7 = At<u32>((void*)r6, 0x18);
                            At<u32>(loc8, 0x0) = v7;
                            u64 v8 = At<u64>((void*)v6, 0x38);
                            At<u8>(loc8, 0x34) = 0x1;
                            Fn_memcpy((loc8 + 0x4), v8, 0x30);
                            u64 r9 = Fn_SendStateFrom(self, 0x71DA2DBF, a1, (loc8 + 0x0));
                            return r9;
                        }
                    }
                }
            }
        }
    }
}
