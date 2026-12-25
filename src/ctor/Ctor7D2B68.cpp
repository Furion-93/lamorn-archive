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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_71003B7A94(void*, void*) __asm__("Fn_71003B7A94");
Result Fn_71003D9A80(u64, void*, void*, void*) __asm__("Fn_71003D9A80");
u64 Fn_710068F7E0(void*, u64) __asm__("Fn_710068F7E0");
u64 Fn_71007D2E0C(u64) __asm__("Fn_71007D2E0C");
u64 Fn_71007D2E14(u64, void*) __asm__("Fn_71007D2E14");
void Fn_71007D2EF0(void*, u64) __asm__("Fn_71007D2EF0");
u64 Fn_71007D2F40(void*) __asm__("Fn_71007D2F40");
void Fn_71007D2FD8(void*, void*, u64) __asm__("Fn_71007D2FD8");
Result Fn_MakeShared7D2E50(u64) __asm__("_Z16MakeShared7D2E50P9Src7D2E50");
u64 Fn_SharedArrays545428_D1Ev(void*) __asm__("_ZN18SharedArrays545428D1Ev");

struct Obj7D2B68 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

u64 Fn_71007D2B68(Obj7D2B68* self, u8* a1) __asm__("Fn_71007D2B68");

// 0x71007D2B68
u64 Fn_71007D2B68(Obj7D2B68* self, u8* a1) {
    alignas(8) u8 loc68[0x458];
    alignas(16) u8 loc30[0x38];
    alignas(16) u8 loc20[0x10];
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x121);
    u64 m70;
    if (v1 == 0) {
        m70 = (u64)(u64)self;
    } else {
        At<u32>(loc68, 0x0) = 0x0;
        At<u8>(loc68, 0x4) = 0x0;
        At<u32>(loc68, 0x8) = 0x0;
        At<u64>(loc68, 0x410) = 0x0;
        At<u64>(loc68, 0x418) = 0x0;
        At<void*>(loc68, 0x420) = (loc68 + 0x10);
        u64 r0 = Fn_710068F7E0((u8*)a1 + 0x38, 0x21);
        u64 v2 = At<u64>((void*)r0, 0x8);
        At<u8>(loc30, 0x30) = 0x0;
        u64 v3 = (u64)(s32)At<u32>((void*)r0, 0x0);
        u64 t0 = (u64)&((Stride<16>*)(v2))[v3];
        At<u64>(loc30, 0x0) = v2;
        At<u64>(loc30, 0x8) = t0;
        if (!((u32)v3 == 0)) {
            u64 t1 = (u64)(v3 << 4);
            u64 l0 = t1;
            u64 l1 = v2;
            for (;;) {
                u64 v4 = At<u64>((void*)l1, 0x0);
                if (v4 == 0) {
                    u64 t2 = (u64)(l0 - 0x10ull);
                    if (l0 != 0x10ull) {
                        u64 nl0 = t2;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        At<u64>(loc30, 0x0) = t0;
                        break;
                    }
                } else {
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    if (v5 != 0) {
                        At<u64>(loc30, 0x0) = l1;
                        At<u64>(loc30, 0x10) = v5;
                        At<void*>(loc30, 0x18) = (u8*)v4 + 0x10;
                        At<u8>(loc30, 0x30) = 0x1;
                        At<u64>(loc30, 0x20) = 0x0;
                        At<void*>(loc30, 0x28) = (u8*)v4 + 0x10;
                        for (;;) {
                            u64 r1 = Fn_71007D2F40((loc30 + 0x0));
                            u64 r2 = Fn_71007D2E14(r1, a1);
                            if (!((((u32)r2 >> 0) & 1) == 0)) {
                                u64 v6 = At<u64>((void*)r1, 0x20);
                                new ((loc20 + 0x0)) Result(Fn_MakeShared7D2E50(v6));
                                Fn_71007D2EF0((loc68 + 0x0), 0x1);
                                Fn_71003B7A94((loc68 + 0x0), (loc20 + 0x0));
                                u64 v7 = At<u64>(loc20, 0x8);
                                u32 m1;
                                for (;;) {
                                    u32 t3 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t4 = (u32)(t3 - 0x1u);
                                    u32 t5 = t3;
                                    u32 t6 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t5, t4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t6 != 0) {
                                        continue;
                                    } else {
                                        m1 = t4;
                                        break;
                                    }
                                }
                                if ((s32)m1 <= (s32)0x0u) {
                                    u64 v8 = At<u64>(loc20, 0x8);
                                    u64 v9 = At<u64>((void*)v8, 0x0);
                                    u64 v10 = At<u64>((void*)v9, 0x8);
                                    ((void (*)(u64))v10)(v8);
                                }
                            }
                            u32 v11 = (u32)At<u8>(loc30, 0x30);
                            if (v11 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        break;
                    } else {
                        u64 t7 = (u64)(l0 - 0x10ull);
                        if (l0 != 0x10ull) {
                            u64 nl0 = t7;
                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            At<u64>(loc30, 0x0) = t0;
                            break;
                        }
                    }
                }
            }
        }
        u64 v12 = self->mUnk20;
        new ((loc20 + 0x0)) Result(Fn_MakeShared7D2E50(v12));
        u64 v13 = At<u64>(loc20, 0x0);
        u64 v14 = At<u64>(loc20, 0x8);
        u64 v15 = self->mUnk38;
        At<u64>(loc0, 0x0) = v13;
        At<u64>(loc0, 0x8) = v14;
        for (;;) {
            u32 t8 = __atomic_load_n((u32*)((u8*)v14 + 0x8), __ATOMIC_ACQUIRE);
            u32 t9 = (u32)(t8 + 0x1u);
            u32 t10 = t8;
            u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v14 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t11 != 0) {
                continue;
            } else {
                break;
            }
        }
        new ((loc10 + 0x0)) Result(Fn_71003D9A80(v15, a1, (loc0 + 0x0), (loc68 + 0x0)));
        u64 v16 = At<u64>(loc0, 0x8);
        u32 m39;
        for (;;) {
            u32 t12 = __atomic_load_n((u32*)((u8*)v16 + 0x8), __ATOMIC_ACQUIRE);
            u32 t13 = (u32)(t12 - 0x1u);
            u32 t14 = t12;
            u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v16 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t15 != 0) {
                continue;
            } else {
                m39 = t13;
                break;
            }
        }
        if ((s32)m39 <= (s32)0x0u) {
            u64 v17 = At<u64>(loc0, 0x8);
            u64 v18 = At<u64>((void*)v17, 0x0);
            u64 v19 = At<u64>((void*)v18, 0x8);
            ((void (*)(u64))v19)(v17);
        }
        u64 v20 = At<u64>(loc10, 0x0);
        if (!(v20 == 0)) {
            u64 r10 = Fn_71007D2E0C(v20);
            if (!(r10 == 0)) {
                u64 v21 = At<u64>((void*)r10, 0xF0);
                u64 v22 = (u64)(s32)At<u32>((void*)r10, 0xE8);
                u64 m49;
                if ((u32)v22 == 0) {
                    u64 t16 = (u64)(v21 + (v22 << 2));
                    u64 m40;
                    if (v21 == t16) {
                        m40 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v23 = At<u64>((void*)r10, 0xB0);
                        u64 t17 = (u64)(v21 - v21);
                        u64 t18 = (u64)(v23 + t17);
                        m40 = t18;
                    }
                    m49 = m40;
                } else {
                    u64 t19 = (u64)(v22 << 2);
                    u64 m43;
                    u64 l2 = v21;
                    u64 l3 = t19;
                    for (;;) {
                        u32 v24 = At<u32>((void*)l2, 0x0);
                        if (v24 == 0x64BBBBECu) {
                            u64 t20 = (u64)&((f32*)(v21))[v22];
                            if ((u8*)l2 == (u8*)t20) {
                                m43 = (u64)(u64)G_71013CE3C0;
                                break;
                            } else {
                                u64 v25 = At<u64>((void*)r10, 0xB0);
                                u64 t21 = (u64)(l2 - v21);
                                u64 t22 = (u64)(v25 + t21);
                                m43 = t22;
                                break;
                            }
                        } else {
                            u64 t23 = (u64)(l3 - 0x4ull);
                            if (l3 != 0x4ull) {
                                u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                u64 nl3 = t23;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m43 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m49 = m43;
                }
                u32 v26 = At<u32>((void*)m49, 0x0);
                Fn_71007D2FD8(self, a1, (u64)v26);
            }
        }
        u64 v27 = At<u64>(loc10, 0x8);
        u32 m61;
        for (;;) {
            u32 t24 = __atomic_load_n((u32*)((u8*)v27 + 0x8), __ATOMIC_ACQUIRE);
            u32 t25 = (u32)(t24 - 0x1u);
            u32 t26 = t24;
            u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v27 + 0x8), &t26, t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t27 != 0) {
                continue;
            } else {
                m61 = t25;
                break;
            }
        }
        if ((s32)m61 <= (s32)0x0u) {
            u64 v28 = At<u64>(loc10, 0x8);
            u64 v29 = At<u64>((void*)v28, 0x0);
            u64 v30 = At<u64>((void*)v29, 0x8);
            ((void (*)(u64))v30)(v28);
        }
        u64 v31 = At<u64>(loc20, 0x8);
        u32 m64;
        for (;;) {
            u32 t28 = __atomic_load_n((u32*)((u8*)v31 + 0x8), __ATOMIC_ACQUIRE);
            u32 t29 = (u32)(t28 - 0x1u);
            u32 t30 = t28;
            u32 t31 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v31 + 0x8), &t30, t29, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t31 != 0) {
                continue;
            } else {
                m64 = t29;
                break;
            }
        }
        if ((s32)m64 <= (s32)0x0u) {
            u64 v32 = At<u64>(loc20, 0x8);
            u64 v33 = At<u64>((void*)v32, 0x0);
            u64 v34 = At<u64>((void*)v33, 0x8);
            ((void (*)(u64))v34)(v32);
        }
        u64 r14 = Fn_SharedArrays545428_D1Ev((loc68 + 0x0));
        m70 = r14;
    }
    return m70;
}
