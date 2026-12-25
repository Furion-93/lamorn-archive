// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017737E0[] __asm__("g_71017737E0");
extern u8 G_7101774F80[] __asm__("g_7101774F80");
void Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
void Fn_710036D114(void*, void*) __asm__("Fn_710036D114");
void Fn_CInputStream_Read(void*, u64, u64, u32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct ObjBACA7C {
    u8 mPad0[0xE];
    u8 mUnk0E;  // 0x0E
    u8 mPadF[0x1];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

u32 InitBACA7C(ObjBACA7C* self, u8* a1);

// 0x7100BACA7C
u32 InitBACA7C(ObjBACA7C* self, u8* a1) {
    alignas(8) u8 loc8[0x98];
    u32 v0 = (u32)self->mUnk0E;
    if (v0 != 0) {
        return 0x1;
    } else {
        u64 v1 = At<u64>(a1, 0x58);
        u32 v2 = At<u32>((void*)v1, 0x0);
        u32 m44;
        if ((s32)v2 < (s32)0x1u) {
            m44 = 0x1;
        } else {
            u64 v3 = (u64)(s32)self->mUnk10;
            u64 v4 = (u64)(s32)self->mUnk14;
            u64 v5 = At<u64>((void*)v1, 0x10);
            u32 t0 = (u32)((u32)v4 + (u32)v3);
            u64 m1;
            u64 l0 = 0x0;
            u64 l1 = 0x0;
            for (;;) {
                u64 t1 = (u64)((u8*)v5) + (l0 << 3);
                u64 v6 = At<u64>((void*)t1, 0x0);
                u32 v7 = (u32)At<u8>((void*)v6, 0x18);
                if (v7 == 0x3u) {
                    u32 v8 = At<u32>((void*)v6, 0x0);
                    if ((s32)v8 > (s32)(u32)v3) {
                        u32 t2 = (u32)(((u64)((u64)l0 + 0x1) >= (u64)v2) ? 1 : 0);
                        if ((u64)v2 != (u64)((u64)l0 + 0x1)) {
                            u64 nl0 = (u64)((u64)l0 + 0x1);
                            u64 nl1 = (u64)t2;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m1 = (u64)t2;
                            break;
                        }
                    } else {
                        u32 v9 = At<u32>((void*)v6, 0x4);
                        u32 t3 = (u32)(v9 + v8);
                        if ((s32)t0 <= (s32)t3) {
                            m1 = l1;
                            break;
                        } else {
                            u32 t4 = (u32)(((u64)((u64)l0 + 0x1) >= (u64)v2) ? 1 : 0);
                            if ((u64)v2 != (u64)((u64)l0 + 0x1)) {
                                u64 nl0 = (u64)((u64)l0 + 0x1);
                                u64 nl1 = (u64)t4;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m1 = (u64)t4;
                                break;
                            }
                        }
                    }
                } else {
                    u32 t5 = (u32)(((u64)((u64)l0 + 0x1) >= (u64)v2) ? 1 : 0);
                    if ((u64)v2 != (u64)((u64)l0 + 0x1)) {
                        u64 nl0 = (u64)((u64)l0 + 0x1);
                        u64 nl1 = (u64)t5;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m1 = (u64)t5;
                        break;
                    }
                }
            }
            u32 m38;
            if ((((u32)m1 >> 0) & 1) == 0) {
                u32 m32;
                u64 l3 = (u64)v2;
                u64 l4 = v5;
                for (;;) {
                    u64 v10 = At<u64>((void*)l4, 0x0);
                    u32 v11 = At<u32>((void*)v10, 0x0);
                    if ((s32)v11 > (s32)(u32)v3) {
                        u64 t6 = (u64)(l3 - 0x1ull);
                        if (l3 != 0x1ull) {
                            u64 nl3 = t6;
                            u64 nl4 = (u64)((u64)l4 + 0x8);
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            m32 = 0x0;
                            break;
                        }
                    } else {
                        u32 v12 = At<u32>((void*)v10, 0x4);
                        u32 t7 = (u32)(v12 + v11);
                        if (((s32)t7 > (s32)(u32)v3) ? (s32)t0 <= (s32)t7 : 0) {
                            u32 v13 = (u32)At<u8>((void*)v10, 0x18);
                            if (v13 != 0x3u) {
                                m32 = 0x0;
                                break;
                            } else {
                                u64 v14 = At<u64>((void*)v10, 0x20);
                                At<u64>(loc8, 0x10) = v4;
                                At<u64>(loc8, 0x18) = v4;
                                u64 v15 = self->mUnk20;
                                At<u8>(loc8, 0x2A) = 0x0;
                                At<u16>(loc8, 0x28) = 0x100;
                                u64 t8 = (u64)(v14 + v3);
                                At<u64>(loc8, 0x30) = 0x0;
                                At<u64>(loc8, 0x38) = 0x1;
                                At<u64>(loc8, 0x20) = t8;
                                At<void*>(loc8, 0x0) = G_7101774F80;
                                At<u64>(loc8, 0x8) = 0x0;
                                Fn_710036D114((loc8 + 0x40), (loc8 + 0x0));
                                u32 v16 = At<u32>((void*)v15, 0x0);
                                u64 v17 = At<u64>((void*)v15, 0x18);
                                u32 t9 = (u32)(v16 + (v16 << 1));
                                u32 t10 = (u32)(t9 << 2);
                                u64 t11 = (u64)(s32)t10;
                                Fn_CInputStream_Read((loc8 + 0x0), v17, t11, 0x0);
                                u32 v18 = At<u32>((void*)v15, 0x4);
                                u64 v19 = At<u64>((void*)v15, 0x20);
                                u32 t12 = (u32)(v18 + (v18 << 1));
                                u32 t13 = (u32)(t12 << 2);
                                u64 t14 = (u64)(s32)t13;
                                Fn_CInputStream_Read((loc8 + 0x0), v19, t14, 0x0);
                                u32 v20 = At<u32>((void*)v15, 0x0);
                                At<u8>((void*)v15, 0x40) = 0x1;
                                At<u32>((void*)v15, 0x10) = v20;
                                self->mUnk0E = 0x1;
                                At<void*>(loc8, 0x0) = G_71017737E0;
                                u32 v21 = (u32)At<u8>(loc8, 0x28);
                                if (!(v21 == 0)) {
                                    u32 v22 = (u32)At<u8>(loc8, 0x2A);
                                    u64 v23 = At<u64>(loc8, 0x20);
                                    if (v22 != 0) {
                                        Fn_71000FBF14(v23);
                                    } else {
                                        if (!(v23 == 0)) {
                                            HeapFreeSel((void*)v23);  // inline HeapFreeSel
                                        }
                                    }
                                }
                                m32 = 0x1;
                                break;
                            }
                        } else {
                            u64 t20 = (u64)(l3 - 0x1ull);
                            if (l3 != 0x1ull) {
                                u64 nl3 = t20;
                                u64 nl4 = (u64)((u64)l4 + 0x8);
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                m32 = 0x0;
                                break;
                            }
                        }
                    }
                }
                m38 = m32;
            } else {
                m38 = 0x1;
            }
            m44 = m38;
        }
        return m44;
    }
}
