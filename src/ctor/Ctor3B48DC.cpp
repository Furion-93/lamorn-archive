// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_7100092874(u64, void*, u32) __asm__("Fn_7100092874");
Result Fn_7100463970(u64, void*, u64, void*, u64, u64, f32) __asm__("Fn_7100463970");
u64 Fn_memcpy(u64, u64, u32) __asm__("memcpy");

struct Obj3B48DC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x400];
    u64 mUnk428;  // 0x428
    u8 mPad430[0x17C];
    f32 mUnk5AC;  // 0x5AC
    u32 mUnk5B0;  // 0x5B0
    u8 mPad5B4[0x8];
    f32 mUnk5BC;  // 0x5BC
    u32 mUnk5C0;  // 0x5C0
    u8 mPad5C4[0x8];
    f32 mUnk5CC;  // 0x5CC
    u32 mUnk5D0;  // 0x5D0
    u8 mPad5D4[0x9C];
    u64 mUnk670;  // 0x670
    u32 mUnk678;  // 0x678
};

u64 Fn_71003B48DC(Obj3B48DC* self, u8* a1, u64 a2) __asm__("Fn_71003B48DC");

// 0x71003B48DC
u64 Fn_71003B48DC(Obj3B48DC* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x50];
    Fn_memcpy((u64)(u64)(frame + 0x1C), a2, 0x30);
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m2;
    u64 m7;
    if ((u32)v2 == 0) {
        m2 = v1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x21C57D2Bu) {
                m2 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m7 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m3;
        if (m2 == t2) {
            m3 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m2 - v1);
            u64 t4 = (u64)(v4 + t3);
            m3 = t4;
        }
        m7 = m3;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m7, 0x0);
    void* m76;
    void* m68;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v5, 0x21C57D2Bu);
    if (!ent0) {
        m68 = a1;
    } else {
        void* m60;
        void* m52;
        void* m44;
        u64 v6 = (u64)ent0;
        u64 t9 = (u64)(a1) + 0x6F02B8ull;
        u64 v11 = At<u64>((void*)t9, 0x0);
        if (!(v11 == 0)) {
            u32 v12 = At<u32>((void*)v6, 0x140);
            if (!((u32)(v12 + 0x1u) == 0)) {
                u64 t10 = (u64)((u64)v12 & 0x7FFull);
                u64 t11 = (u64)&((u64*)(v11))[t10];
                u64 v13 = At<u64>((void*)t11, 0x10);
                if (!(v13 == 0)) {
                    u32 v14 = At<u32>((void*)v13, 0x0);
                    if (!(v14 != v12)) {
                        u64 v15 = At<u64>((void*)v13, 0x168);
                        if (!(v15 == 0)) {
                            u64 v16 = At<u64>((void*)v6, 0x30);
                            At<u32>(frame, 0x4C) = v12;
                            u64 v17 = At<u64>((void*)v13, 0x1A8);
                            u64 v18 = At<u64>((void*)v13, 0x198);
                            f32 v19 = At<f32>((void*)v16, 0xC);
                            new ((frame + 0xC)) Result(Fn_7100463970(v11, (frame + 0x4C), v15, (frame + 0x1C), v17, v18, v19));
                            u32 v20 = (u32)At<u8>(frame, 0x18);
                            if (!(v20 == 0)) {
                                f32 v21 = At<f32>(frame, 0xC);
                                f32 v22 = At<f32>(frame, 0x10);
                                f32 v23 = At<f32>(frame, 0x28);
                                f32 t12 = v21 + v23;
                                f32 v24 = At<f32>(frame, 0x38);
                                f32 v25 = At<f32>(frame, 0x14);
                                f32 t13 = v22 + v24;
                                At<f32>(frame, 0x28) = t12;
                                f32 v26 = At<f32>(frame, 0x48);
                                At<f32>(frame, 0x38) = t13;
                                f32 t14 = v25 + v26;
                                At<f32>(frame, 0x48) = t14;
                            }
                        }
                        Fn_7100092874(v13, (frame + 0x1C), 0x0);
                    }
                }
            }
        }
        m44 = a1;
        m52 = m44;
        m60 = m52;
        m68 = m60;
    }
    m76 = m68;
    u64 v27 = self->mUnk20;
    f32 v28 = At<f32>(frame, 0x1C);
    u64 v29 = At<u64>((void*)v27, 0x38);
    f32 v30 = At<f32>((void*)v29, 0x0);
    f32 t15 = __builtin_fabsf(v28 - v30);
    u64 m98;
    if (!(t15 < 1.1920928955078125e-07f)) {
        goto tail2;
    }
    {
        f32 v31 = At<f32>(frame, 0x20);
        f32 v32 = At<f32>((void*)v29, 0x4);
        f32 t16 = __builtin_fabsf(v31 - v32);
        if (!(t16 < 1.1920928955078125e-07f)) {
            goto tail2;
        }
        f32 v33 = At<f32>(frame, 0x24);
        f32 v34 = At<f32>((void*)v29, 0x8);
        f32 t17 = __builtin_fabsf(v33 - v34);
        if (!(t17 < 1.1920928955078125e-07f)) {
            goto tail2;
        }
        f32 v35 = At<f32>(frame, 0x28);
        f32 v36 = At<f32>((void*)v29, 0xC);
        f32 t18 = __builtin_fabsf(v35 - v36);
        if (!(t18 < 1.1920928955078125e-07f)) {
            goto tail2;
        }
        f32 v37 = At<f32>(frame, 0x2C);
        f32 v38 = At<f32>((void*)v29, 0x10);
        f32 t19 = __builtin_fabsf(v37 - v38);
        if (!(t19 < 1.1920928955078125e-07f)) {
            goto tail2;
        }
        f32 v39 = At<f32>(frame, 0x30);
        f32 v40 = At<f32>((void*)v29, 0x14);
        f32 t20 = __builtin_fabsf(v39 - v40);
        if (!(t20 < 1.1920928955078125e-07f)) {
            goto tail2;
        }
        f32 v41 = At<f32>(frame, 0x34);
        f32 v42 = At<f32>((void*)v29, 0x18);
        f32 t21 = __builtin_fabsf(v41 - v42);
        if (!(t21 < 1.1920928955078125e-07f)) {
            goto tail2;
        }
        f32 v43 = At<f32>(frame, 0x38);
        f32 v44 = At<f32>((void*)v29, 0x1C);
        f32 t22 = __builtin_fabsf(v43 - v44);
        if (!(t22 < 1.1920928955078125e-07f)) {
            goto tail2;
        }
        f32 v45 = At<f32>(frame, 0x3C);
        f32 v46 = At<f32>((void*)v29, 0x20);
        f32 t23 = __builtin_fabsf(v45 - v46);
        if (!(t23 < 1.1920928955078125e-07f)) {
            goto tail2;
        }
        f32 v47 = At<f32>(frame, 0x40);
        f32 v48 = At<f32>((void*)v29, 0x24);
        f32 t24 = __builtin_fabsf(v47 - v48);
        if (!(t24 < 1.1920928955078125e-07f)) {
            goto tail2;
        }
        f32 v49 = At<f32>(frame, 0x44);
        f32 v50 = At<f32>((void*)v29, 0x28);
        f32 t25 = __builtin_fabsf(v49 - v50);
        if (!(t25 < 1.1920928955078125e-07f)) {
            goto tail2;
        }
        f32 v51 = At<f32>(frame, 0x48);
        f32 v52 = At<f32>((void*)v29, 0x2C);
        f32 t26 = __builtin_fabsf(v51 - v52);
        if (!(t26 < 1.1920928955078125e-07f)) {
            goto tail2;
        }
        m98 = v29;
        goto tail13;
    }
    tail2:;
    {
        u64 r4 = Fn_memcpy(v29, (u64)(u64)(frame + 0x1C), 0x30);
        f32 v53 = At<f32>(frame, 0x28);
        f32 v54 = At<f32>(frame, 0x38);
        f32 v55 = At<f32>(frame, 0x48);
        u64 v56 = At<u64>((void*)v27, 0x38);
        At<f32>((void*)v56, 0x3C) = v53;
        At<f32>((void*)v56, 0x40) = v54;
        At<f32>((void*)v56, 0x44) = v55;
        u64 v57 = At<u64>((void*)v27, 0x178);
        u64 m92;
        if (v57 != 0) {
            u64 m85;
            f32 l2 = v53;
            u64 l3 = v57;
            for (;;) {
                u64 v58 = At<u64>((void*)l3, 0x18);
                u64 v59 = At<u64>((void*)l3, 0x20);
                u64 v60 = At<u64>((void*)l3, 0x28);
                u64 t27 = (u64)(v58 + (u64)((s64)v60 >> 1));
                u64 m79;
                if ((((u32)v60 >> 0) & 1) == 0) {
                    m79 = v59;
                } else {
                    u64 v61 = At<u64>((void*)t27, 0x0);
                    u64 t28 = (u64)((u8*)v61) + v59;
                    u64 v62 = At<u64>((void*)t28, 0x0);
                    m79 = v62;
                }
                u64 v63 = At<u64>((void*)l3, 0x10);
                f32 r5 = ((f32 (*)(u64, u64, f32, f32, f32))m79)(t27, v27, l2, JUNK_S(1), JUNK_S(2));
                u64 xj5_0 = JUNK_X(0);
                if (v63 == 0) {
                    m85 = xj5_0;
                    break;
                } else {
                    f32 nl2 = r5;
                    u64 nl3 = v63;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                }
            }
            m92 = m85;
        } else {
            m92 = r4;
        }
        m98 = m92;
    }
    tail13:;
    u64 v64 = At<u64>((void*)v27, 0x38);
    u64 v65 = At<u64>((void*)v64, 0x3C);
    u32 v66 = At<u32>((void*)v64, 0x44);
    self->mUnk678 = v66;
    self->mUnk670 = v65;
    u64 v67 = At<u64>((void*)v27, 0x38);
    f32 v68 = At<f32>((void*)v67, 0x8);
    f32 v69 = At<f32>((void*)v67, 0x18);
    f32 v70 = At<f32>((void*)v67, 0x28);
    u64 v71 = At<u64>((void*)v67, 0x0);
    u64 v72 = At<u64>((void*)v67, 0x10);
    u64 v73 = At<u64>((void*)v67, 0x20);
    self->mUnk5B0 = 0x0;
    self->mUnk5C0 = 0x0;
    self->mUnk5D0 = 0x0;
    At<u64>(self, 0x5A4) = v71;
    At<u64>(self, 0x5B4) = v72;
    At<u64>(self, 0x5C4) = v73;
    self->mUnk5AC = v68;
    self->mUnk5BC = v69;
    u64 v74 = self->mUnk428;
    self->mUnk5CC = v70;
    u64 m114;
    if (v74 == 0) {
        m114 = m98;
    } else {
        u64 m107;
        f32 l4 = v68;
        f32 l5 = v69;
        f32 l6 = v70;
        u64 l7 = m98;
        u64 l8 = v74;
        for (;;) {
            u64 v75 = At<u64>((void*)l8, 0x18);
            u64 v76 = At<u64>((void*)l8, 0x20);
            u64 v77 = At<u64>((void*)l8, 0x28);
            u64 t29 = (u64)(v75 + (u64)((s64)v77 >> 1));
            u64 m101;
            if ((((u32)v77 >> 0) & 1) == 0) {
                m101 = v76;
            } else {
                u64 v78 = At<u64>((void*)t29, 0x0);
                u64 t30 = (u64)((u8*)v78) + v76;
                u64 v79 = At<u64>((void*)t30, 0x0);
                m101 = v79;
            }
            u64 v80 = At<u64>((void*)l8, 0x10);
            Floats3f r6 = ((Floats3f (*)(u64, void*, void*, f32, f32, f32))m101)(t29, m76, (frame + 0x1C), l4, l5, l6);
            u64 xj6_0 = JUNK_X(0);
            if (v80 != 0) {
                f32 nl4 = r6.f0;
                f32 nl5 = r6.f1;
                f32 nl6 = r6.f2;
                u64 nl7 = xj6_0;
                u64 nl8 = v80;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                continue;
            } else {
                m107 = xj6_0;
                break;
            }
        }
        m114 = m107;
    }
    return m114;
}
