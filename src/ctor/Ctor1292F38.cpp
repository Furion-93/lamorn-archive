// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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

void Fn_7100085A70(u64, void*, u64, void*) __asm__("Fn_7100085A70");
u64 Fn_7100360960(void*, void*) __asm__("Fn_7100360960");
Result Fn_71007195F0(void*) __asm__("Fn_71007195F0");
void Fn_71009E0664(u64, void*, u64) __asm__("Fn_71009E0664");
u64 Fn_7100B6726C(u64) __asm__("Fn_7100B6726C");
u64 Fn_ParamEntity936FA8(u64, void*) __asm__("_Z17ParamEntity936FA8PK8ParamSetP11EntityWorld");

struct Obj1292F38 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
};

void Init1292F38(Obj1292F38* self, u8* a1);

// 0x7101292F38
void Init1292F38(Obj1292F38* self, u8* a1) {
    alignas(8) u8 loc8[0xA8];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(t0 != 0xD8u)) {
        u64 v1 = self->mUnk30;  // cold
        u64 r0 = Fn_7100360960(a1, (u8*)v1 + 0x8);  // cold
        if (!(r0 == 0)) {  // cold
            u32 v2 = (u32)At<u8>((void*)r0, 0x1C);
            u32 t1 = (u32)(v2 & 0xF8u);
            if (!(t1 != 0xD8u)) {
                u64 v3 = At<u64>((void*)r0, 0x20);
                u8* early0 = (u8*)a1 + 0x38;
                u64 r1 = Fn_ParamEntity936FA8(v3, a1);
                if (!(r1 == 0)) {
                    u64 v4 = self->mUnk10;
                    At<void*>(loc8, 0x78) = self;
                    At<void*>(loc8, 0x80) = early0;
                    At<void*>(loc8, 0x68) = early0;
                    At<void*>(loc8, 0x70) = (u8*)v4 + 0x40;
                    u64 v5 = At<u64>((void*)r0, 0x20);
                    At<u64>(loc8, 0x90) = 0x0;
                    At<u32>(loc8, 0x88) = 0x1E294078;
                    At<u32>(loc8, 0x98) = 0xE5F0B0FD;
                    u64 v6 = At<u64>((void*)v5, 0x38);
                    At<u64>(loc8, 0xA0) = 0x0;
                    new ((loc8 + 0x0)) Result(Fn_71007195F0((loc8 + 0x68)));
                    u64 v7 = At<u64>(loc8, 0x0);
                    u64 v8 = At<u64>(loc8, 0x8);
                    if (!(v7 == v8)) {
                        u64 m35;
                        f32 l0 = 3.4028234663852886e+38f;
                        u64 l1 = 0x0;
                        for (;;) {
                            u32 v9 = At<u32>(loc8, 0x60);
                            u64 m6;
                            u64 m3;
                            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v9);
                            if (!ent0) {
                                m3 = 0x0;
                            } else {
                                u64 m1;
                                u64 m0;
                                u64 v10 = (u64)ent0;
                                m0 = v10;
                                m1 = m0;
                                m3 = m1;
                            }
                            m6 = m3;
                            u64 r3 = Fn_7100B6726C(m6);
                            f32 m26;
                            u64 m27;
                            if (r3 == 0) {
                                m26 = l0;
                                m27 = l1;
                            } else {
                                u32 v13 = (u32)At<u8>((void*)r3, 0x1C);
                                u32 t6 = (u32)(v13 & 0xF8u);
                                f32 m19;
                                u64 m20;
                                if (t6 != 0xD8u) {
                                    m19 = l0;
                                    m20 = l1;
                                } else {
                                    u32 v14 = At<u32>((void*)r3, 0x9C);
                                    f32 m12;
                                    u64 m13;
                                    if ((u32)(v14 + 0x1u) != 0) {
                                        m12 = l0;
                                        m13 = l1;
                                    } else {
                                        u64 v15 = At<u64>((void*)r3, 0x20);
                                        f32 v16 = At<f32>((void*)v6, 0x3C);
                                        f32 v17 = At<f32>((void*)v6, 0x40);
                                        u64 v18 = At<u64>((void*)v15, 0x38);
                                        f32 v19 = At<f32>((void*)v18, 0x3C);
                                        f32 v20 = At<f32>((void*)v18, 0x40);
                                        f32 t7 = v17 - v20;
                                        f32 v21 = At<f32>((void*)v18, 0x44);
                                        f32 t8 = v16 - v19;
                                        f32 v22 = At<f32>((void*)v6, 0x44);
                                        [[gnu::nodebug]] f32 t9 = t7 * t7;
                                        f32 t10 = v22 - v21;
                                        f32 t11 = __builtin_elementwise_fma(t8, t8, t9);
                                        f32 t12 = __builtin_elementwise_fma(t10, t10, t11);
                                        f32 t13 = (t12 < l0) ? t12 : l0;
                                        u64 t14 = (u64)((t12 < l0) ? r3 : l1);
                                        m12 = t13;
                                        m13 = t14;
                                    }
                                    m19 = m12;
                                    m20 = m13;
                                }
                                m26 = m19;
                                m27 = m20;
                            }
                            u64 v23 = At<u64>(loc8, 0x8);
                            u64 v24 = At<u64>(loc8, 0x10);
                            Fn_7100085A70(v24, (loc8 + 0x0), v23, (loc8 + 0x18));
                            u64 v25 = At<u64>(loc8, 0x0);
                            u64 v26 = At<u64>(loc8, 0x8);
                            if (v25 != v26) {
                                f32 nl0 = m26;
                                u64 nl1 = m27;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m35 = m27;
                                break;
                            }
                        }
                        if (!(m35 == 0)) {
                            Fn_71009E0664(r1, a1, m35);
                        }
                    }
                }
            }
        }
    }
}
