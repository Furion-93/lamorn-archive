// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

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

u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");

struct ObjAB89C4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mUnk24;  // 0x24
};

void Fn_7100AB89C4(ObjAB89C4* self, u8* a1, u8* a2) __asm__("Fn_7100AB89C4");

// 0x7100AB89C4
void Fn_7100AB89C4(ObjAB89C4* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x78];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc8, 0x0) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc8, 0x0);  // cold
        m6 = v1;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t2 = (u32)(m6);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    if (!(t2 == 0)) {
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc8, 0x0) = 0x0;
            u32 m8;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(loc8, 0x0);
                m8 = v8;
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
                u32 t4 = (u32)__builtin_bswap32(m8);
                m9 = t4;
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc8, 0x0) = 0x0;
            u32 m13;
            u32 m14;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(loc8, 0x0);
                u32 v16 = At<u32>(a1, 0x38);
                u32 m10;
                if (v16 != 0) {
                    m10 = v15;
                } else {
                    u32 t5 = (u32)(u32)(((v15 >> 8) & 0x00FF00FF) | ((v15 & 0x00FF00FF) << 8));
                    m10 = t5;
                }
                m13 = v16;
                m14 = m10;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t6 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t6, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                u32 m11;
                if (v13 == 0) {
                    u32 t7 = (u32)(u32)(((v19 >> 8) & 0x00FF00FF) | ((v19 & 0x00FF00FF) << 8));
                    m11 = t7;
                } else {
                    m11 = v19;
                }
                m13 = v13;
                m14 = m11;
            }
            if (m9 == 0x1538557Au) {
                u32 v21 = (u32)At<u8>(a1, 0x29);
                At<u32>(loc8, 0x0) = 0x0;
                u32 m19;
                if (v21 == 0) {
                    Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
                    u32 v22 = At<u32>(loc8, 0x0);
                    u32 v23 = At<u32>(a1, 0x38);
                    u32 m15;
                    if (v23 != 0) {
                        m15 = v22;
                    } else {
                        u32 t8 = (u32)__builtin_bswap32(v22);
                        m15 = t8;
                    }
                    m19 = m15;
                } else {
                    u64 v24 = At<u64>(a1, 0x20);
                    u64 v25 = At<u64>(a1, 0x8);
                    u64 t9 = (u64)((u8*)v24) + v25;
                    u32 v26 = At<u32>((void*)t9, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v25 + 0x4;
                    u64 v27 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v27 + 0x4;
                    u32 m16;
                    if (m13 == 0) {
                        u32 t10 = (u32)__builtin_bswap32(v26);
                        m16 = t10;
                    } else {
                        m16 = v26;
                    }
                    m19 = m16;
                }
                self->mUnk20 = m19;
            } else {
                if (m9 == 0xF1702DA0u) {
                    u32 v28 = (u32)At<u8>(a1, 0x29);
                    At<u8>(loc8, 0x0) = 0x0;
                    u32 m21;
                    if (v28 == 0) {
                        Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0);
                        u32 v29 = (u32)At<u8>(loc8, 0x0);
                        m21 = v29;
                    } else {
                        u64 v30 = At<u64>(a1, 0x20);
                        u64 v31 = At<u64>(a1, 0x8);
                        u64 t11 = (u64)((u8*)v30) + v31;
                        u32 v32 = (u32)At<u8>((void*)t11, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v31 + 0x1;
                        u64 v33 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v33 + 0x1;
                        m21 = v32;
                    }
                    u32 t12 = (u32)((m21 != 0x0u) ? 1 : 0);
                    self->mUnk24 = (u8)t12;
                } else {
                    if (m9 != 0xCC6D4395u) {
                        u64 v34 = At<u64>(a1, 0x8);
                        if (m14 == 0) {
                            u64 v35 = At<u64>(a1, 0x30);
                            At<u64>(a1, 0x8) = v34;
                            u64 t13 = (u64)(v35 + (u64)m14);
                            At<u64>(a1, 0x30) = t13;
                        } else {
                            u64 v36 = At<u64>(a1, 0x10);
                            u64 l2 = (u64)m14;
                            u64 l3 = v34;
                            for (;;) {
                                u64 t14 = (u64)(v36 - l3);
                                u64 t15 = (u64)((l2 < t14) ? l2 : t14);
                                if (t15 == 0) {
                                    u64 v37 = At<u64>(a1, 0x0);
                                    u64 v38 = At<u64>((void*)v37, 0x20);
                                    u64 r5 = ((u64 (*)(void*, u64))v38)(a1, l2);
                                    if ((((u32)r5 >> 0) & 1) != 0) {
                                        u64 v39 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = l3;
                                        u64 t16 = (u64)(v39 + (u64)m14);
                                        At<u64>(a1, 0x30) = t16;
                                        break;
                                    } else {
                                        break;
                                    }
                                } else {
                                    u64 t17 = (u64)(t15 + l3);
                                    u64 t18 = (u64)(l2 - t15);
                                    if ((u8*)l2 != (u8*)t15) {
                                        u64 nl2 = t18;
                                        u64 nl3 = t17;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        u64 v40 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = t17;
                                        u64 t19 = (u64)(v40 + (u64)m14);
                                        At<u64>(a1, 0x30) = t19;
                                        break;
                                    }
                                }
                            }
                        }
                    } else {
                        u64 v41 = At<u64>(a2, 0x8);
                        new ((loc8 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v41));
                        u64 v42 = self->mUnk10;
                        u64 v43 = At<u64>(loc8, 0x8);
                        if (v42 == 0) {
                            u64 m33;
                            if (v42 != 0) {
                                u32 m29;
                                u32 t20 = __atomic_fetch_sub((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m29 = (u32)(t20 == 0x1u);
                                if (m29 != 0) {
                                    u64 v44 = self->mUnk10;
                                    if (!(v44 == 0)) {
                                        HeapFree((void*)v44);
                                    }
                                }
                                u64 v51 = At<u64>(loc8, 0x8);
                                m33 = v51;
                            } else {
                                m33 = v43;
                            }
                            u64 v52 = At<u64>(loc8, 0x0);
                            self->mUnk08 = v52;
                            self->mUnk10 = m33;
                            u64 v53 = At<u64>(loc8, 0x10);
                            self->mUnk18 = v53;
                            if (!(m33 == 0)) {
                                __atomic_add_fetch((u32*)((u8*)m33 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v54 = At<u64>(loc8, 0x8);
                                if (!(v54 == 0)) {
                                    u32 m38;
                                    u32 t33 = __atomic_fetch_sub((u32*)((u8*)v54 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m38 = (u32)(t33 != 0x1u);
                                    if (!(m38 != 0)) {
                                        u64 v55 = At<u64>(loc8, 0x8);
                                        if (!(v55 == 0)) {
                                            HeapFree((void*)v55);
                                        }
                                    }
                                }
                            }
                        } else {
                            if ((u8*)v42 == (u8*)v43) {
                                u64 v62 = At<u64>(loc8, 0x0);
                                self->mUnk08 = v62;
                                u64 v63 = At<u64>(loc8, 0x10);
                                self->mUnk18 = v63;
                                u32 m44;
                                u32 t42 = __atomic_fetch_sub((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m44 = (u32)(t42 != 0x1u);
                                if (!(m44 != 0)) {
                                    u64 v64 = At<u64>(loc8, 0x8);
                                    if (!(v64 == 0)) {
                                        HeapFree((void*)v64);
                                    }
                                }
                            } else {
                                u64 m54;
                                if (v42 != 0) {
                                    u32 m50;
                                    u32 t51 = __atomic_fetch_sub((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m50 = (u32)(t51 == 0x1u);
                                    if (m50 != 0) {
                                        u64 v71 = self->mUnk10;
                                        if (!(v71 == 0)) {
                                            HeapFree((void*)v71);
                                        }
                                    }
                                    u64 v78 = At<u64>(loc8, 0x8);
                                    m54 = v78;
                                } else {
                                    m54 = v43;
                                }
                                u64 v79 = At<u64>(loc8, 0x0);
                                self->mUnk08 = v79;
                                self->mUnk10 = m54;
                                u64 v80 = At<u64>(loc8, 0x10);
                                self->mUnk18 = v80;
                                if (!(m54 == 0)) {
                                    __atomic_add_fetch((u32*)((u8*)m54 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v81 = At<u64>(loc8, 0x8);
                                    if (!(v81 == 0)) {
                                        u32 m59;
                                        u32 t64 = __atomic_fetch_sub((u32*)((u8*)v81 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m59 = (u32)(t64 != 0x1u);
                                        if (!(m59 != 0)) {
                                            u64 v82 = At<u64>(loc8, 0x8);
                                            if (!(v82 == 0)) {
                                                HeapFree((void*)v82);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            u32 t73 = (u32)((u32)l1 + 0x1u);
            if (t73 != t2) {
                l1 = (u64)t73;
                continue;
            } else {
                break;
            }
        }
    }
}
