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
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");

struct ObjC531A0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

void InitC531A0(ObjC531A0* self, u8* a1, u8* a2);

// 0x7100C531A0
void InitC531A0(ObjC531A0* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x20];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x8) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x8), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x8);
        m6 = v1;
        m4 = r0;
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
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    if (t2 != 0) {
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x8) = 0x0;
            u32 m8;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x8), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x8);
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
                u32 t4 = (u32)((u32)(m8) >> 24 | ((u32)(m8) >> 8 & 0xFF00) | ((u32)(m8) << 8 & 0xFF0000) | (u32)(m8) << 24);  // cold
                m9 = t4;  // cold
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x8) = 0x0;
            u32 m11;
            u32 m13;
            u32 m12;
            if (v14 == 0) {
                At<u32>(frame, 0x4) = m9;
                Fn_CInputStream_Read(a1, (frame + 0x8), 0x2, 0x0);
                u32 v15 = At<u32>(frame, 0x4);
                u32 v16 = (u32)At<u16>(frame, 0x8);
                u32 v17 = At<u32>(a1, 0x38);
                m11 = v16;
                m13 = v17;
                m12 = v15;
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
            if (m12 != 0xA50F25C3u) {
                Fn_CInputStream_Skip(a1, (u64)t7);
            } else {
                u64 v22 = At<u64>(a2, 0x8);
                new ((frame + 0x8)) Result(Fn_ReadStringRef3E41D0(a1, v22));
                u64 v23 = self->mUnk10;
                u64 v24 = At<u64>(frame, 0x10);
                if (v23 == 0) {
                    u64 m17;
                    if (v23 != 0) {
                        u32 m16;
                        u32 t8 = __atomic_fetch_sub((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m16 = (u32)(t8 == 0x1u);
                        if (m16 != 0) {
                            u64 v25 = self->mUnk10;
                            Fn_Free(v25);
                        }
                        u64 v26 = At<u64>(frame, 0x10);
                        m17 = v26;
                    } else {
                        m17 = v24;
                    }
                    u64 v27 = At<u64>(frame, 0x8);
                    self->mUnk08 = v27;
                    self->mUnk10 = m17;
                    u64 v28 = At<u64>(frame, 0x18);
                    self->mUnk18 = v28;
                    if (m17 != 0) {
                        __atomic_add_fetch((u32*)((u8*)m17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v29 = At<u64>(frame, 0x10);
                        if (!(v29 == 0)) {
                            u32 m22;
                            u32 t16 = __atomic_fetch_sub((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m22 = (u32)(t16 != 0x1u);
                            if (!(m22 != 0)) {
                                u64 v30 = At<u64>(frame, 0x10);
                                Fn_Free(v30);
                            }
                        }
                    }
                } else {
                    if (v23 == v24) {
                        u64 v31 = At<u64>(frame, 0x8);
                        self->mUnk08 = v31;
                        u64 v32 = At<u64>(frame, 0x18);
                        self->mUnk18 = v32;
                        u32 m25;
                        u32 t20 = __atomic_fetch_sub((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m25 = (u32)(t20 != 0x1u);
                        if (!(m25 != 0)) {
                            u64 v33 = At<u64>(frame, 0x10);
                            Fn_Free(v33);
                        }
                    } else {
                        u64 m29;
                        if (v23 != 0) {
                            u32 m28;
                            u32 t24 = __atomic_fetch_sub((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m28 = (u32)(t24 == 0x1u);
                            if (m28 != 0) {
                                u64 v34 = self->mUnk10;
                                Fn_Free(v34);
                            }
                            u64 v35 = At<u64>(frame, 0x10);
                            m29 = v35;
                        } else {
                            m29 = v24;
                        }
                        u64 v36 = At<u64>(frame, 0x8);
                        self->mUnk08 = v36;
                        self->mUnk10 = m29;
                        u64 v37 = At<u64>(frame, 0x18);
                        self->mUnk18 = v37;
                        if (m29 != 0) {
                            __atomic_add_fetch((u32*)((u8*)m29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v38 = At<u64>(frame, 0x10);
                            if (!(v38 == 0)) {
                                u32 m34;
                                u32 t32 = __atomic_fetch_sub((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m34 = (u32)(t32 != 0x1u);
                                if (!(m34 != 0)) {
                                    u64 v39 = At<u64>(frame, 0x10);
                                    Fn_Free(v39);
                                }
                            }
                        }
                    }
                }
            }
            u32 t36 = (u32)((u32)l1 + 0x1u);
            if (t36 == t2) {
                break;
            } else {
                l1 = (u64)t36;
                continue;
            }
        }
    }
}
