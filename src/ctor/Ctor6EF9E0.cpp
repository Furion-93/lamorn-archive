// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71013BCB41[] __asm__("g_71013BCB41");  // "ExitedLiquid"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_7100120998(void*, u64, void*, void*, void*) __asm__("Fn_7100120998");
void Fn_710041D920(void*) __asm__("Fn_710041D920");
void Fn_71006DB7A4(void*, u64, u64, void*, void*) __asm__("Fn_71006DB7A4");
void Fn_71006DBA4C(void*, u64, u64, void*, void*, void*, void*) __asm__("Fn_71006DBA4C");
u64 Fn_71006EFE5C(void*, u64) __asm__("Fn_71006EFE5C");
void Fn_71006EFEA8(void*, u64, void*, u64, void*, void*) __asm__("Fn_71006EFEA8");
void Fn_710095639C(u64, u64) __asm__("Fn_710095639C");
u64 Fn_Fnv1a6DB740(u64, u64, u64) __asm__("_Z11Fnv1a6DB740PKhij");
void Fn_Free(u64) __asm__("_Z4FreePv");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");
u64 Fn_ResolveParamsDF31EC16(u64, u64) __asm__("_Z21ResolveParamsDF31EC16P11ObjectTableP15ResolveParamSet");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj6EF9E0 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x50];
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x8];
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u8 mPadC0[0x10];
    u32 mUnkD0;  // 0xD0
};

void Fn_71006EF9E0(Obj6EF9E0* self, u64 a1, u8* a2) __asm__("Fn_71006EF9E0");

// 0x71006EF9E0
void Fn_71006EF9E0(Obj6EF9E0* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x100];
    u64 v0 = self->mUnk20;
    At<u8>(frame, 0x8C) = 0x0;
    At<u8>(frame, 0x7C) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x38);
    f32 v2 = At<f32>((void*)v1, 0xC);
    f32 v3 = At<f32>((void*)v1, 0x1C);
    f32 v4 = At<f32>((void*)v1, 0x2C);
    At<f32>(frame, 0x0) = v2;
    At<f32>(frame, 0x4) = v3;
    At<f32>(frame, 0x8) = v4;
    u64 r0 = Fn_7100120998(a2, a1, (frame + 0x0), (frame + 0x80), (frame + 0x70));
    u32 m50;
    f32 m23;
    f32 m42;
    if ((((u32)r0 >> 0) & 1) == 0) {
        m23 = 0.0f;
        goto tail0;
    }
    {
        u64 v5 = self->mUnk20;
        u64 v6 = At<u64>((void*)v5, 0xD0);
        u64 v7 = (u64)(s32)At<u32>((void*)v5, 0xC8);
        u64 m3;
        u64 m10;
        if ((u32)v7 == 0) {
            m3 = v6;  // cold
            goto tail1;  // cold
        }
        {
            u64 t0 = (u64)(v7 << 2);
            u64 l0 = v6;
            u64 l1 = t0;
            for (;;) {
                u32 v8 = At<u32>((void*)l0, 0x0);
                if (v8 == 0x3F069BE4u) {
                    m3 = l0;  // cold
                    goto tail1;  // cold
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
            m10 = (u64)(u64)G_71013CE3C0;
            goto tail2;
        }
        tail1:;
        {
            u64 t2 = (u64)&((f32*)(v6))[v7];  // warm 1
            u64 m6;  // warm 1
            if ((u8*)m3 != (u8*)t2) {  // warm 1
                u64 v9 = At<u64>((void*)v5, 0xB0);  // warm 1
                u64 t3 = (u64)(m3 - v6);  // warm 1
                u64 t4 = (u64)(v9 + t3);  // warm 1
                m6 = t4;  // warm 1
            } else {  // warm 1
                m6 = (u64)(u64)G_71013CE3C0;  // warm 1
            }
            m10 = m6;  // warm 1
        }
        tail2:;
        u32 v10 = At<u32>((void*)m10, 0x0);
        if ((u32)(v10 + 0x1u) == 0) {
            m23 = 0.0f;
            goto tail0;
        }
        EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, v10);
        if (!ent0) {
            m23 = 0.0f;
            goto tail0;
        } else {
            u64 v11 = (u64)ent0;
            u64 v14 = At<u64>((void*)v11, 0x0);
            f32 v15 = At<f32>(frame, 0x88);
            f32 v16 = At<f32>(frame, 0x80);
            f32 v17 = At<f32>(frame, 0x84);
            u64 v18 = At<u64>((void*)v14, 0x18);
            u64 r1 = ((u64 (*)(u64))v18)(v11);
            if ((u32)r1 != 0x3F069BE4u) {
                m23 = 0.0f;
                goto tail0;
            }
            u64 v19 = At<u64>((void*)v11, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x70);
            new ((frame + 0x38)) Result(((Result (*)(u64, u64))v20)(v11, a1));
            f32 t9 = v16 - v2;
            f32 t10 = v17 - v3;
            f32 t11 = v15 - v4;
            f32 t12 = t10 * t10;
            f32 t13 = __builtin_elementwise_fma(t9, t9, t12);
            f32 v21 = At<f32>(frame, 0x48);
            f32 v22 = At<f32>(frame, 0x3C);
            f32 t14 = __builtin_elementwise_fma(t11, t11, t13);
            f32 t15 = v21 - v22;
            f32 t16 = __builtin_elementwise_fma(t15, 0.5f, 1.0f);
            f32 t17 = t16 * t16;
            if (!(t14 <= t17)) {
                m23 = t13;
                goto tail0;
            }
            m50 = 0x1;
            m42 = t13;
            goto tail3;
        }
    }
    tail0:;
    {
        m50 = 0x0;
        m42 = m23;
    }
    tail3:;
    u64 v23 = self->mUnkB0;
    u64 v24 = self->mUnkB8;
    u64 m59;
    void* m58;
    f32 m181;
    if (v23 == v24) {
        m59 = v23;
        m58 = a2;
        goto tail4;
    }
    {
        u32 v25 = At<u32>(a2, 0x18);
        u64 l2 = v23;
        for (;;) {
            u32 v26 = At<u32>((void*)l2, 0x10);
            if (v26 == v25) {
                m59 = l2;
                m58 = a2;
                goto tail4;
            } else {
                u64 v27 = At<u64>((void*)l2, 0x8);
                if (v27 != v24) {
                    l2 = v27;
                    continue;
                } else {
                    break;
                }
            }
        }
        m181 = m42;
        goto tail5;
    }
    tail4:;
    {
        f32 m163;
        if (m59 == v24) {
            m163 = m42;
        } else {
            u32 v28 = At<u32>((void*)v23, 0x10);
            u64 v29 = self->mUnk30;
            u32 v30 = At<u32>((void*)v29, 0x50);
            f32 m70;
            if (v30 == 0x1344B4AAu) {
                m70 = m42;
            } else {
                u64 r3 = Fn_71006EFE5C(m58, a1);
                if (r3 != 0) {
                    u64 v31 = self->mUnk20;  // cold
                    Fn_710095639C(r3, v31);  // cold
                }
                m70 = 0.0f;
            }
            u64 v32 = self->mUnkB0;
            u64 v33 = At<u64>((void*)m59, 0x8);
            u64 m80;
            if (v32 != m59) {
                m80 = v33;
            } else {
                self->mUnkB0 = v33;
                u64 v34 = At<u64>((void*)m59, 0x8);
                m80 = v34;
            }
            u64 v35 = At<u64>((void*)m59, 0x0);
            At<u64>((void*)v35, 0x8) = m80;
            u64 v36 = At<u64>((void*)m59, 0x0);
            u64 v37 = At<u64>((void*)m59, 0x8);
            At<u64>((void*)v37, 0x0) = v36;
            u64 v38 = self->mUnkA0;
            if (!(v38 > m59)) {
                if (!((u64)((u64)v38 + 0x190) <= m59)) {
                    u64 v39 = At<u64>(self, 0xA8);
                    At<u64>((void*)m59, -0x8) = v39;
                    At<void*>(self, 0xA8) = (u8*)m59 - 0x8;
                }
            }
            u32 v40 = self->mUnkD0;
            u32 t18 = (u32)(v40 - 0x1u);
            self->mUnkD0 = t18;
            f32 m147;
            if (v40 != 0x1u) {
                u64 v41 = self->mUnkB0;  // cold
                u32 v42 = At<u32>((void*)v41, 0x10);  // cold
                f32 m89;  // cold
                if (v28 == v42) {  // cold
                    m89 = m70;  // cold
                } else {
                    Fn_71006EFEA8((u8*)self + 0x268, a1, (u8*)v41 + 0x10, (u64)m50, (frame + 0x80), (frame + 0x70));  // cold
                    m89 = 0.0f;  // cold
                }
                m147 = m89;  // cold
            } else {
                At<u64>(frame, 0x40) = 0x0;
                At<u32>(frame, 0x38) = 0xFFFFFFFF;
                Fn_71006EFEA8((u8*)self + 0x268, a1, (frame + 0x38), (u64)m50, (frame + 0x80), (frame + 0x70));
                u32 v43 = (u32)self->mUnk1C;
                u32 t19 = (u32)(v43 & 0xF8u);
                if (!(t19 != 0xD8u)) {
                    if (!(m50 == 0)) {
                        new ((frame + 0x0)) Result(Fn_MakeString(G_71013BCB41));
                        u64 v44 = At<u64>(frame, 0x0);
                        u64 v45 = At<u64>(frame, 0x8);
                        u64 v46 = At<u64>(frame, 0x10);
                        At<u64>(frame, 0x38) = v44;
                        At<u64>(frame, 0x40) = v45;
                        At<u64>(frame, 0x48) = v46;
                        u64 m102;
                        u64 m103;
                        if (v45 != 0) {
                            __atomic_add_fetch((u32*)((u8*)v45 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                            u64 v47 = At<u64>(frame, 0x0);  // cold
                            u64 v48 = At<u64>(frame, 0x10);  // cold
                            m102 = v47;  // cold
                            m103 = v48;  // cold
                        } else {
                            m102 = v44;
                            m103 = v46;
                        }
                        u64 r8 = Fn_Fnv1a6DB740(m102, m103, 0x811C9DC5);
                        u64 v49 = At<u64>(frame, 0x8);
                        At<u32>(frame, 0x50) = (u32)r8;
                        if (v49 != 0) {
                            u32 m109;  // cold
                            u32 t24 = __atomic_fetch_sub((u32*)((u8*)v49 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                            m109 = (u32)(t24 != 0x1u);  // cold
                            if (!(m109 != 0)) {  // cold
                                u64 v50 = At<u64>(frame, 0x8);  // cold
                                Fn_Free(v50);  // cold
                            }
                        }
                        u64 v51 = At<u64>((void*)m58, 0x30);
                        Fn_71006DBA4C(self, a1, 0xDEF64B58, (frame + 0x38), (frame + 0x80), (frame + 0x70), (u8*)v51 + 0x8);
                        Fn_710041D920((frame + 0x38));
                    }
                    u64 v52 = At<u64>((void*)m58, 0x20);
                    u32 v53 = At<u32>((void*)m58, 0x18);
                    At<u8>(frame, 0x6C) = 0x1;
                    At<u32>(frame, 0x38) = v53;
                    u64 v54 = At<u64>((void*)v52, 0x38);
                    Fn_memcpy((frame + 0x3C), v54, 0x30);
                    u64 v55 = self->mUnk20;
                    At<u8>(frame, 0x34) = 0x1;
                    u32 v56 = self->mUnk18;
                    At<u32>(frame, 0x0) = v56;
                    u64 v57 = At<u64>((void*)v55, 0x38);
                    Fn_memcpy((frame + 0x4), v57, 0x30);
                    u64 v58 = At<u64>((void*)m58, 0x30);
                    Fn_71006DB7A4(self, a1, 0xE704595E, (frame + 0x38), (u8*)v58 + 0x8);
                    u64 v59 = At<u64>((void*)m58, 0x30);
                    Fn_71006DB7A4(self, a1, 0xC9D1AA4, (frame + 0x0), (u8*)v59 + 0x8);
                }
                m147 = 0.0f;
            }
            m163 = m147;
        }
        m181 = m163;
    }
    tail5:;
    u32 v60 = (u32)self->mUnk1C;
    u32 t28 = (u32)(v60 & 0xF8u);
    u32 m223;
    f32 m215;
    if (t28 != 0xD8u) {
        m223 = 0x0;
        m215 = m181;
    } else {
        u32 v61 = self->mUnkD0;
        u32 m208;
        f32 m200;
        if (v61 != 0) {
            u64 v62 = self->mUnk20;  // cold
            u64 r16 = Fn_ResolveParamsDF31EC16(a1, v62);  // cold
            u32 t29 = (u32)((r16 != 0x0ull) ? 1 : 0);  // cold
            m208 = t29;  // cold
            m200 = 0.0f;  // cold
        } else {
            m208 = 0x0;
            m200 = m181;
        }
        m223 = m208;
        m215 = m200;
    }
    u64 v63 = self->mUnk48;
    if (!(v63 == 0)) {
        u64 v64 = At<u64>((void*)v63, 0x0);
        u64 v65 = At<u64>((void*)v64, 0x10);
        ((u64 (*)(u64, void*, u64, f32, f32, f32, f32, f32))v65)(v63, (u8*)self + 0x40, (u64)m223, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m215);
    }
}
