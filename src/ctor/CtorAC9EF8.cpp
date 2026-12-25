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

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
Result Fn_71002EDCB0(void*, u32, u64) __asm__("Fn_71002EDCB0");
u64 Fn_CInputStream_Read(void*, void*, u32, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct ObjAC9EF8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
};

void Fn_7100AC9EF8(ObjAC9EF8* self, u8* a1, u64 a2) __asm__("Fn_7100AC9EF8");

// 0x7100AC9EF8
void Fn_7100AC9EF8(ObjAC9EF8* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x0);  // cold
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
        u64 v7 = At<u64>(G_7101822E08, 0);
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x0) = 0x0;
            u32 m8;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                u32 v9 = At<u32>(frame, 0x0);
                m8 = v9;
            } else {
                u64 v10 = At<u64>(a1, 0x20);
                u64 v11 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v10) + v11;
                u32 v12 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
                u64 v13 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
                m8 = v12;
            }
            u32 v14 = At<u32>(a1, 0x38);
            u32 m9;
            if (v14 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m8);
                m9 = t4;
            } else {
                m9 = m8;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x0) = 0x0;
            u32 m12;
            u32 m11;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x0), 0x2, 0x0);
                u32 v16 = (u32)At<u16>(frame, 0x0);
                u32 v17 = At<u32>(a1, 0x38);
                m12 = v16;
                m11 = v17;
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m12 = v20;
                m11 = v14;
            }
            u32 t7 = (u32)(m12);
            if (!((m11 != 0x0u)))  // cold
                t7 = (u32)((u32)((u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8))));  // cold
            if (m9 == 0x7CA864A1u) {
                u32 v22 = (u32)At<u8>(a1, 0x29);
                At<u32>(frame, 0x0) = 0x0;
                u32 m17;
                if (v22 == 0) {
                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                    u32 v23 = At<u32>(frame, 0x0);
                    u32 v24 = At<u32>(a1, 0x38);
                    u32 m13;
                    if (v24 != 0) {
                        m13 = v23;
                    } else {
                        u32 t8 = (u32)__builtin_bswap32(v23);
                        m13 = t8;
                    }
                    m17 = m13;
                } else {
                    u64 v25 = At<u64>(a1, 0x20);
                    u64 v26 = At<u64>(a1, 0x8);
                    u64 t9 = (u64)((u8*)v25) + v26;
                    u32 v27 = At<u32>((void*)t9, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                    u64 v28 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v28 + 0x4;
                    u32 m14;
                    if (m11 == 0) {
                        u32 t10 = (u32)__builtin_bswap32(v27);
                        m14 = t10;
                    } else {
                        m14 = v27;
                    }
                    m17 = m14;
                }
                self->mUnk18 = m17;
            } else {
                if (m9 != 0x9BDA403Au) {
                    u64 v29 = At<u64>(a1, 0x8);
                    if (t7 == 0) {
                        u64 v30 = At<u64>(a1, 0x30);
                        At<u64>(a1, 0x8) = v29;
                        u64 t11 = (u64)(v30 + (u64)t7);
                        At<u64>(a1, 0x30) = t11;
                    } else {
                        u64 v31 = At<u64>(a1, 0x10);
                        u64 l2 = (u64)t7;
                        u64 l3 = v29;
                        for (;;) {
                            u64 t12 = (u64)(v31 - l3);
                            u64 t13 = (u64)((l2 < t12) ? l2 : t12);
                            if (t13 == 0) {
                                u64 v32 = At<u64>(a1, 0x0);
                                u64 v33 = At<u64>((void*)v32, 0x20);
                                u64 r4 = ((u64 (*)(void*, u64))v33)(a1, l2);
                                if ((((u32)r4 >> 0) & 1) != 0) {
                                    u64 v34 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = l3;
                                    u64 t14 = (u64)(v34 + (u64)t7);
                                    At<u64>(a1, 0x30) = t14;
                                    break;
                                } else {
                                    break;
                                }
                            } else {
                                u64 t15 = (u64)(t13 + l3);
                                u64 t16 = (u64)(l2 - t13);
                                if ((u8*)l2 != (u8*)t13) {
                                    u64 nl2 = t16;
                                    u64 nl3 = t15;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    u64 v35 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = t15;
                                    u64 t17 = (u64)(v35 + (u64)t7);
                                    At<u64>(a1, 0x30) = t17;
                                    break;
                                }
                            }
                        }
                    }
                } else {
                    u32 v36 = (u32)At<u8>(a1, 0x29);
                    At<u32>(frame, 0x0) = 0x0;
                    if (v36 == 0) {
                        Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                        u32 v37 = At<u32>(frame, 0x0);
                        u32 v38 = At<u32>(a1, 0x38);
                        if (v38 != 0) {
                            if (v37 == 0) {
                                At<u64>(frame, 0x0) = 0x0;
                                At<u64>(frame, 0x8) = v7;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            } else {
                                new ((frame + 0x0)) Result(Fn_71002EDCB0(a1, (u64)v37, a2));
                            }
                        } else {
                            u32 t22 = (u32)__builtin_bswap32(v37);
                            if (t22 != 0) {
                                new ((frame + 0x0)) Result(Fn_71002EDCB0(a1, (u64)t22, a2));
                            } else {
                                At<u64>(frame, 0x0) = 0x0;
                                At<u64>(frame, 0x8) = v7;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            }
                        }
                    } else {
                        u64 v39 = At<u64>(a1, 0x20);
                        u64 v40 = At<u64>(a1, 0x8);
                        u64 t27 = (u64)((u8*)v39) + v40;
                        u32 v41 = At<u32>((void*)t27, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v40 + 0x4;
                        u64 v42 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v42 + 0x4;
                        if (m11 == 0) {
                            u32 t28 = (u32)__builtin_bswap32(v41);
                            if (t28 != 0) {
                                new ((frame + 0x0)) Result(Fn_71002EDCB0(a1, (u64)t28, a2));
                            } else {
                                At<u64>(frame, 0x0) = 0x0;
                                At<u64>(frame, 0x8) = v7;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            }
                        } else {
                            if (v41 == 0) {
                                At<u64>(frame, 0x0) = 0x0;
                                At<u64>(frame, 0x8) = v7;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            } else {
                                new ((frame + 0x0)) Result(Fn_71002EDCB0(a1, (u64)v41, a2));
                            }
                        }
                    }
                    u64 v43 = At<u64>(frame, 0x0);
                    u64 v44 = At<u64>(frame, 0x8);
                    __atomic_add_fetch((u32*)((u8*)v44 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v45 = self->mUnk08;
                    u64 m38;
                    if ((u8*)v45 == (u8*)v43) {
                        m38 = v44;
                    } else {
                        u64 v46 = self->mUnk10;
                        u32 m34;
                        u32 t42 = __atomic_sub_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m34 = t42;
                        if ((s32)m34 <= (s32)0x0u) {
                            u64 v47 = self->mUnk10;
                            u64 v48 = At<u64>((void*)v47, 0x0);
                            u64 v49 = At<u64>((void*)v48, 0x8);
                            ((void (*)(u64, u32))v49)(v47, 0x0);
                        }
                        self->mUnk08 = v43;
                        self->mUnk10 = v44;
                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m38 = v7;
                    }
                    u32 m42;
                    u32 t50 = __atomic_sub_fetch((u32*)((u8*)m38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m42 = t50;
                    if ((s32)m42 <= (s32)0x0u) {
                        u64 v50 = At<u64>((void*)m38, 0x0);
                        u64 v51 = At<u64>((void*)v50, 0x8);
                        ((void (*)(u64, u32))v51)(m38, 0x0);
                    }
                    u64 v52 = At<u64>(frame, 0x8);
                    u32 m44;
                    u32 t54 = __atomic_sub_fetch((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m44 = t54;
                    if (!((s32)m44 > (s32)0x0u)) {
                        u64 v53 = At<u64>(frame, 0x8);
                        u64 v54 = At<u64>((void*)v53, 0x0);
                        u64 v55 = At<u64>((void*)v54, 0x8);
                        ((void (*)(u64, u32))v55)(v53, 0x0);
                    }
                }
            }
            u32 t57 = (u32)((u32)l1 + 0x1u);
            if (t57 != t2) {
                l1 = (u64)t57;
                continue;
            } else {
                break;
            }
        }
    }
}
