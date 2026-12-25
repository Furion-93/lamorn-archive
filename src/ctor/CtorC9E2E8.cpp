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

u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");

struct ObjC9E2E8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

void Fn_7100C9E2E8(ObjC9E2E8* self, u8* a1, u8* a2) __asm__("Fn_7100C9E2E8");

// 0x7100C9E2E8
void Fn_7100C9E2E8(ObjC9E2E8* self, u8* a1, u8* a2) {
    alignas(4) u8 loc4[0x4];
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
                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);  // cold
                u32 v8 = At<u32>(loc8, 0x0);  // cold
                m8 = v8;  // cold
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
                u32 t4 = (u32)__builtin_bswap32(m8);  // cold
                m9 = t4;  // cold
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc8, 0x0) = 0x0;
            u32 m11;
            u32 m13;
            u32 m12;
            if (v14 == 0) {
                At<u32>(loc4, 0x0) = m9;  // cold
                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);  // cold
                u32 v15 = At<u32>(loc4, 0x0);  // cold
                u32 v16 = (u32)At<u16>(loc8, 0x0);  // cold
                u32 v17 = At<u32>(a1, 0x38);  // cold
                m11 = v17;  // cold
                m13 = v16;  // cold
                m12 = v15;  // cold
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m11 = v13;
                m13 = v20;
                m12 = m9;
            }
            u32 m14;
            if (m11 == 0) {
                u32 t6 = (u32)(u32)(((m13 >> 8) & 0x00FF00FF) | ((m13 & 0x00FF00FF) << 8));  // cold
                m14 = t6;  // cold
            } else {
                m14 = m13;
            }
            if (m12 == 0xEABDB583u) {
                Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                u64 v22 = At<u64>(loc8, 0x0);
                u64 v23 = At<u64>(loc8, 0x8);
                self->mUnk00 = v22;
                self->mUnk08 = v23;
                u32 v24 = At<u32>(loc8, 0x10);
                self->mUnk10 = v24;
            } else {
                if (m12 != 0x3C12D10Fu) {
                    if (m12 != 0xF5ED5A66u) {
                        Fn_CInputStream_Skip(a1, (u64)m14);  // cold
                    } else {
                        u64 v25 = At<u64>(a2, 0x8);
                        new ((loc8 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v25));
                        u64 v26 = self->mUnk38;
                        u64 v27 = At<u64>(loc8, 0x8);
                        if (v26 == 0) {
                            u64 m18;
                            if (v26 != 0) {
                                u32 m17;
                                u32 t7 = __atomic_fetch_sub((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m17 = (u32)(t7 == 0x1u);
                                if (m17 != 0) {
                                    u64 v28 = self->mUnk38;  // cold
                                    Fn_Free(v28);  // cold
                                }
                                u64 v29 = At<u64>(loc8, 0x8);
                                m18 = v29;
                            } else {
                                m18 = v27;
                            }
                            u64 v30 = At<u64>(loc8, 0x0);
                            self->mUnk30 = v30;
                            self->mUnk38 = m18;
                            u64 v31 = At<u64>(loc8, 0x10);
                            self->mUnk40 = v31;
                            if (!(m18 == 0)) {
                                __atomic_add_fetch((u32*)((u8*)m18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v32 = At<u64>(loc8, 0x8);
                                if (!(v32 == 0)) {
                                    u32 m23;
                                    u32 t15 = __atomic_fetch_sub((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m23 = (u32)(t15 != 0x1u);
                                    if (!(m23 != 0)) {
                                        u64 v33 = At<u64>(loc8, 0x8);
                                        Fn_Free(v33);
                                    }
                                }
                            }
                        } else {
                            if (v26 == v27) {
                                u64 v34 = At<u64>(loc8, 0x0);
                                self->mUnk30 = v34;
                                u64 v35 = At<u64>(loc8, 0x10);
                                self->mUnk40 = v35;
                                u32 m26;
                                u32 t19 = __atomic_fetch_sub((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m26 = (u32)(t19 != 0x1u);
                                if (!(m26 != 0)) {
                                    u64 v36 = At<u64>(loc8, 0x8);
                                    Fn_Free(v36);
                                }
                            } else {
                                u64 m30;
                                if (v26 != 0) {
                                    u32 m29;
                                    u32 t23 = __atomic_fetch_sub((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m29 = (u32)(t23 == 0x1u);
                                    if (m29 != 0) {
                                        u64 v37 = self->mUnk38;  // cold
                                        Fn_Free(v37);  // cold
                                    }
                                    u64 v38 = At<u64>(loc8, 0x8);
                                    m30 = v38;
                                } else {
                                    m30 = v27;
                                }
                                u64 v39 = At<u64>(loc8, 0x0);
                                self->mUnk30 = v39;
                                self->mUnk38 = m30;
                                u64 v40 = At<u64>(loc8, 0x10);
                                self->mUnk40 = v40;
                                if (!(m30 == 0)) {
                                    __atomic_add_fetch((u32*)((u8*)m30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v41 = At<u64>(loc8, 0x8);
                                    if (!(v41 == 0)) {
                                        u32 m35;
                                        u32 t31 = __atomic_fetch_sub((u32*)((u8*)v41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m35 = (u32)(t31 != 0x1u);
                                        if (!(m35 != 0)) {
                                            u64 v42 = At<u64>(loc8, 0x8);
                                            Fn_Free(v42);
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    u64 v43 = At<u64>(a2, 0x8);
                    new ((loc8 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v43));
                    u64 v44 = self->mUnk20;
                    u64 v45 = At<u64>(loc8, 0x8);
                    if (v44 == 0) {
                        u64 m41;
                        if (v44 != 0) {
                            u32 m40;
                            u32 t35 = __atomic_fetch_sub((u32*)((u8*)v44 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m40 = (u32)(t35 == 0x1u);
                            if (m40 != 0) {
                                u64 v46 = self->mUnk20;  // cold
                                Fn_Free(v46);  // cold
                            }
                            u64 v47 = At<u64>(loc8, 0x8);
                            m41 = v47;
                        } else {
                            m41 = v45;
                        }
                        u64 v48 = At<u64>(loc8, 0x0);
                        self->mUnk18 = v48;
                        self->mUnk20 = m41;
                        u64 v49 = At<u64>(loc8, 0x10);
                        self->mUnk28 = v49;
                        if (!(m41 == 0)) {
                            __atomic_add_fetch((u32*)((u8*)m41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v50 = At<u64>(loc8, 0x8);
                            if (!(v50 == 0)) {
                                u32 m46;
                                u32 t43 = __atomic_fetch_sub((u32*)((u8*)v50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m46 = (u32)(t43 != 0x1u);
                                if (!(m46 != 0)) {
                                    u64 v51 = At<u64>(loc8, 0x8);
                                    Fn_Free(v51);
                                }
                            }
                        }
                    } else {
                        if (v44 == v45) {
                            u64 v52 = At<u64>(loc8, 0x0);
                            self->mUnk18 = v52;
                            u64 v53 = At<u64>(loc8, 0x10);
                            self->mUnk28 = v53;
                            u32 m49;
                            u32 t47 = __atomic_fetch_sub((u32*)((u8*)v44 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m49 = (u32)(t47 != 0x1u);
                            if (!(m49 != 0)) {
                                u64 v54 = At<u64>(loc8, 0x8);
                                Fn_Free(v54);
                            }
                        } else {
                            u64 m53;
                            if (v44 != 0) {
                                u32 m52;
                                u32 t51 = __atomic_fetch_sub((u32*)((u8*)v44 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m52 = (u32)(t51 == 0x1u);
                                if (m52 != 0) {
                                    u64 v55 = self->mUnk20;  // cold
                                    Fn_Free(v55);  // cold
                                }
                                u64 v56 = At<u64>(loc8, 0x8);
                                m53 = v56;
                            } else {
                                m53 = v45;
                            }
                            u64 v57 = At<u64>(loc8, 0x0);
                            self->mUnk18 = v57;
                            self->mUnk20 = m53;
                            u64 v58 = At<u64>(loc8, 0x10);
                            self->mUnk28 = v58;
                            if (!(m53 == 0)) {
                                __atomic_add_fetch((u32*)((u8*)m53 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v59 = At<u64>(loc8, 0x8);
                                if (!(v59 == 0)) {
                                    u32 m58;
                                    u32 t59 = __atomic_fetch_sub((u32*)((u8*)v59 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m58 = (u32)(t59 != 0x1u);
                                    if (!(m58 != 0)) {
                                        u64 v60 = At<u64>(loc8, 0x8);
                                        Fn_Free(v60);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            u32 t63 = (u32)((u32)l1 + 0x1u);
            if (t63 != t2) {
                l1 = (u64)t63;
                continue;
            } else {
                break;
            }
        }
    }
}
