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

extern u8 G_71013D4EE8[] __asm__("g_71013D4EE8");  // "<<+;"
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_Free(u64) __asm__("_Z4FreePv");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");

struct ObjC9EE20 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

void Fn_7100C9EE20(ObjC9EE20* self, u8* a1, u8* a2) __asm__("Fn_7100C9EE20");

// 0x7100C9EE20
void Fn_7100C9EE20(ObjC9EE20* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x18];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc8, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc8, 0x0);  // cold
        m6 = v1;  // cold
        m4 = r0;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
        m4 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t2 = (u32)(m6);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    if (!(t2 == 0)) {
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc8, 0x0) = 0x0;
            u32 m8;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);  // warm 1
                u32 v8 = At<u32>(loc8, 0x0);  // warm 1
                m8 = v8;  // warm 1
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m8 = v11;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m9;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m8);  // warm 1
                m9 = t4;  // warm 1
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc8, 0x0) = 0x0;
            u32 m11;
            u32 m12;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);  // warm 1
                u32 v15 = (u32)At<u16>(loc8, 0x0);  // warm 1
                u32 v16 = At<u32>(a1, 0x38);  // warm 1
                m11 = v16;  // warm 1
                m12 = v15;  // warm 1
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m11 = v13;
                m12 = v19;
            }
            u32 m13;
            if (m11 == 0) {
                u32 t6 = (u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));  // warm 1
                m13 = t6;  // warm 1
            } else {
                m13 = m12;
            }
            if (m9 == 0x99E6D699u) {
                u64 v21 = At<u64>(a2, 0x8);
                new ((loc8 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v21));
                u64 v22 = self->mUnk08;
                u64 v23 = At<u64>(loc8, 0x8);
                if (v22 == 0) {
                    u64 m17;
                    if (v22 != 0) {
                        u32 m16;
                        u32 t7 = __atomic_fetch_sub((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m16 = (u32)(t7 == 0x1u);
                        if (m16 != 0) {
                            u64 v24 = self->mUnk08;  // warm 1
                            Fn_Free(v24);  // warm 1
                        }
                        u64 v25 = At<u64>(loc8, 0x8);
                        m17 = v25;
                    } else {
                        m17 = v23;
                    }
                    u64 v26 = At<u64>(loc8, 0x0);
                    self->mUnk00 = v26;
                    self->mUnk08 = m17;
                    u64 v27 = At<u64>(loc8, 0x10);
                    self->mUnk10 = v27;
                    if (!(m17 == 0)) {
                        __atomic_add_fetch((u32*)((u8*)m17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v28 = At<u64>(loc8, 0x8);
                        if (!(v28 == 0)) {
                            u32 m22;
                            u32 t15 = __atomic_fetch_sub((u32*)((u8*)v28 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m22 = (u32)(t15 != 0x1u);
                            if (!(m22 != 0)) {
                                u64 v29 = At<u64>(loc8, 0x8);
                                Fn_Free(v29);
                            }
                        }
                    }
                } else {
                    if ((u8*)v23 == (u8*)v22) {
                        u64 v30 = At<u64>(loc8, 0x0);  // warm 1
                        self->mUnk00 = v30;  // warm 1
                        u64 v31 = At<u64>(loc8, 0x10);  // warm 1
                        self->mUnk10 = v31;  // warm 1
                        u32 m25;  // warm 1
                        u32 t19 = __atomic_fetch_sub((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                        m25 = (u32)(t19 != 0x1u);  // warm 1
                        if (!(m25 != 0)) {  // warm 1
                            u64 v32 = At<u64>(loc8, 0x8);  // warm 1
                            Fn_Free(v32);  // warm 1
                        }
                    } else {
                        u64 m29;
                        if (v22 != 0) {
                            u32 m28;
                            u32 t23 = __atomic_fetch_sub((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m28 = (u32)(t23 == 0x1u);
                            if (m28 != 0) {
                                u64 v33 = self->mUnk08;  // warm 1
                                Fn_Free(v33);  // warm 1
                            }
                            u64 v34 = At<u64>(loc8, 0x8);
                            m29 = v34;
                        } else {
                            m29 = v23;
                        }
                        u64 v35 = At<u64>(loc8, 0x0);
                        self->mUnk00 = v35;
                        self->mUnk08 = m29;
                        u64 v36 = At<u64>(loc8, 0x10);
                        self->mUnk10 = v36;
                        if (!(m29 == 0)) {
                            __atomic_add_fetch((u32*)((u8*)m29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v37 = At<u64>(loc8, 0x8);
                            if (!(v37 == 0)) {
                                u32 m34;
                                u32 t31 = __atomic_fetch_sub((u32*)((u8*)v37 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m34 = (u32)(t31 != 0x1u);
                                if (!(m34 != 0)) {
                                    u64 v38 = At<u64>(loc8, 0x8);
                                    Fn_Free(v38);
                                }
                            }
                        }
                    }
                }
            } else {
                if (m9 != 0xA92EAF2Cu) {
                    if (m9 != 0x7CBF6A72u) {
                        Fn_CInputStream_Skip(a1, (u64)m13);  // warm 1
                    } else {
                        u32 v39 = (u32)At<u8>(a1, 0x29);
                        At<u32>(loc8, 0x0) = 0x0;
                        u32 m36;
                        u32 m37;
                        if (v39 == 0) {
                            Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);  // warm 1
                            u32 v40 = At<u32>(loc8, 0x0);  // warm 1
                            u32 v41 = At<u32>(a1, 0x38);  // warm 1
                            m36 = v41;  // warm 1
                            m37 = v40;  // warm 1
                        } else {
                            u64 v42 = At<u64>(a1, 0x20);
                            u64 v43 = At<u64>(a1, 0x8);
                            u64 t35 = (u64)((u8*)v42) + v43;
                            u32 v44 = At<u32>((void*)t35, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v43 + 0x4;
                            u64 v45 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v45 + 0x4;
                            m36 = m11;
                            m37 = v44;
                        }
                        u32 m38;
                        if (m36 == 0) {
                            u32 t36 = (u32)__builtin_bswap32(m37);  // warm 1
                            m38 = t36;  // warm 1
                        } else {
                            m38 = m37;
                        }
                        self->mUnk1C = m38;
                    }
                } else {
                    u32 v46 = (u32)At<u8>(a1, 0x29);
                    At<u32>(loc8, 0x0) = 0x0;
                    u32 m42;
                    u32 m43;
                    if (v46 == 0) {
                        Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);  // warm 1
                        u32 v47 = At<u32>(loc8, 0x0);  // warm 1
                        u32 v48 = At<u32>(a1, 0x38);  // warm 1
                        m42 = v48;  // warm 1
                        m43 = v47;  // warm 1
                    } else {
                        u64 v49 = At<u64>(a1, 0x20);
                        u64 v50 = At<u64>(a1, 0x8);
                        u64 t37 = (u64)((u8*)v49) + v50;
                        u32 v51 = At<u32>((void*)t37, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v50 + 0x4;
                        u64 v52 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v52 + 0x4;
                        m42 = m11;
                        m43 = v51;
                    }
                    u32 m44;
                    if (m42 == 0) {
                        u32 t38 = (u32)__builtin_bswap32(m43);  // warm 1
                        m44 = t38;  // warm 1
                    } else {
                        m44 = m43;
                    }
                    u64 m50;
                    u64 l2 = 0x3;
                    u64 l3 = (u64)(u64)G_71013D4EE8;
                    for (;;) {
                        u64 t39 = (u64)(l2 >> 1);
                        u64 t40 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                        u64 t41 = (u64)(l2 + t40);
                        u64 t42 = (u64)&((u64*)(l3))[t39];
                        u32 v53 = At<u32>((void*)t42, 0x0);
                        u64 t43 = (u64)((v53 < m44) ? t41 : t39);
                        u64 t44 = (u64)((v53 < m44) ? (u64)((u64)t42 + 0x8) : l3);
                        if ((s64)t43 > (s64)0x0ull) {
                            u64 nl2 = t43;
                            u64 nl3 = t44;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m50 = t44;
                            break;
                        }
                    }
                    u32 m53;
                    if (m50 == (u64)(u64)(G_71013D4EE8 + 0x18)) {
                        m53 = 0x0;  // warm 1
                    } else {
                        u32 v54 = At<u32>((void*)m50, 0x0);
                        u32 m51;
                        if (v54 > m44) {
                            m51 = 0x0;  // warm 1
                        } else {
                            u32 v55 = At<u32>((void*)m50, 0x4);
                            m51 = v55;
                        }
                        m53 = m51;
                    }
                    self->mUnk18 = m53;
                }
            }
            u32 t45 = (u32)((u32)l1 + 0x1u);
            if (t45 != t2) {
                l1 = (u64)t45;
                continue;
            } else {
                break;
            }
        }
    }
}
