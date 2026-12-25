// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013AD2F8[] __asm__("g_71013AD2F8");  // "EnteredLiquid"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_7100120998(void*, void*, void*, void*, void*) __asm__("Fn_7100120998");
void Fn_710041D920(void*) __asm__("Fn_710041D920");
void Fn_71006DB7A4(void*, void*, u64, void*, u64) __asm__("Fn_71006DB7A4");
void Fn_71006DBA4C(void*, void*, u64, void*, void*, void*, u64) __asm__("Fn_71006DBA4C");
u64 Fn_Fnv1a6DB740(u64, u64, u64) __asm__("_Z11Fnv1a6DB740PKhij");
void Fn_Free(u64) __asm__("_Z4FreePv");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");
u64 Fn_ResolveParamsDF31EC16(void*, u64) __asm__("_Z21ResolveParamsDF31EC16P11ObjectTableP15ResolveParamSet");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj6DB310 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x58];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x20];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x194];
    u64 mUnk268;  // 0x268
    u8 mPad270[0x30];
    u32 mUnk2A0;  // 0x2A0
};

u64 Fn_71006DB310(Obj6DB310* self, u8* a1, u8* a2, u64 a3) __asm__("Fn_71006DB310");

// 0x71006DB310
// Indirect calls that build their result at x8 pass it (tools/icallx8.py): the hybrid read unset results.
u64 Fn_71006DB310(Obj6DB310* self, u8* a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x120];
    u64 v0 = self->mUnk20;
    At<u8>(frame, 0x8C) = 0x0;
    At<u8>(frame, 0x7C) = 0x0;
    u32 v1 = self->mUnkD0;
    u64 v2 = At<u64>((void*)v0, 0x38);
    f32 v3 = At<f32>((void*)v2, 0xC);
    f32 v4 = At<f32>((void*)v2, 0x1C);
    f32 v5 = At<f32>((void*)v2, 0x2C);
    At<f32>(frame, 0x0) = v3;
    At<f32>(frame, 0x4) = v4;
    At<f32>(frame, 0x8) = v5;
    u64 r0 = Fn_7100120998(a2, a1, (frame + 0x0), (frame + 0x80), (frame + 0x70));
    u64 m35;
    u32 m37;
    if ((((u32)r0 >> 0) & 1) == 0) {
        m35 = r0;
        m37 = 0x0;
    } else {
        u64 v6 = self->mUnk20;
        u64 v7 = At<u64>((void*)v6, 0xD0);
        u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xC8);
        u64 m11;
        if ((u32)v8 == 0) {
            u64 t0 = (u64)(v7 + (v8 << 2));
            u64 m0;
            if (v7 != t0) {
                u64 v9 = At<u64>((void*)v6, 0xB0);
                u64 t1 = (u64)(v7 - v7);
                u64 t2 = (u64)(v9 + t1);
                m0 = t2;
            } else {
                m0 = (u64)(u64)G_71013CE3C0;
            }
            m11 = m0;
        } else {
            u64 t3 = (u64)(v8 << 2);
            u64 m4;
            u64 l0 = v7;
            u64 l1 = t3;
            for (;;) {
                u32 v10 = At<u32>((void*)l0, 0x0);
                if (v10 == 0x3F069BE4u) {
                    u64 t4 = (u64)&((f32*)(v7))[v8];  // warm 300
                    if (l0 != t4) {  // warm 300
                        u64 v11 = At<u64>((void*)v6, 0xB0);  // warm 300
                        u64 t5 = (u64)(l0 - v7);  // warm 300
                        u64 t6 = (u64)(v11 + t5);  // warm 300
                        m4 = t6;  // warm 300
                        break;  // warm 300
                    } else {  // warm 300
                        m4 = (u64)(u64)G_71013CE3C0;  // warm 300
                        break;  // warm 300
                    }
                } else {
                    u64 t7 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t7;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m11 = m4;
        }
        u32 v12 = At<u32>((void*)m11, 0x0);
        u64 m32;
        u32 m34;
        u64 m29;
        u32 m31;
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v12);
        if (!ent0) {
            m29 = r0;
            m31 = 0x0;
        } else {
            u64 m26;
            u32 m28;
            u64 m23;
            u32 m25;
            u64 v13 = (u64)ent0;
            u64 v16 = At<u64>((void*)v13, 0x0);
            f32 v17 = At<f32>(frame, 0x88);
            f32 v18 = At<f32>(frame, 0x80);
            f32 v19 = At<f32>(frame, 0x84);
            u64 v20 = At<u64>((void*)v16, 0x18);
            u64 r1 = ((u64 (*)(u64))v20)(v13);
            u64 m20;
            u32 m22;
            if ((u32)r1 != 0x3F069BE4u) {
                m20 = r1;
                m22 = 0x0;
            } else {
                u64 v21 = At<u64>((void*)v13, 0x0);
                u64 v22 = At<u64>((void*)v21, 0x70);
                new ((frame + 0x38)) Result(((Result (*)(u64, void*))v22)(v13, a1)); u64 r2 = {};
                f32 t12 = v18 - v3;
                f32 t13 = v19 - v4;
                f32 t14 = v17 - v5;
                f32 t15 = t13 * t13;
                f32 t16 = __builtin_elementwise_fma(t12, t12, t15);
                f32 v23 = At<f32>(frame, 0x48);
                f32 v24 = At<f32>(frame, 0x3C);
                f32 t17 = __builtin_elementwise_fma(t14, t14, t16);
                f32 t18 = v23 - v24;
                f32 t19 = __builtin_elementwise_fma(t18, 0.5f, 1.0f);
                f32 t20 = t19 * t19;
                u32 m15;
                if (t17 <= t20) {
                    m15 = 0x1;
                } else {
                    m15 = 0x0;
                }
                m20 = r2;
                m22 = m15;
            }
            m23 = m20;
            m25 = m22;
            m26 = m23;
            m28 = m25;
            m29 = m26;
            m31 = m28;
        }
        m32 = m29;
        m34 = m31;
        m35 = m32;
        m37 = m34;
    }
    u32 v25 = self->mUnkD0;
    void* m53;
    if ((s32)v25 > (s32)0x9u) {
        m53 = a2;
    } else {
        u64 v26 = self->mUnkA8;
        u64 v27 = At<u64>(self, 0xB0);
        u64 v28 = At<u64>((void*)v26, 0x0);
        u64 v29 = At<u64>((void*)v27, 0x0);
        self->mUnkA8 = v28;
        At<u64>((void*)v26, 0x0) = 0x0;
        At<u64>((void*)v26, 0x10) = v27;
        At<u64>((void*)v26, 0x8) = v29;
        u32 v30 = At<u32>(a2, 0x18);
        At<u64>((void*)v26, 0x20) = a3;
        At<u32>((void*)v26, 0x18) = v30;
        u64 v31 = At<u64>(self, 0xB0);
        u64 m38;
        if (v31 != v27) {
            m38 = v29;
        } else {
            At<void*>(self, 0xB0) = (u8*)v26 + 0x8;
            u64 v32 = At<u64>((void*)v26, 0x8);
            m38 = v32;
        }
        At<void*>((void*)m38, 0x8) = (u8*)v26 + 0x8;
        u64 v33 = At<u64>((void*)v26, 0x10);
        At<void*>((void*)v33, 0x0) = (u8*)v26 + 0x8;
        u32 v34 = self->mUnkD0;
        u64 v35 = self->mUnk268;
        u32 t21 = (u32)(v34 + 0x1u);
        self->mUnkD0 = t21;
        if (!(v35 == 0)) {
            u64 v36 = At<u64>(self, 0xB0);
            u64 l2 = m35;
            u64 l3 = v35;
            for (;;) {
                u64 v37 = At<u64>((void*)l3, 0x18);
                u64 v38 = At<u64>((void*)l3, 0x20);
                u64 v39 = At<u64>((void*)l3, 0x28);
                u64 t22 = (u64)(v37 + (u64)((s64)v39 >> 1));
                u64 m39;
                if ((((u32)v39 >> 0) & 1) == 0) {
                    m39 = v38;
                } else {
                    u64 v40 = At<u64>((void*)t22, 0x0);
                    u64 t23 = (u64)((u8*)v40) + v38;
                    u64 v41 = At<u64>((void*)t23, 0x0);
                    m39 = v41;
                }
                u64 v42 = At<u64>((void*)l3, 0x10);
                u64 r3 = ((u64 (*)(u64, void*, void*, u64, void*, void*, f32, f32, f32, f32, f32))m39)(t22, a1, (u8*)v36 + 0x10, (u64)m37, (frame + 0x80), (frame + 0x70), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                if (v42 != 0) {
                    u64 nl2 = r3;
                    u64 nl3 = v42;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
        }
        m53 = a2;
    }
    u32 v43 = (u32)self->mUnk1C;
    u32 m80;
    void* m78;
    if (v1 != 0) {
        m80 = v43;
        m78 = a1;
    } else {
        u32 t24 = (u32)(v43 & 0xF8u);
        u32 m75;
        void* m73;
        if (t24 != 0xD8u) {
            m75 = v43;
            m73 = a1;
        } else {
            void* m70;
            if (m37 == 0) {
                m70 = a1;
            } else {
                u32 v44 = self->mUnk2A0;
                u64 t25 = (u64)(a1) + 0x6F0924ull;
                u32 v45 = At<u32>((void*)t25, 0x0);
                if (!(v45 <= v44)) {
                    new ((frame + 0x0)) Result(Fn_MakeString(G_71013AD2F8));
                    u64 v46 = At<u64>(frame, 0x0);
                    u64 v47 = At<u64>(frame, 0x8);
                    u64 v48 = At<u64>(frame, 0x10);
                    At<u64>(frame, 0x38) = v46;
                    At<u64>(frame, 0x40) = v47;
                    At<u64>(frame, 0x48) = v48;
                    u64 m56;
                    u64 m57;
                    if (v47 != 0) {
                        for (;;) {
                            u32 t26 = __atomic_load_n((u32*)((u8*)v47 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t27 = (u32)(t26 + 0x1u);
                            u32 t28 = t26;
                            u32 t29 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v47 + 0x8), &t28, t27, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t29 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v49 = At<u64>(frame, 0x0);
                        u64 v50 = At<u64>(frame, 0x10);
                        m56 = v49;
                        m57 = v50;
                    } else {
                        m56 = v46;
                        m57 = v48;
                    }
                    u64 r5 = Fn_Fnv1a6DB740(m56, m57, 0x811C9DC5);
                    u64 v51 = At<u64>(frame, 0x8);
                    At<u32>(frame, 0x50) = (u32)r5;
                    if (v51 != 0) {
                        u32 m61;
                        for (;;) {
                            u32 t30 = __atomic_load_n((u32*)((u8*)v51 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t31 = (u32)(t30 - 0x1u);
                            u32 t32 = t30;
                            u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v51 + 0x8), &t32, t31, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t33 != 0) {
                                continue;
                            } else {
                                m61 = (u32)(t30 != 0x1u);
                                break;
                            }
                        }
                        if (!(m61 != 0)) {
                            u64 v52 = At<u64>(frame, 0x8);
                            Fn_Free(v52);
                        }
                    }
                    Fn_71006DBA4C(self, a1, 0x2035C611, (frame + 0x38), (frame + 0x80), (frame + 0x70), a3);
                    Fn_710041D920((frame + 0x38));
                }
                m70 = a1;
            }
            u64 v53 = At<u64>((void*)m53, 0x20);
            u32 v54 = At<u32>((void*)m53, 0x18);
            At<u8>(frame, 0x6C) = 0x1;
            At<u32>(frame, 0x38) = v54;
            u64 v55 = At<u64>((void*)v53, 0x38);
            Fn_memcpy((frame + 0x3C), v55, 0x30);
            u64 v56 = self->mUnk20;
            At<u8>(frame, 0x34) = 0x1;
            u32 v57 = self->mUnk18;
            At<u32>(frame, 0x0) = v57;
            u64 v58 = At<u64>((void*)v56, 0x38);
            Fn_memcpy((frame + 0x4), v58, 0x30);
            Fn_71006DB7A4(self, m70, 0x9BDDD43B, (frame + 0x38), a3);
            Fn_71006DB7A4(self, m70, 0xB3A63387, (frame + 0x0), a3);
            u32 v59 = (u32)self->mUnk1C;
            m75 = v59;
            m73 = m70;
        }
        m80 = m75;
        m78 = m73;
    }
    u32 t34 = (u32)(m80 & 0xF8u);
    u32 m86;
    if (t34 != 0xD8u) {
        m86 = 0x0;
    } else {
        u32 v60 = self->mUnkD0;
        u32 m83;
        if (v60 != 0) {
            u64 v61 = self->mUnk20;
            u64 r13 = Fn_ResolveParamsDF31EC16(m78, v61);
            u32 t35 = (u32)((r13 != 0x0ull) ? 1 : 0);
            m83 = t35;
        } else {
            m83 = 0x0;
        }
        m86 = m83;
    }
    u64 v62 = self->mUnk48;
    u64 m87;
    if (v62 == 0) {
        m87 = v62;
    } else {
        u64 v63 = At<u64>((void*)v62, 0x0);
        u64 v64 = At<u64>((void*)v63, 0x10);
        u64 r14 = ((u64 (*)(u64, void*, u64, f32, f32, f32, f32, f32))v64)(v62, (u8*)self + 0x40, (u64)m86, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
        m87 = r14;
    }
    return m87;
}
