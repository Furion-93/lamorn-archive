// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_7100B4D134[] __asm__("g_7100B4D134");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_71000EE0AC(void*, void*) __asm__("Fn_71000EE0AC") NOCAPTURE;
u64 Fn_7100703E38(u64) __asm__("Fn_7100703E38");
u64 Fn_71007ED284(u64, void*) __asm__("Fn_71007ED284");
u64 Fn_710091B2BC(u64, void*) __asm__("Fn_710091B2BC");
u64 Fn_FindEntity6384F8(u64, void*) __asm__("_Z16FindEntity6384F8RK8ParamSetP11EntityWorld");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
void Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");

struct ObjCF22F0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x10];
    u32 mUnk98;  // 0x98
    u8 mPad9C[0xC];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u32 mUnkB0;  // 0xB0
};

void InitCF22F0(ObjCF22F0* self, u8* a1);

// 0x7100CF22F0
void InitCF22F0(ObjCF22F0* self, u8* a1) {
    alignas(8) u8 loc8[0x20];
    alignas(8) u8 loc28[0x8];
    Fn_GuidRefOwner_ResolveHandles(self, a1);
    u64 r1 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xC1648778);
    self->mUnk98 = (u32)r1;
    if (!((u32)((u32)r1 + 0x1u) == 0)) {
        u32 t0 = (u32)((u32)r1 & 0x1FFFFu);
        u64 t1 = (u64)((u64)(u64)a1 + ((u64)(u32)t0 << 4));
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v0 = At<u64>((void*)t2, 0x0);
        if (!(v0 == 0)) {
            u32 v1 = At<u32>((void*)v0, 0x18);
            if (!(v1 != (u32)r1)) {
                u32 v2 = (u32)At<u8>((void*)v0, 0x1C);
                u32 t3 = (u32)(v2 & 0x6u);
                if (!(t3 != 0x2u)) {
                    u64 v3 = At<u64>((void*)v0, 0x20);
                    if (!(v3 == 0)) {
                        u64 r2 = Fn_71007ED284(v3, a1);
                        if (!(r2 == 0)) {
                            At<void*>(loc8, 0x0) = self;
                            At<void*>(loc8, 0x8) = G_7100B4D134;
                            At<u64>(loc8, 0x10) = 0x0;
                            At<u64>(loc8, 0x18) = 0x0;
                            new ((loc28 + 0x0)) Result(Fn_71000EE0AC((u8*)r2 + 0xB0, (loc8 + 0x0)));
                            u64 v4 = At<u64>(loc28, 0x0);
                            At<u64>(loc28, 0x0) = 0x0;
                            u64 v5 = self->mUnk80;
                            if (v5 != v4) {
                                self->mUnk80 = v4;
                                if (!(v5 == 0)) {
                                    u64 v6 = At<u64>((void*)v5, 0x0);
                                    u64 v7 = At<u64>((void*)v6, 0x8);
                                    ((void (*)(u64))v7)(v5);
                                    u64 v8 = At<u64>(loc28, 0x0);
                                    if (!(v8 == 0)) {
                                        At<u64>(loc28, 0x0) = 0x0;
                                        u64 v9 = At<u64>((void*)v8, 0x0);
                                        u64 v10 = At<u64>((void*)v9, 0x8);
                                        ((void (*)(u64))v10)(v8);
                                    }
                                }
                            }
                        }
                        u64 r6 = Fn_FindEntity6384F8(v3, a1);
                        if (!(r6 == 0)) {
                            u64 r7 = Fn_7100703E38(r6);
                            u64 v11 = self->mUnk30;
                            u64 r8 = Fn_710091B2BC(r7, (u8*)v11 + 0x70);
                            self->mUnkB0 = (u32)r8;
                        }
                    }
                }
            }
        }
    }
    u64 r9 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xB22DA994);
    if (!((u32)((u32)r9 + 0x1u) == 0)) {
        u32 t4 = (u32)((u32)r9 & 0x1FFFFu);
        u64 t5 = (u64)((u64)(u64)a1 + ((u64)(u32)t4 << 4));
        u64 t6 = (u64)((u8*)t5) + 0x570160ull;
        u64 v12 = At<u64>((void*)t6, 0x0);
        if (!(v12 == 0)) {
            u32 v13 = At<u32>((void*)v12, 0x18);
            if (!(v13 != (u32)r9)) {
                u32 v14 = (u32)At<u8>((void*)v12, 0x1C);
                u32 t7 = (u32)(v14 & 0x6u);
                if (!(t7 != 0x2u)) {
                    u64 v15 = At<u64>((void*)v12, 0x20);
                    if (!(v15 == 0)) {
                        u64 v16 = At<u64>((void*)v15, 0xF0);
                        u64 v17 = (u64)(s32)At<u32>((void*)v15, 0xE8);
                        u64 m88;
                        if ((u32)v17 == 0) {
                            u64 t8 = (u64)(v16 + (v17 << 2));
                            u64 m77;
                            if (v16 == t8) {
                                m77 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v18 = At<u64>((void*)v15, 0xB0);
                                u64 t9 = (u64)(v16 - v16);
                                u64 t10 = (u64)(v18 + t9);
                                m77 = t10;
                            }
                            m88 = m77;
                        } else {
                            u64 t11 = (u64)(v17 << 2);
                            u64 m81;
                            u64 l0 = v16;
                            u64 l1 = t11;
                            for (;;) {
                                u32 v19 = At<u32>((void*)l0, 0x0);
                                if (v19 == 0x88692800u) {
                                    u64 t12 = (u64)(v16 + (v17 << 2));
                                    if (l0 == t12) {
                                        m81 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    } else {
                                        u64 v20 = At<u64>((void*)v15, 0xB0);
                                        u64 t13 = (u64)(l0 - v16);
                                        u64 t14 = (u64)(v20 + t13);
                                        m81 = t14;
                                        break;
                                    }
                                } else {
                                    u64 t15 = (u64)(l1 - 0x4ull);
                                    if (l1 != 0x4ull) {
                                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                        u64 nl1 = t15;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        m81 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m88 = m81;
                        }
                        u32 v21 = At<u32>((void*)m88, 0x0);
                        self->mUnkA8 = v21;
                    }
                }
            }
        }
    }
}
