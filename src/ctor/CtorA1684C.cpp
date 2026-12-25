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

extern u8 G_71013BF994[] __asm__("g_71013BF994");
u64 Fn_710027F33C(void*) __asm__("Fn_710027F33C");
u64 Fn_71004DB120(void*) __asm__("Fn_71004DB120");
u64 Fn_71004DB12C(u64) __asm__("Fn_71004DB12C");
u64 Fn_7100A16BBC(u64) __asm__("Fn_7100A16BBC");
u64 Fn_7100A16FE0(void*) __asm__("Fn_7100A16FE0");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_InitA16D80(u64, void*, void*, void*) __asm__("_Z10InitA16D80P9ObjA16D80PhS1_S1_");
Result Fn_InitF113F4(void*, void*, void*) __asm__("_Z10InitF113F4P9ObjF113F4mPh");
u64 Fn_IsPositive5339D0(u64, u64) __asm__("_Z16IsPositive5339D0P11Table5339D0PKj");
u64 Fn_SortedTableA16B14_Find(u64, void*) __asm__("_ZNK17SortedTableA16B144FindEPKj");
void Fn_String_aSERKS_(void*, void*) __asm__("_ZN6StringaSERKS_");

struct ObjA1684C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
};

u64 Fn_7100A1684C(ObjA1684C* self, u8* a1) __asm__("Fn_7100A1684C");

// 0x7100A1684C
u64 Fn_7100A1684C(ObjA1684C* self, u8* a1) {
    alignas(8) u8 loc8[0x10];
    alignas(8) u8 loc18[0x128];
    u64 r0 = Fn_710027F33C(a1);
    u64 t0 = (u64)((u8*)r0) + 0x81C08ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = self->mUnk30;
    u64 r1 = Fn_SortedTableA16B14_Find(v0, (u8*)v1 + 0x4C);
    u32 v2 = At<u32>((void*)r1, 0x0);
    u64 m32;
    if (v2 == 0x1344B4AAu) {
        m32 = r1;
    } else {
        u64 v3 = self->mUnk30;
        u64 v4 = (u64)(s32)At<u32>((void*)v3, 0x90);
        u64 m29;
        if ((u32)v4 == 0) {
            m29 = r1;
        } else {
            u64 v5 = At<u64>((void*)v3, 0x98);
            u64 t1 = (u64)((u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x58u);
            u64 m25;
            u64 l0 = (u64)((u64)v5 + 0x30);
            u64 l1 = t1;
            for (;;) {
                u32 v6 = At<u32>((void*)l0, -0x30);
                if (v6 != v2) {
                    u64 t2 = (u64)(l1 - 0x58ull);
                    if (l1 != 0x58ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x58);
                        u64 nl1 = t2;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m25 = r1;
                        break;
                    }
                } else {
                    u64 v7 = (u64)(s32)self->mUnk38;
                    if ((u32)v7 != 0) {
                        u64 v8 = self->mUnk40;
                        u64 t3 = (u64)(v8 + (v7 << 2));
                        u64 m21;
                        u64 l2 = t3;
                        u64 l3 = v8;
                        u64 l4 = (u64)(u64)G_71013BF994;
                        for (;;) {
                            u32 v9 = At<u32>((void*)l3, 0x0);
                            u64 r2 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v9);
                            u64 r3 = Fn_7100A16BBC(r2);
                            u64 m19;
                            u64 m20;
                            u64 m17;
                            if (r3 == 0) {
                                m19 = l2;
                                m20 = l4;
                                m17 = r3;
                            } else {
                                u64 v10 = At<u64>((void*)r3, 0x30);
                                At<u64>(loc8, 0x8) = l2;
                                u32 v11 = At<u32>((void*)v10, 0x8);
                                At<u64>(loc18, 0x38) = l4;
                                At<u64>(loc18, 0x40) = 0x0;
                                At<u64>(loc18, 0x48) = 0x0;
                                At<u32>(loc18, 0x50) = 0x1344B4AA;
                                At<u64>(loc18, 0x54) = 0x0;
                                At<u64>(loc18, 0x5C) = 0x0;
                                At<u64>(loc18, 0x78) = 0x0;
                                At<u16>(loc18, 0x80) = 0x0;
                                At<u32>(loc18, 0x88) = 0x1344B4AA;
                                At<u64>(loc18, 0x8C) = 0x0;
                                At<u64>(loc18, 0x94) = 0x0;
                                At<u64>(loc18, 0xB0) = 0x0;
                                At<u16>(loc18, 0xB8) = 0x0;
                                At<u64>(loc18, 0x68) = l4;
                                At<u64>(loc18, 0x70) = 0x0;
                                At<u64>(loc18, 0xA0) = l4;
                                At<u64>(loc18, 0xA8) = 0x0;
                                u64 v12 = (u64)(s32)At<u32>((void*)l0, -0x8);
                                if (!((u32)v12 == 0)) {
                                    u64 v13 = At<u64>((void*)l0, 0x0);
                                    u64 t4 = (u64)((u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0x54u);
                                    u64 l5 = (u64)((u64)v13 + 0x3C);
                                    u64 l6 = t4;
                                    for (;;) {
                                        u32 v14 = At<u32>((void*)l5, -0x3C);
                                        if (v14 == v11) {
                                            At<void*>(loc8, 0x0) = (loc18 + 0x88);
                                            u64 r4 = Fn_71004DB120(a1);
                                            u64 r5 = Fn_71004DB12C(r4);
                                            u32 v15 = At<u32>((void*)l5, 0x0);
                                            if (v15 != 0x1344B4AAu) {
                                                u64 r6 = Fn_IsPositive5339D0(r5, l5);
                                                if (!((((u32)r6 >> 0) & 1) != 0)) {
                                                    u64 v16 = self->mUnk30;
                                                    Fn_String_aSERKS_((loc18 + 0x38), (u8*)v16 + 0x20);
                                                }
                                            }
                                            new ((loc18 + 0x0)) Result(Fn_InitF113F4(self, a1, (u8*)l5 - 0x28));
                                            u64 v17 = At<u64>(loc18, 0x0);
                                            u64 v18 = At<u64>(loc18, 0x8);
                                            At<u64>(loc18, 0x50) = v17;
                                            At<u64>(loc18, 0x58) = v18;
                                            u32 v19 = At<u32>(loc18, 0x10);
                                            At<u32>(loc18, 0x60) = v19;
                                            u64 v20 = At<u64>(loc18, 0x70);
                                            if (v20 != 0) {
                                                u32 m6;
                                                u32 t5 = __atomic_fetch_sub((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                m6 = (u32)(t5 != 0x1u);
                                                if (!(m6 != 0)) {
                                                    u64 v21 = At<u64>(loc18, 0x70);
                                                    Fn_Free(v21);
                                                }
                                            }
                                            u64 v22 = At<u64>(loc18, 0x18);
                                            u64 v23 = At<u64>(loc18, 0x20);
                                            u64 v24 = At<u64>(loc18, 0x28);
                                            At<u64>(loc18, 0x68) = v22;
                                            At<u64>(loc18, 0x70) = v23;
                                            u32 v25 = (u32)At<u16>(loc18, 0x30);
                                            At<u64>(loc18, 0x78) = v24;
                                            At<u16>(loc18, 0x80) = (u16)v25;
                                            new ((loc18 + 0x0)) Result(Fn_InitF113F4(self, a1, (u8*)l5 - 0x14));
                                            u64 v26 = At<u64>(loc18, 0x0);
                                            u64 v27 = At<u64>(loc18, 0x8);
                                            u64 v28 = At<u64>(loc8, 0x0);
                                            At<u64>((void*)v28, 0x0) = v26;
                                            At<u64>((void*)v28, 0x8) = v27;
                                            u32 v29 = At<u32>(loc18, 0x10);
                                            At<u32>((void*)v28, 0x10) = v29;
                                            u64 v30 = At<u64>(loc18, 0xA8);
                                            if (v30 != 0) {
                                                u32 m9;
                                                u32 t9 = __atomic_fetch_sub((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                m9 = (u32)(t9 != 0x1u);
                                                if (!(m9 != 0)) {
                                                    u64 v31 = At<u64>(loc18, 0xA8);
                                                    Fn_Free(v31);
                                                }
                                            }
                                            u64 v32 = At<u64>(loc18, 0x18);
                                            u64 v33 = At<u64>(loc18, 0x20);
                                            u64 v34 = At<u64>(loc18, 0x28);
                                            At<u64>(loc18, 0xA0) = v32;
                                            At<u64>(loc18, 0xA8) = v33;
                                            u32 v35 = (u32)At<u16>(loc18, 0x30);
                                            At<u64>(loc18, 0xB0) = v34;
                                            At<u16>(loc18, 0xB8) = (u16)v35;
                                            break;
                                        } else {
                                            u64 t13 = (u64)(l6 - 0x54ull);
                                            if (l6 != 0x54ull) {
                                                u64 nl5 = (u64)((u64)l5 + 0x54);
                                                u64 nl6 = t13;
                                                l5 = nl5;
                                                l6 = nl6;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                }
                                Fn_InitA16D80(r3, a1, self, (loc18 + 0x38));
                                u64 r13 = Fn_7100A16FE0((loc18 + 0x38));
                                u64 v36 = At<u64>(loc8, 0x8);
                                m19 = v36;
                                m20 = (u64)(u64)G_71013BF994;
                                m17 = r13;
                            }
                            if ((u64)((u64)l3 + 0x4) == m19) {
                                m21 = m17;
                                break;
                            } else {
                                u64 nl2 = m19;
                                u64 nl3 = (u64)((u64)l3 + 0x4);
                                u64 nl4 = m20;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            }
                        }
                        m25 = m21;
                        break;
                    } else {
                        m25 = r1;
                        break;
                    }
                }
            }
            m29 = m25;
        }
        m32 = m29;
    }
    return m32;
}
