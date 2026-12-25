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

Result Fn_ResourceRegistry_FindB(u64, void*) __asm__("_ZN16ResourceRegistry5FindBERK10ResourceId");
u64 Fn_ShapeContainsAny(u64, void*, f32) __asm__("_Z16ShapeContainsAnyPK10SoundShapePK9AudioVec3f");

struct Obj14FEE0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x34];
    u32 mUnk44;  // 0x44
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x34];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x10];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x4];
    u64 mUnkA8;  // 0xA8
};

f32 Init14FEE0(Obj14FEE0* self, u8* a1, u8* a2);

// 0x710014FEE0
f32 Init14FEE0(Obj14FEE0* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnk48;
    f32 m20;
    if (v0 != 0) {
        m20 = 0.0f;
    } else {
        u64 v1 = At<u64>(a1, 0x0);
        f32 m19;
        if (v1 == 0) {
            u64 v2 = At<u64>(a1, 0x8);  // cold
            f32 m9;  // cold
            if (v2 != 0) {  // cold
                u64 v3 = self->mUnk08;  // cold
                new ((frame + 0x0)) Result(Fn_ResourceRegistry_FindB(v3, a1));  // cold
                u64 v4 = At<u64>(frame, 0x0);  // cold
                f32 m6;  // cold
                if (v4 == 0) {  // cold
                    m6 = 0.0f;  // cold
                } else {
                    u64 t0 = (u64)(v4 + 0x3ECFull);  // warm 1
                    u32 v5 = (u32)At<u8>((void*)t0, 0x0);  // warm 1
                    f32 m3;  // warm 1
                    if (v5 == 0) {  // warm 1
                        m3 = 1.0f;  // warm 1
                    } else {
                        u32 v6 = (u32)At<u8>((void*)t0, 0x1);  // warm 1
                        f32 m1;  // warm 1
                        if (v6 != 0) {  // warm 1
                            m1 = 1.0f;  // warm 1
                        } else {
                            u32 v7 = (u32)At<u8>((void*)t0, 0x2);  // warm 1
                            f32 m0;  // warm 1
                            if (v7 != 0) {  // warm 1
                                m0 = 1.0f;  // warm 1
                            } else {
                                f32 v8 = At<f32>((void*)v4, 0x3ED8);  // warm 1
                                m0 = v8;  // warm 1
                            }
                            m1 = m0;  // warm 1
                        }
                        m3 = m1;  // warm 1
                    }
                    m6 = m3;  // warm 1
                }
                u64 v9 = At<u64>(frame, 0x8);  // warm 1
                u32 m8;  // warm 1
                u32 t2 = __atomic_sub_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                m8 = t2;  // warm 1
                if ((s32)m8 <= (s32)0x0u) {  // warm 1
                    u64 v10 = At<u64>(frame, 0x8);  // warm 1
                    u64 v11 = At<u64>((void*)v10, 0x0);  // warm 1
                    u64 v12 = At<u64>((void*)v11, 0x8);  // warm 1
                    ((void (*)(u64))v12)(v10);  // warm 1
                }
                m9 = m6;  // warm 1
            } else {
                m9 = 0.0f;  // warm 1
            }
            m19 = m9;  // warm 1
        } else {
            u64 v13 = self->mUnk08;
            new ((frame + 0x0)) Result(Fn_ResourceRegistry_FindB(v13, a1));
            u64 v14 = At<u64>(frame, 0x0);
            f32 m16;
            if (v14 == 0) {
                m16 = 0.0f;
            } else {
                u64 t5 = (u64)(v14 + 0x3ECFull);
                u32 v15 = (u32)At<u8>((void*)t5, 0x0);
                f32 m13;
                if (v15 == 0) {
                    m13 = 1.0f;
                } else {
                    u32 v16 = (u32)At<u8>((void*)t5, 0x1);
                    f32 m11;
                    if (v16 != 0) {
                        m11 = 1.0f;
                    } else {
                        u32 v17 = (u32)At<u8>((void*)t5, 0x2);
                        f32 m10;
                        if (v17 != 0) {
                            m10 = 1.0f;
                        } else {
                            f32 v18 = At<f32>((void*)v14, 0x3ED8);
                            m10 = v18;
                        }
                        m11 = m10;
                    }
                    m13 = m11;
                }
                m16 = m13;
            }
            u64 v19 = At<u64>(frame, 0x8);
            u32 m18;
            u32 t7 = __atomic_sub_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m18 = t7;
            if ((s32)m18 <= (s32)0x0u) {
                u64 v20 = At<u64>(frame, 0x8);  // warm 1
                u64 v21 = At<u64>((void*)v20, 0x0);  // warm 1
                u64 v22 = At<u64>((void*)v21, 0x8);  // warm 1
                ((void (*)(u64))v22)(v20);  // warm 1
            }
            m19 = m16;
        }
        m20 = m19;
    }
    u32 v23 = self->mUnk44;
    u32 v24 = (u32)At<u8>(a2, 0xC);
    f32 m33;
    if (((m20 < 1.0f) ? v23 == 0x0u : 0) ? v24 == 0x0u : 1) {
        m33 = m20;
    } else {
        u64 v25 = (u64)(s32)self->mUnkA0;
        f32 m32;
        if ((u32)v25 == 0) {
            m32 = m20;
        } else {
            u64 v26 = (u64)(s32)self->mUnk80;
            f32 m31;
            if ((u32)v26 != 0) {
                u64 v27 = self->mUnkA8;  // warm 1
                u64 v28 = self->mUnk88;  // warm 1
                u64 t10 = (u64)(v27 + (u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)0x18u);  // warm 1
                u64 t11 = (u64)(v28 + v26);  // warm 1
                f32 m29;  // warm 1
                f32 l0 = m20;  // warm 1
                u64 l1 = v27;  // warm 1
                u64 l2 = v28;  // warm 1
                for (;;) {  // warm 1
                    f32 v29 = At<f32>((void*)l1, 0x0);  // warm 1
                    f32 m28;  // warm 1
                    if (!(v29 > l0)) {  // warm 1
                        m28 = l0;  // warm 1
                    } else {
                        u64 m26;  // warm 1
                        if (!(v29 >= 0.0f)) {  // warm 1
                            m26 = 0x0;  // warm 1
                        } else {
                            u64 v30 = (u64)(s32)At<u32>((void*)l1, 0x8);  // warm 1
                            u64 m25;  // warm 1
                            if ((u32)v30 == 0) {  // warm 1
                                m25 = 0x0;  // warm 1
                            } else {
                                u64 v31 = At<u64>((void*)l1, 0x10);  // warm 1
                                u64 t12 = (u64)((u64)(s64)(s32)(u32)v30 * (u64)(s64)(s32)0x60u);  // warm 1
                                u64 t13 = (u64)(t12 - 0x60ull);  // warm 1
                                u64 m21;  // warm 1
                                f32 l3 = v29;  // warm 1
                                u64 l4 = v31;  // warm 1
                                u64 l5 = t13;  // warm 1
                                for (;;) {  // warm 1
                                    u64 r4 = Fn_ShapeContainsAny(l4, a2, 0.0f);  // warm 1
                                    if ((((u32)r4 >> 0) & 1) != 0) {  // warm 1
                                        m21 = r4;  // warm 1
                                        break;
                                    } else {
                                        if (l5 == 0) {  // warm 1
                                            m21 = r4;  // warm 1
                                            break;
                                        } else {
                                            u64 nl4 = (u64)((u64)l4 + 0x60);  // warm 1
                                            u64 nl5 = (u64)((u64)l5 - 0x60);  // warm 1
                                            l4 = nl4;  // warm 1
                                            l5 = nl5;  // warm 1
                                            continue;
                                        }
                                    }
                                }
                                m25 = m21;  // warm 1
                            }
                            m26 = m25;  // warm 1
                        }
                        u32 v32 = (u32)At<u8>((void*)l2, 0x0);  // warm 1
                        u32 t14 = (u32)((u32)m26 & 0x1u);  // warm 1
                        f32 m27;  // warm 1
                        if (v32 != t14) {  // warm 1
                            f32 v33 = At<f32>((void*)l1, 0x0);  // warm 1
                            m27 = v33;  // warm 1
                        } else {
                            m27 = l0;  // warm 1
                        }
                        m28 = m27;  // warm 1
                    }
                    if ((u64)((u64)l1 + 0x18) == t10) {  // warm 1
                        m29 = m28;  // warm 1
                        break;
                    } else {
                        if ((u64)((u64)l2 + 0x1) == t11) {  // warm 1
                            m29 = m28;  // warm 1
                            break;
                        } else {
                            f32 nl0 = m28;  // warm 1
                            u64 nl1 = (u64)((u64)l1 + 0x18);  // warm 1
                            u64 nl2 = (u64)((u64)l2 + 0x1);  // warm 1
                            l0 = nl0;  // warm 1
                            l1 = nl1;  // warm 1
                            l2 = nl2;  // warm 1
                            continue;
                        }
                    }
                }
                m31 = m29;  // warm 1
            } else {
                m31 = m20;
            }
            m32 = m31;
        }
        m33 = m32;
    }
    return m33;
}
