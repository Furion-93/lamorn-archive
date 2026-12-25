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

u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_Free(u64) __asm__("_Z4FreePv");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");
void Fn_ReadStringRefInto3E4060(void*, void*, void*) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct ObjC6E6B0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

void InitC6E6B0(ObjC6E6B0* self, u8* a1, u8* a2);

// 0x7100C6E6B0
void InitC6E6B0(ObjC6E6B0* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x68];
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
                At<u32>(loc8, 0x34) = m9;  // cold
                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);  // cold
                u32 v15 = At<u32>(loc8, 0x34);  // cold
                u32 v16 = (u32)At<u16>(loc8, 0x0);  // cold
                u32 v17 = At<u32>(a1, 0x38);  // cold
                m11 = v16;  // cold
                m13 = v17;  // cold
                m12 = v15;  // cold
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m11 = v20;
                m13 = v13;
                m12 = m9;
            }
            u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));
            u32 t7 = (u32)((m13 != 0x0u) ? m11 : t6);
            if (m12 != 0x3C1DADD0u) {
                if (m12 != 0x44A797FBu) {  // cold
                    Fn_CInputStream_Skip(a1, (u64)t7);  // cold
                } else {
                    Fn_ReadStringRefInto3E4060((u8*)self + 0x8, a1, a2);  // cold
                }
            } else {
                u64 v22 = At<u64>(a2, 0x8);
                new ((loc8 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v22));
                u64 v23 = self->mUnk28;
                u64 v24 = At<u64>(loc8, 0x8);
                if (v23 == 0) {
                    u64 m20;  // warm 1
                    if (v23 != 0) {  // warm 1
                        u32 m19;
                        u32 t8 = __atomic_fetch_sub((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m19 = (u32)(t8 == 0x1u);
                        if (m19 != 0) {
                            u64 v25 = self->mUnk28;  // cold
                            Fn_Free(v25);  // cold
                        }
                        u64 v26 = At<u64>(loc8, 0x8);
                        m20 = v26;
                    } else {  // warm 1
                        m20 = v24;
                    }
                    u64 v27 = At<u64>(loc8, 0x0);  // warm 1
                    self->mUnk20 = v27;  // warm 1
                    self->mUnk28 = m20;  // warm 1
                    u64 v28 = At<u64>(loc8, 0x10);  // warm 1
                    self->mUnk30 = v28;  // warm 1
                    if (m20 != 0) {  // warm 1
                        __atomic_add_fetch((u32*)((u8*)m20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v29 = At<u64>(loc8, 0x8);
                        if (!(v29 == 0)) {
                            u32 m25;
                            u32 t16 = __atomic_fetch_sub((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m25 = (u32)(t16 != 0x1u);
                            if (!(m25 != 0)) {
                                u64 v30 = At<u64>(loc8, 0x8);
                                Fn_Free(v30);
                            }
                        }
                    }
                } else {
                    if (v23 == v24) {
                        u64 v31 = At<u64>(loc8, 0x0);  // cold
                        self->mUnk20 = v31;  // cold
                        u64 v32 = At<u64>(loc8, 0x10);  // cold
                        self->mUnk30 = v32;  // cold
                        u32 m28;  // cold
                        u32 t20 = __atomic_fetch_sub((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                        m28 = (u32)(t20 != 0x1u);  // cold
                        if (!(m28 != 0)) {  // cold
                            u64 v33 = At<u64>(loc8, 0x8);  // cold
                            Fn_Free(v33);  // cold
                        }
                    } else {
                        u64 m32;
                        if (v23 != 0) {
                            u32 m31;
                            u32 t24 = __atomic_fetch_sub((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m31 = (u32)(t24 == 0x1u);
                            if (m31 != 0) {
                                u64 v34 = self->mUnk28;  // cold
                                Fn_Free(v34);  // cold
                            }
                            u64 v35 = At<u64>(loc8, 0x8);
                            m32 = v35;
                        } else {
                            m32 = v24;
                        }
                        u64 v36 = At<u64>(loc8, 0x0);
                        self->mUnk20 = v36;
                        self->mUnk28 = m32;
                        u64 v37 = At<u64>(loc8, 0x10);
                        self->mUnk30 = v37;
                        if (m32 != 0) {
                            __atomic_add_fetch((u32*)((u8*)m32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v38 = At<u64>(loc8, 0x8);
                            if (!(v38 == 0)) {
                                u32 m37;
                                u32 t32 = __atomic_fetch_sub((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m37 = (u32)(t32 != 0x1u);
                                if (!(m37 != 0)) {
                                    u64 v39 = At<u64>(loc8, 0x8);
                                    Fn_Free(v39);
                                }
                            }
                        }
                    }
                }
            }
            u32 t36 = (u32)((u32)l1 + 0x1u);
            if (t36 != t2) {
                l1 = (u64)t36;
                continue;
            } else {
                break;
            }
        }
    }
}
