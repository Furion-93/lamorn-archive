// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_7100B50600(void*, u64) __asm__("Fn_7100B50600");
void Fn_AssetRef_C1ERKS_(void*, u64) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");

struct ObjB504EC {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

u32 InitB504EC(ObjB504EC* self, f32 f0);

// 0x7100B504EC
u32 InitB504EC(ObjB504EC* self, f32 f0) {
    alignas(8) u8 loc8[0x18];
    u64 v0 = (u64)(s32)self->mUnk08;
    u32 m11;
    if ((u32)v0 == 0) {
        u64 v1 = (u64)(s32)self->mUnk18;
        u32 m3;
        if ((u32)v1 != 0) {
            u64 v2 = self->mUnk20;
            u64 t0 = (u64)(v1 << 4);
            u32 m0;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = v2;
            u64 l3 = t0;
            for (;;) {
                u64 v3 = At<u64>((void*)l2, 0x0);
                u64 t1 = __atomic_load_n((u64*)((u8*)v3 + 0x38), __ATOMIC_ACQUIRE);
                if (t1 == 0) {
                    m0 = 0x0;
                    break;
                } else {
                    u64 v4 = At<u64>((void*)t1, 0x0);
                    if (v4 == 0) {
                        m0 = 0x0;
                        break;
                    } else {
                        Fn_7100B50600((loc8 + 0x0), l2);
                        u64 v5 = At<u64>(loc8, 0x10);
                        u64 v6 = At<u64>((void*)v5, 0x50);
                        u64 v7 = At<u64>((void*)v6, 0x0);
                        u64 v8 = At<u64>((void*)v7, 0x10);
                        u64 r1 = ((u64 (*)(u64))v8)(v6);
                        f32 r2 = Fn_7100019F00((loc8 + 0x0));
                        if ((((u32)r1 >> 0) & 1) == 0) {
                            m0 = 0x0;
                            break;
                        } else {
                            u64 t2 = (u64)(l3 - 0x10ull);
                            if (l3 == 0x10ull) {
                                m0 = 0x1;
                                break;
                            } else {
                                f32 nl0 = r2;
                                u64 nl1 = 0x1;
                                u64 nl2 = (u64)(u64)(u8*)l2 + 0x10;
                                u64 nl3 = t2;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            }
                        }
                    }
                }
            }
            m3 = m0;
        } else {
            m3 = 0x1;
        }
        m11 = m3;
    } else {
        u64 v9 = self->mUnk10;
        u64 t3 = (u64)(v0 << 4);
        u32 m8;
        f32 l4 = f0;
        u64 l5 = (u64)(u64)self;
        u64 l6 = v9;
        u64 l7 = t3;
        for (;;) {
            u64 v10 = At<u64>((void*)l6, 0x0);
            u64 t4 = __atomic_load_n((u64*)((u8*)v10 + 0x38), __ATOMIC_ACQUIRE);
            if (t4 == 0) {
                m8 = 0x0;
                break;
            } else {
                u64 v11 = At<u64>((void*)t4, 0x0);
                if (v11 == 0) {
                    m8 = 0x0;
                    break;
                } else {
                    Fn_AssetRef_C1ERKS_((loc8 + 0x0), l6);
                    u64 r4 = Fn_AssetRef_Get((loc8 + 0x0));
                    u64 v12 = At<u64>((void*)r4, 0x8);
                    At<u64>(loc8, 0x10) = v12;
                    u64 v13 = At<u64>((void*)v12, 0x50);
                    u64 v14 = At<u64>((void*)v13, 0x0);
                    u64 v15 = At<u64>((void*)v14, 0x10);
                    u64 r5 = ((u64 (*)(u64))v15)(v13);
                    f32 r6 = Fn_7100019F00((loc8 + 0x0));
                    if ((((u32)r5 >> 0) & 1) == 0) {
                        m8 = 0x0;
                        break;
                    } else {
                        u64 t5 = (u64)(l7 - 0x10ull);
                        if (l7 != 0x10ull) {
                            f32 nl4 = r6;
                            u64 nl5 = 0x0;
                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x10;
                            u64 nl7 = t5;
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            u64 v16 = (u64)(s32)self->mUnk18;
                            if ((u32)v16 != 0) {
                                u64 v17 = self->mUnk20;
                                u64 t6 = (u64)(v16 << 4);
                                u32 m5;
                                u64 l8 = v17;
                                u64 l9 = t6;
                                for (;;) {
                                    u64 v18 = At<u64>((void*)l8, 0x0);
                                    u64 t7 = __atomic_load_n((u64*)((u8*)v18 + 0x38), __ATOMIC_ACQUIRE);
                                    if (t7 == 0) {
                                        m5 = 0x0;
                                        break;
                                    } else {
                                        u64 v19 = At<u64>((void*)t7, 0x0);
                                        if (v19 == 0) {
                                            m5 = 0x0;
                                            break;
                                        } else {
                                            Fn_7100B50600((loc8 + 0x0), l8);
                                            u64 v20 = At<u64>(loc8, 0x10);
                                            u64 v21 = At<u64>((void*)v20, 0x50);
                                            u64 v22 = At<u64>((void*)v21, 0x0);
                                            u64 v23 = At<u64>((void*)v22, 0x10);
                                            u64 r8 = ((u64 (*)(u64))v23)(v21);
                                            Fn_7100019F00((loc8 + 0x0));
                                            if ((((u32)r8 >> 0) & 1) == 0) {
                                                m5 = 0x0;
                                                break;
                                            } else {
                                                u64 t8 = (u64)(l9 - 0x10ull);
                                                if (l9 == 0x10ull) {
                                                    m5 = 0x1;
                                                    break;
                                                } else {
                                                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x10;
                                                    u64 nl9 = t8;
                                                    l8 = nl8;
                                                    l9 = nl9;
                                                    continue;
                                                }
                                            }
                                        }
                                    }
                                }
                                m8 = m5;
                                break;
                            } else {
                                m8 = 0x1;
                                break;
                            }
                        }
                    }
                }
            }
        }
        m11 = m8;
    }
    return m11;
}
