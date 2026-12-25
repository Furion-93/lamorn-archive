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

u64 Fn_7100B1CD40(void*) __asm__("Fn_7100B1CD40");
u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u32) __asm__("_ZN12CInputStream4SkipEm");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_ReadProperty(void*, void*, void*) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");
void Fn_ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct ObjB1CA78 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    f32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
};

void InitB1CA78(ObjB1CA78* self, u8* a1, u8* a2);

// 0x7100B1CA78
void InitB1CA78(ObjB1CA78* self, u8* a1, u8* a2) {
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
            if (m12 != 0x7E6A336Au) {
                if (m12 != 0xB00DDF9u) {
                    if (m12 == 0xBCCC0222u) {  // cold
                        Fn_ReadProperty((u8*)self + 0x30, a1, a2);  // cold
                    } else {
                        if (m12 != 0x12CEB2FBu) {  // cold
                            Fn_CInputStream_Skip(a1, (u64)m14);  // cold
                        } else {
                            u64 r5 = Fn_7100B1CD40(a1);  // cold
                            self->mUnk2C = (u32)r5;  // cold
                        }
                    }
                } else {
                    Fn_ReadVector3((loc8 + 0x0), a1);
                    f32 v22 = At<f32>(loc8, 0x8);
                    self->mUnk28 = v22;
                    u64 v23 = At<u64>(loc8, 0x0);
                    self->mUnk20 = v23;
                }
            } else {
                u64 v24 = At<u64>(a2, 0x8);
                new ((loc8 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v24));
                u64 v25 = self->mUnk10;
                u64 v26 = At<u64>(loc8, 0x8);
                if (v25 == 0) {
                    u64 m27;
                    if (v25 != 0) {
                        u32 m26;
                        u32 t7 = __atomic_fetch_sub((u32*)((u8*)v25 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m26 = (u32)(t7 == 0x1u);
                        if (m26 != 0) {
                            u64 v27 = self->mUnk10;  // cold
                            Fn_Free(v27);  // cold
                        }
                        u64 v28 = At<u64>(loc8, 0x8);
                        m27 = v28;
                    } else {
                        m27 = v26;
                    }
                    u64 v29 = At<u64>(loc8, 0x0);
                    self->mUnk08 = v29;
                    self->mUnk10 = m27;
                    u64 v30 = At<u64>(loc8, 0x10);
                    self->mUnk18 = v30;
                    if (m27 != 0) {
                        __atomic_add_fetch((u32*)((u8*)m27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v31 = At<u64>(loc8, 0x8);
                        if (!(v31 == 0)) {
                            u32 m32;
                            u32 t15 = __atomic_fetch_sub((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m32 = (u32)(t15 != 0x1u);
                            if (!(m32 != 0)) {
                                u64 v32 = At<u64>(loc8, 0x8);
                                Fn_Free(v32);
                            }
                        }
                    }
                } else {
                    if (v25 == v26) {
                        u64 v33 = At<u64>(loc8, 0x0);  // cold
                        self->mUnk08 = v33;  // cold
                        u64 v34 = At<u64>(loc8, 0x10);  // cold
                        self->mUnk18 = v34;  // cold
                        u32 m35;  // cold
                        u32 t19 = __atomic_fetch_sub((u32*)((u8*)v25 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                        m35 = (u32)(t19 != 0x1u);  // cold
                        if (!(m35 != 0)) {  // cold
                            u64 v35 = At<u64>(loc8, 0x8);  // cold
                            Fn_Free(v35);  // cold
                        }
                    } else {
                        u64 m39;
                        if (v25 != 0) {
                            u32 m38;
                            u32 t23 = __atomic_fetch_sub((u32*)((u8*)v25 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m38 = (u32)(t23 == 0x1u);
                            if (m38 != 0) {
                                u64 v36 = self->mUnk10;  // cold
                                Fn_Free(v36);  // cold
                            }
                            u64 v37 = At<u64>(loc8, 0x8);
                            m39 = v37;
                        } else {
                            m39 = v26;
                        }
                        u64 v38 = At<u64>(loc8, 0x0);
                        self->mUnk08 = v38;
                        self->mUnk10 = m39;
                        u64 v39 = At<u64>(loc8, 0x10);
                        self->mUnk18 = v39;
                        if (m39 != 0) {
                            __atomic_add_fetch((u32*)((u8*)m39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v40 = At<u64>(loc8, 0x8);
                            if (!(v40 == 0)) {
                                u32 m44;
                                u32 t31 = __atomic_fetch_sub((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m44 = (u32)(t31 != 0x1u);
                                if (!(m44 != 0)) {
                                    u64 v41 = At<u64>(loc8, 0x8);
                                    Fn_Free(v41);
                                }
                            }
                        }
                    }
                }
            }
            u32 t35 = (u32)((u32)l1 + 0x1u);
            if (t35 != t2) {
                l1 = (u64)t35;
                continue;
            } else {
                break;
            }
        }
    }
}
