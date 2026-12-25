// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D5F87[] __asm__("g_71013D5F87");
u64 Fn_710065B890(void*, u64) __asm__("Fn_710065B890");
void Fn_710065B96C(u64, u64) __asm__("Fn_710065B96C");
u64 Fn_710065B974(u64, u64) __asm__("Fn_710065B974");
void Fn_710065B99C(u64, u64) __asm__("Fn_710065B99C");
u64 Fn_71006F5F00(u64, u64, u64) __asm__("Fn_71006F5F00");
void Fn_71006F5F38(u64, u64) __asm__("Fn_71006F5F38");
void Fn_71006F65EC(u64, u64, u64) __asm__("Fn_71006F65EC");
u64 Fn_71009EB07C(void*, u64) __asm__("Fn_71009EB07C");
u64 Fn_7101214E88(void*, u64) __asm__("Fn_7101214E88");
u64 Fn_7101214EE4(void*, u64) __asm__("Fn_7101214EE4");
u64 Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_FindEntity565B88(u64, u64) __asm__("_Z16FindEntity565B88RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity65B9E0(u64, u64) __asm__("_Z16FindEntity65B9E0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity65BAD0(u64, u64) __asm__("_Z16FindEntity65BAD0RK8ParamSetP11EntityWorld");

struct Obj9EADB8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x193];
    u8 mUnk1BB;  // 0x1BB
    u8 mUnk1BC;  // 0x1BC
    u8 mUnk1BD;  // 0x1BD
};

void Init9EADB8(Obj9EADB8* self, u64 a1, u8* a2);

// 0x71009EADB8
void Init9EADB8(Obj9EADB8* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x30];
    u32 v0 = At<u32>(a2, 0xC);
    u32 t0 = (u32)(v0 + 0xFFFFD888u);
    if (t0 > 0x19u) {
        if (v0 == 0x2716u) {
            u32 v1 = At<u32>(a2, 0x8);  // warm 1
            if (v1 == 0x2u) {  // warm 1
                Fn_7101214EE4(self, a1);  // warm 1
                return;  // warm 1
            } else {
                if (v1 != 0x1u) {  // cold
                    return;  // cold
                } else {
                    Fn_7101214E88(self, a1);  // cold
                    return;  // cold
                }
            }
        } else {
            return;
        }
    } else {
        switch (t0) {
        case 10:
            {
                u32 v2 = At<u32>(a2, 0x8);
                u32 t1 = (u32)((v2 == 0x1u) ? 1 : 0);
                self->mUnk1BB = (u8)t1;
                return;
            }
        case 3:
        case 6:
        case 9:
        case 11:
        case 12:
        case 13:
        case 19:
        case 20:
        case 21:
        case 22:
        case 23:
        case 24:
            {
                return;
            }
        case 7:
            {
                u32 v3 = At<u32>(a2, 0x8);
                u32 t2 = (u32)((v3 == 0x1u) ? 1 : 0);
                self->mUnk1BC = (u8)t2;
                return;
            }
        case 18:
            {
                u32 v4 = At<u32>(a2, 0x8);
                if (v4 != 0x1u) {
                    if (v4 != 0x2u) {
                        return;
                    } else {
                        Fn_CEntityComponent_SendState(self, 0x66A55EB5, a1);
                        return;
                    }
                } else {
                    Fn_CEntityComponent_SendState(self, 0xCCFF3005, a1);
                    return;
                }
            }
        case 0:
            {
                Fn_710065B890(self, a1);
                return;
            }
        case 2:
            {
                u32 v5 = (u32)At<u8>(self, 0x1B7);
                if (!(v5 == 0)) {
                    At<u16>(self, 0x1B7) = 0x0;
                }
                return;
            }
        case 8:
            {
                Fn_71009EB07C(self, a1);
                return;
            }
        case 1:
            {
                u32 v6 = (u32)At<u8>(self, 0x1B7);
                if (!(v6 != 0)) {
                    At<u16>(self, 0x1B7) = 0x1;
                }
                return;
            }
        case 17:
            {
                u32 v7 = At<u32>(a2, 0x8);
                if (v7 != 0x1u) {
                    if (v7 != 0x2u) {
                        return;
                    } else {
                        Fn_CEntityComponent_SendState(self, 0x2B978D80, a1);
                        return;
                    }
                } else {
                    Fn_CEntityComponent_SendState(self, 0xEF9A427D, a1);
                    return;
                }
            }
        case 14:
            {
                u32 v8 = At<u32>(a2, 0x8);
                u32 t3 = (u32)((v8 == 0x1u) ? 1 : 0);
                self->mUnk1BD = (u8)t3;
                return;
            }
        case 4:
            {
                u64 v9 = self->mUnk20;
                At<u64>(frame, 0x8) = a1;
                u64 r8 = Fn_FindEntity65B9E0(v9, a1);
                if (!(r8 == 0)) {
                    u64 v10 = At<u64>(frame, 0x8);
                    Fn_710065B99C(r8, v10);
                }
                u64 v11 = self->mUnk20;
                u64 v12 = At<u64>(frame, 0x8);
                u64 r10 = Fn_FindEntity565B88(v11, v12);
                if (!(r10 == 0)) {
                    u64 v13 = At<u64>(frame, 0x8);
                    Fn_710065B96C(r10, v13);
                }
                u64 v14 = self->mUnk20;
                u64 v15 = At<u64>(frame, 0x8);
                u64 r12 = Fn_FindEntity65BAD0(v14, v15);
                if (r12 == 0) {
                    return;
                } else {
                    Fn_710065B974(r12, v15);
                    return;
                }
            }
        case 5:
            {
                u64 v16 = self->mUnk20;
                At<u64>(frame, 0x8) = a1;
                u64 r14 = Fn_FindEntity65B9E0(v16, a1);
                if (!(r14 == 0)) {
                    u64 v17 = At<u64>(frame, 0x8);
                    Fn_71006F5F38(r14, v17);
                }
                u64 v18 = self->mUnk20;
                u64 v19 = At<u64>(frame, 0x8);
                u64 r16 = Fn_FindEntity565B88(v18, v19);
                if (!(r16 == 0)) {
                    u64 v20 = self->mUnk20;
                    u64 v21 = At<u64>(frame, 0x8);
                    u64 v22 = At<u64>((void*)v20, 0x38);
                    Fn_71006F65EC(r16, v21, v22);
                }
                u64 v23 = self->mUnk20;
                u64 v24 = At<u64>(frame, 0x8);
                u64 r18 = Fn_FindEntity65BAD0(v23, v24);
                if (r18 == 0) {
                    return;
                } else {
                    u64 v25 = self->mUnk20;
                    u64 v26 = At<u64>((void*)v25, 0x38);
                    Fn_71006F5F00(r18, v24, v26);
                    return;
                }
            }
        case 15:
            {
                Fn_CEntityComponent_SendState(self, 0x6385F8EA, a1);
                return;
            }
        case 16:
            {
                u32 v27 = At<u32>(a2, 0x8);
                if (v27 == 0x2u) {
                    Fn_CEntityComponent_SendState(self, 0x312624E5, a1);  // cold
                    return;  // cold
                } else {
                    if (v27 != 0x1u) {
                        return;
                    } else {
                        Fn_CEntityComponent_SendState(self, 0x35795C66, a1);
                        return;
                    }
                }
            }
        case 25:
            {
                u32 v28 = At<u32>(a2, 0x8);
                if (v28 == 0x2u) {
                    Fn_CEntityComponent_SendState(self, 0x86DC9081, a1);  // cold
                    return;  // cold
                } else {
                    if (v28 != 0x1u) {
                        return;
                    } else {
                        Fn_CEntityComponent_SendState(self, 0x69F4A86E, a1);
                        return;
                    }
                }
            }
        }
    }
}
