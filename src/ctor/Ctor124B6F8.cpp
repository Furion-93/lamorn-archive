// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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
void Fn_71001ED608(u64, u64, void*, f32, f32) __asm__("Fn_71001ED608");
u64 Fn_7100AFB46C(u64, void*, u64, u64) __asm__("Fn_7100AFB46C");
void Fn_TargetRecordOwner_SetTarget(u64, void*) __asm__("_ZN17TargetRecordOwner9SetTargetERK12TargetRecord");

struct Obj124B6F8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x64];
    u32 mUnk8C;  // 0x8C
    u8 mPad90[0x5];
    u8 mUnk95;  // 0x95
};

void Fn_710124B6F8(Obj124B6F8* self, u64 a1, u32 a2, u8* a3, f32 f0) __asm__("Fn_710124B6F8");

// 0x710124B6F8
void Fn_710124B6F8(Obj124B6F8* self, u64 a1, u32 a2, u8* a3, f32 f0) {
    alignas(4) u8 locC[0x94];
    u64 v0 = At<u64>(a3, 0x0);
    if (!(v0 == 0)) {
        u32 v1 = At<u32>((void*)v0, 0x8);
        if (!(v1 != 0x4C3F99BEu)) {
            u64 v2 = self->mUnk20;
            u64 v3 = At<u64>((void*)v2, 0xF0);
            u64 v4 = (u64)(s32)At<u32>((void*)v2, 0xE8);
            u64 m3;
            u64 m10;
            if ((u32)v4 == 0) {
                m3 = v3;
                goto tail0;
            }
            {
                u64 t0 = (u64)(v4 << 2);
                u64 l0 = v3;
                u64 l1 = t0;
                for (;;) {
                    u32 v5 = At<u32>((void*)l0, 0x0);
                    if (v5 == 0xE7D5ED8Bu) {
                        m3 = l0;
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
                m10 = (u64)(u64)G_71013CE3C0;
                goto tail1;
            }
            tail0:;
            {
                u64 t2 = (u64)&((f32*)(v3))[v4];
                u64 m6;
                if ((u8*)m3 == (u8*)t2) {
                    m6 = (u64)(u64)G_71013CE3C0;  // cold
                } else {
                    u64 v6 = At<u64>((void*)v2, 0xB0);
                    u64 t3 = (u64)(m3 - v3);
                    u64 t4 = (u64)(v6 + t3);
                    m6 = t4;
                }
                m10 = m6;
            }
            tail1:;
            u32 v7 = At<u32>((void*)m10, 0x0);
            EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v7, 0xE7D5ED8Bu);
            if (ent0) {
                u64 v8 = (u64)ent0;
                u64 v13 = At<u64>((void*)v8, 0x208);
                u64 v14 = At<u64>((void*)v13, 0x0);
                u64 m125;
                u64 m123;
                if ((u32)a2 == 0) {
                    u32 v15 = At<u32>((void*)v0, 0xC);
                    u64 m109;
                    u64 m107;
                    if ((u32)(v15 + 0x1u) == 0) {
                        self->mUnk95 = 0x0;
                        self->mUnk8C = 0xFFFFFFFF;
                        m109 = 0xFFFFFFFF;
                        m107 = (u64)((u64)v0 + 0xC);
                    } else {
                        u64 v16 = At<u64>((void*)v14, 0x748);
                        u64 v17 = At<u64>((void*)v14, 0x750);
                        u64 v18 = At<u64>((void*)v14, 0x758);
                        u64 m24;
                        u64 m45;
                        if (v16 != 0) {
                            u64 t9 = (u64)(v18 & 0x1ull);
                            m24 = t9;
                            goto tail3;
                        }
                        {
                            u64 t10 = (u64)(v18 & 0x1ull);
                            u64 v19 = At<u64>((void*)v14, 0x760);
                            u64 t11 = (u64)(t10 | v17);
                            u32 t12 = (u32)(((v18 != 0x0ull) ? t11 == 0x0ull : 1) ? 1 : 0);
                            if (((v17 == 0x0ull) ? t12 != 0x0u : 0) ? v19 != 0x0ull : 1) {
                                m24 = t10;
                                goto tail3;
                            }
                            u64 v20 = (u64)(s32)At<u32>((void*)v0, 0x10);
                            At<u32>(locC, 0x0) = v15;
                            At<u32>(locC, 0x4) = (u32)v20;
                            if (!((u32)v20 == 0)) {
                                u64 l2 = (u64)((u64)v0 + 0x14);
                                u64 l3 = v20;
                                u64 l4 = (u64)(u64)(locC + 0x8);
                                for (;;) {
                                    u32 v21 = At<u32>((void*)l2, 0x0);
                                    u32 v22 = At<u32>((void*)l2, 0x4);
                                    u64 t13 = (u64)(l3 - 0x1ull);
                                    At<u32>((void*)l4, 0x0) = v21;
                                    At<u32>((void*)l4, 0x4) = v22;
                                    if (l3 != 0x1ull) {
                                        u64 nl2 = (u64)((u64)l2 + 0x8);
                                        u64 nl3 = t13;
                                        u64 nl4 = (u64)((u64)l4 + 0x8);
                                        l2 = nl2;
                                        l3 = nl3;
                                        l4 = nl4;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m45 = (u64)t12;
                            goto tail4;
                        }
                        tail3:;
                        {
                            u64 t14 = (u64)(v16 + (u64)((s64)v18 >> 1));
                            u64 m28;
                            if (m24 == 0) {
                                m28 = v17;
                            } else {
                                u64 v23 = At<u64>((void*)t14, 0x0);
                                u64 t15 = (u64)((u8*)v23) + v17;
                                u64 v24 = At<u64>((void*)t15, 0x0);
                                m28 = v24;
                            }
                            new ((locC + 0x4C)) Result(((Result (*)(u64, u64, void*))m28)(t14, a1, (u8*)v0 + 0xC));
                            u32 v25 = At<u32>(locC, 0x4C);
                            u32 v26 = At<u32>(locC, 0x50);
                            u64 t16 = (u64)(s32)v26;
                            At<u32>(locC, 0x0) = v25;
                            At<u32>(locC, 0x4) = (u32)t16;
                            if (!((u32)t16 == 0)) {
                                u64 l5 = (u64)(u64)(locC + 0x54);
                                u64 l6 = t16;
                                u64 l7 = (u64)(u64)(locC + 0x8);
                                for (;;) {
                                    u32 v27 = At<u32>((void*)l5, 0x0);
                                    u32 v28 = At<u32>((void*)l5, 0x4);
                                    u64 t17 = (u64)(l6 - 0x1ull);
                                    At<u32>((void*)l7, 0x0) = v27;
                                    At<u32>((void*)l7, 0x4) = v28;
                                    if (l6 != 0x1ull) {
                                        u64 nl5 = (u64)((u64)l5 + 0x8);
                                        u64 nl6 = t17;
                                        u64 nl7 = (u64)((u64)l7 + 0x8);
                                        l5 = nl5;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m45 = 0x0;
                        }
                        tail4:;
                        u32 v29 = At<u32>(locC, 0x0);
                        u32 v30 = At<u32>(locC, 0x4);
                        At<u8>(locC, 0x48) = 0x1;
                        u64 v31 = self->mUnk20;
                        u64 t18 = (u64)(s32)v30;
                        At<u32>(locC, 0x4C) = v29;
                        At<u32>(locC, 0x50) = (u32)t18;
                        u64 v32 = At<u64>((void*)v31, 0x90);
                        u64 m57;
                        if ((u32)t18 == 0) {
                            m57 = m45;
                        } else {
                            u32 m52;
                            u64 l8 = (u64)(u64)(locC + 0x54);
                            u64 l9 = (u64)(u64)(locC + 0x8);
                            u64 l10 = t18;
                            for (;;) {
                                u32 v33 = At<u32>((void*)l9, 0x0);
                                u32 v34 = At<u32>((void*)l9, 0x4);
                                u64 t19 = (u64)(l10 - 0x1ull);
                                At<u32>((void*)l8, 0x0) = v33;
                                At<u32>((void*)l8, 0x4) = v34;
                                if (l10 != 0x1ull) {
                                    u64 nl8 = (u64)((u64)l8 + 0x8);
                                    u64 nl9 = (u64)((u64)l9 + 0x8);
                                    u64 nl10 = t19;
                                    l8 = nl8;
                                    l9 = nl9;
                                    l10 = nl10;
                                    continue;
                                } else {
                                    m52 = v34;
                                    break;
                                }
                            }
                            m57 = (u64)m52;
                        }
                        u64 v35 = At<u64>((void*)v14, 0x8);
                        u32 v36 = (u32)At<u16>((void*)v35, 0x14);
                        u64 t20 = (u64)(v35 + (u64)v36);
                        u64 v37 = At<u64>((void*)t20, 0x60);
                        u64 m93;
                        u64 m92;
                        if (v37 == 0) {
                            goto tail5;
                        }
                        {
                            u64 v38 = At<u64>((void*)v37, 0x8);
                            u64 v39 = (u64)(s32)At<u32>((void*)v37, 0x0);
                            u64 t21 = (u64)(v38 + (v39 << 6));
                            u32 v40 = At<u32>(locC, 0x4C);
                            u64 m65;
                            if ((s32)(u32)v39 < (s32)0x1u) {
                                m65 = v38;
                            } else {
                                u64 t22 = (u64)(v39 & 0x3FFFFFFFFFFFFFFull);
                                u64 m59;
                                u64 l11 = v38;
                                u64 l12 = t22;
                                u64 l13 = m57;
                                for (;;) {
                                    u64 t23 = (u64)(l12 >> 1);
                                    u64 t24 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l12 >> 1));
                                    u64 t25 = (u64)(l12 + t24);
                                    u64 t26 = (u64)(l11 + (t23 << 6));
                                    u32 v41 = At<u32>((void*)t26, 0x0);
                                    u64 t27 = (u64)(((s32)v41 < (s32)v40) ? t25 : t23);
                                    u64 t28 = (u64)(((s32)v41 < (s32)v40) ? (u64)((u64)t26 + 0x40) : l11);
                                    if ((s64)t27 > (s64)0x0ull) {
                                        u64 nl11 = t28;
                                        u64 nl12 = t27;
                                        u64 nl13 = t23;
                                        l11 = nl11;
                                        l12 = nl12;
                                        l13 = nl13;
                                        continue;
                                    } else {
                                        m59 = t28;
                                        break;
                                    }
                                }
                                m65 = m59;
                            }
                            if ((u8*)m65 == (u8*)t21) {
                                goto tail5;
                            }
                            u32 v42 = At<u32>((void*)m65, 0x0);
                            if (!((s32)v40 >= (s32)v42)) {
                                goto tail5;
                            }
                            u32 v43 = self->mUnk8C;
                            u64 r2 = Fn_7100AFB46C(m65, (locC + 0x50), v32, (u64)v43);
                            u64 t29 = (u64)(r2 >> 32);
                            m93 = t29;
                            m92 = 0x0;
                            goto tail6;
                        }
                        tail5:;
                        {
                            m93 = 0xFFFFFFFF;
                            m92 = v32;
                        }
                        tail6:;
                        self->mUnk8C = (u32)m93;
                        self->mUnk95 = 0x1;
                        m109 = m93;
                        m107 = m92;
                    }
                    m125 = m109;
                    m123 = m107;
                    goto tail2;
                }
                {
                    if ((u32)a2 != 0x2u) {
                        u32 v44 = self->mUnk8C;
                        m125 = (u64)v44;
                        m123 = 0x0;
                        goto tail2;
                    }
                    self->mUnk95 = 0x0;
                    goto tail7;
                }
                tail2:;
                {
                    if ((u32)a2 != 0x1u) {
                        if (!((u32)a2 != 0)) {  // cold
                            if (!((u32)((u32)m125 + 0x1u) == 0)) {  // cold
                                u32 v45 = At<u32>((void*)v0, 0x58);  // cold
                                u32 v46 = (u32)At<u8>((void*)v14, 0x7B5);  // cold
                                u32 m128;  // cold
                                u64 m127;  // cold
                                if (v46 != 0) {  // cold
                                    u64 v47 = At<u64>((void*)v14, 0x654);  // cold
                                    m128 = 0x1;  // cold
                                    m127 = v47;  // cold
                                } else {
                                    m128 = 0x0;  // cold
                                    m127 = 0x0;  // cold
                                }
                                At<u32>(locC, 0x0) = (u32)m125;  // cold
                                At<u64>(locC, 0x4) = 0x3F8000003F800000;  // cold
                                At<u64>(locC, 0xC) = 0x0;  // cold
                                At<u64>(locC, 0x14) = 0x0;  // cold
                                At<u8>(locC, 0x1C) = 0x0;  // cold
                                At<u8>(locC, 0x1D) = (u8)m128;  // cold
                                At<u16>(locC, 0x1E) = 0x0;  // cold
                                At<u64>(locC, 0x20) = m127;  // cold
                                At<u64>(locC, 0x28) = 0xFFFFFFFF;  // cold
                                At<u32>(locC, 0x30) = v45;  // cold
                                At<u32>(locC, 0x34) = 0x0;  // cold
                                Fn_TargetRecordOwner_SetTarget(v14, (locC + 0x0));  // cold
                            }
                        }
                    } else {
                        u32 v48 = (u32)At<u8>((void*)v0, 0x54);
                        if (!(v48 == 0)) {
                            Fn_71001ED608(v14, a1, (u8*)v14 + 0x648, f0, f0);
                        }
                    }
                }
                tail7:;
            }
        }
    }
}
