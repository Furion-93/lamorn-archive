// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj126BF64 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x548];
    u64 mUnk570;  // 0x570
    u8 mPad578[0x90];
    u32 mUnk608;  // 0x608
};

u64 Fn_710126BF64(Obj126BF64* self, u8* a1) __asm__("Fn_710126BF64");

// 0x710126BF64
u64 Fn_710126BF64(Obj126BF64* self, u8* a1) {
    alignas(4) u8 loc4[0xC];
    u32 v0 = self->mUnk608;
    void* m36;
    if ((u32)(v0 + 0x1u) == 0) {
        m36 = a1;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (!(v1 == 0)) {
            u32 v2 = At<u32>((void*)v1, 0x18);
            if (!(v2 != v0)) {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                if (!(t3 != 0x2u)) {
                    u64 v4 = At<u64>((void*)v1, 0x20);
                    if (!(v4 == 0)) {
                        u64 v5 = At<u64>((void*)v4, 0xF0);
                        u64 v6 = (u64)(s32)At<u32>((void*)v4, 0xE8);
                        u8* m12;
                        if ((u32)v6 == 0) {
                            u64 t4 = (u64)(v5 + (v6 << 2));
                            u8* m1;
                            if (v5 == t4) {
                                m1 = (u8*)((u64)(u64)G_71013CE3C0);
                            } else {
                                u64 v7 = At<u64>((void*)v4, 0xB0);
                                u64 t5 = (u64)(v5 - v5);
                                u64 t6 = (u64)(v7 + t5);
                                m1 = (u8*)(t6);
                            }
                            m12 = m1;
                        } else {
                            u64 t7 = (u64)(v6 << 2);
                            u8* m5;
                            u8* l0 = (u8*)(v5);
                            u64 l1 = t7;
                            for (;;) {
                                u64 t11 = (u64)(l1 - 0x4ull);
                                u8* nl0 = (u8*)((u64)(u64)l0 + 0x4);
                                u32 v8 = At<u32>(l0, 0x0);
                                if (v8 == 0xBB5E2061u) {
                                    u64 t8 = (u64)&((f32*)(v5))[v6];
                                    if (l0 == (u8*)t8) {
                                        m5 = (u8*)((u64)(u64)G_71013CE3C0);
                                        break;
                                    } else {
                                        u64 v9 = At<u64>((void*)v4, 0xB0);
                                        u64 t9 = (u64)((u64)l0 - v5);
                                        u64 t10 = (u64)(v9 + t9);
                                        m5 = (u8*)(t10);
                                        break;
                                    }
                                } else {
                                    if (l1 != 0x4ull) {
                                        u64 nl1 = t11;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        m5 = (u8*)((u64)(u64)G_71013CE3C0);
                                        break;
                                    }
                                }
                            }
                            m12 = m5;
                        }
                        u32 v10 = At<u32>(m12, 0x0);
                        if (!((u32)(v10 + 0x1u) == 0)) {
                            u64 t12 = (u64)((u64)v10 & 0x1FFFFull);
                            u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];
                            u64 v11 = At<u64>((void*)t14, 0x0);
                            if (!(v11 == 0)) {
                                u32 v12 = At<u32>((void*)v11, 0x18);
                                if (!(v12 != v10)) {
                                    u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
                                    u32 t15 = (u32)(v13 & 0x6u);
                                    if (!(t15 != 0x2u)) {
                                        At<u32>((void*)v11, 0x478) = 0x0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        m36 = a1;
    }
    u64 v14 = self->mUnk570;
    At<u64>(loc4, 0x0) = 0x30000000C;
    At<u8>(loc4, 0x8) = 0x1;
    u64 m66;
    if (v14 == 0) {
        m66 = (u64)(u64)self;
    } else {
        u64 v15 = self->mUnk20;
        u64 v16 = At<u64>((void*)v14, 0x18);
        u32 v17 = At<u32>((void*)v15, 0x18);
        u64 v18 = At<u64>((void*)v14, 0x8);
        u64 v19 = At<u64>((void*)v14, 0x10);
        u64 m60;
        if (v18 != 0) {
            u64 t16 = (u64)(v16 & 0x1ull);
            u64 t17 = (u64)(v18 + (u64)((s64)v16 >> 1));
            u64 m38;
            if (t16 == 0) {
                m38 = v19;
            } else {
                u64 v20 = At<u64>((void*)t17, 0x0);
                u64 t18 = (u64)((u8*)v20) + v19;
                u64 v21 = At<u64>((void*)t18, 0x0);
                m38 = v21;
            }
            u64 r0 = ((u64 (*)(u64, void*, u64, void*))m38)(t17, m36, (u64)v17, (loc4 + 0x0));
            m60 = r0;
        } else {
            u64 t19 = (u64)(v16 & 0x1ull);
            u64 t20 = (u64)(t19 | v19);
            u32 t21 = (u32)(((v16 != 0x0ull) ? t20 == 0x0ull : 1) ? 1 : 0);
            u64 m54;
            if (v19 != 0) {
                u64 t22 = (u64)(v18 + (u64)((s64)v16 >> 1));
                u64 m40;
                if (t19 == 0) {
                    m40 = v19;
                } else {
                    u64 v22 = At<u64>((void*)t22, 0x0);
                    u64 t23 = (u64)((u8*)v22) + v19;
                    u64 v23 = At<u64>((void*)t23, 0x0);
                    m40 = v23;
                }
                u64 r1 = ((u64 (*)(u64, void*, u64, void*))m40)(t22, m36, (u64)v17, (loc4 + 0x0));
                m54 = r1;
            } else {
                u64 v24 = At<u64>((void*)v14, 0x20);
                u64 m48;
                if ((t21 != 0x0u) ? v24 != 0x0ull : 1) {
                    u64 t24 = (u64)(v18 + (u64)((s64)v16 >> 1));
                    u64 m42;
                    if (t19 == 0) {
                        m42 = v19;
                    } else {
                        u64 v25 = At<u64>((void*)t24, 0x0);
                        u64 t25 = (u64)((u8*)v25) + v19;
                        u64 v26 = At<u64>((void*)t25, 0x0);
                        m42 = v26;
                    }
                    u64 r2 = ((u64 (*)(u64, void*, u64, void*))m42)(t24, m36, (u64)v17, (loc4 + 0x0));
                    m48 = r2;
                } else {
                    m48 = (u64)(u64)self;
                }
                m54 = m48;
            }
            m60 = m54;
        }
        m66 = m60;
    }
    return m66;
}
