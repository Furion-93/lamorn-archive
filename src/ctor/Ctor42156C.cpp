// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100C4ACE8[] __asm__("g_7100C4ACE8");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
f32 Fn_71001205B0(void*, void*, void*) __asm__("Fn_71001205B0");

struct Obj42156C {
    u8 mPad0[0x140];
    u32 mUnk140;  // 0x140
    u8 mPad144[0x4];
    u64 mUnk148;  // 0x148
};

void Fn_710042156C(Obj42156C* self, u8* a1, f32 f0) __asm__("Fn_710042156C");

// 0x710042156C
void Fn_710042156C(Obj42156C* self, u8* a1, f32 f0) {
    alignas(4) u8 locC[0x64];
    u32 v0 = self->mUnk140;
    if (v0 != 0) {
        u64 v1 = self->mUnk148;
        for (;;) {
            u32 v2 = At<u32>((void*)v1, 0x8);
            EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v2, 0x749749F1u);
            if (ent0) {
                u64 v3 = (u64)ent0;
                u64 v8 = At<u64>((void*)v3, 0xF0);
                u64 v9 = (u64)(s32)At<u32>((void*)v3, 0xE8);
                u64 m8;
                if ((u32)v9 == 0) {
                    u64 t4 = (u64)(v8 + (v9 << 2));  // warm 300
                    u64 m0;  // warm 300
                    if (v8 == t4) {  // warm 300
                        m0 = (u64)(u64)G_71013CE3C0;
                    } else {  // warm 300
                        u64 v10 = At<u64>((void*)v3, 0xB0);
                        u64 t5 = (u64)(v8 - v8);
                        u64 t6 = (u64)(v10 + t5);
                        m0 = t6;
                    }
                    m8 = m0;  // warm 300
                } else {
                    u64 t7 = (u64)(v9 << 2);
                    u64 m5;
                    u64 l2 = v8;
                    u64 l3 = t7;
                    for (;;) {
                        u32 v11 = At<u32>((void*)l2, 0x0);
                        if (v11 == 0x7DB10F4Cu) {
                            u64 t8 = (u64)&((f32*)(v8))[v9];
                            if (l2 == t8) {
                                m5 = (u64)(u64)G_71013CE3C0;
                                break;
                            } else {
                                u64 v12 = At<u64>((void*)v3, 0xB0);
                                u64 t9 = (u64)(l2 - v8);
                                u64 t10 = (u64)(v12 + t9);
                                m5 = t10;
                                break;
                            }
                        } else {
                            u64 t11 = (u64)(l3 - 0x4ull);
                            if (l3 != 0x4ull) {
                                u64 nl2 = (u64)((u64)l2 + 0x4);
                                u64 nl3 = t11;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m5 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m8 = m5;
                }
                u32 v13 = At<u32>((void*)m8, 0x0);
                if (!((u32)(v13 + 0x1u) == 0)) {
                    u64 t12 = (u64)((u64)v13 & 0x1FFFFull);
                    u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];
                    u64 v14 = At<u64>((void*)t14, 0x0);
                    if (!(v14 == 0)) {
                        u32 v15 = At<u32>((void*)v14, 0x18);
                        if (!(v15 != v13)) {
                            u32 v16 = (u32)At<u8>((void*)v14, 0x1C);
                            u32 t15 = (u32)(v16 & 0x6u);
                            if (!(t15 != 0x2u)) {
                                u64 v17 = At<u64>((void*)v14, 0x0);
                                u64 v18 = At<u64>((void*)v17, 0x10);
                                u64 r1 = ((u64 (*)(u64))v18)(v14);
                                if (!((u32)r1 != 0x7DB10F4Cu)) {
                                    u64 v19 = (u64)(s32)At<u32>((void*)v14, 0x48);
                                    if (!((u32)v19 == 0)) {
                                        u64 v20 = At<u64>((void*)v14, 0x50);
                                        u64 t16 = (u64)(v19 << 5);
                                        u64 l4 = 0x0;
                                        for (;;) {
                                            u64 t17 = (u64)(v20 + l4);
                                            u64 v21 = At<u64>((void*)t17, 0x8);
                                            u64 v22 = At<u64>((void*)t17, 0x10);
                                            u64 t18 = (u64)(v22 & 0x1ull);
                                            u64 t19 = (u64)(t18 | v21);
                                            u32 t20 = (u32)(((v22 != 0x0ull) ? t19 != 0x0ull : 0) ? 1 : 0);
                                            if (v21 != (u64)(u64)G_7100C4ACE8) {
                                                if (t16 != (u64)((u64)l4 + 0x20)) {
                                                    l4 = (u64)((u64)l4 + 0x20);
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                if (((t20 >> 0) & 1) == 0) {
                                                    u64 v23 = At<u64>((void*)t17, 0x18);
                                                    if (v23 != 0) {
                                                        if (t16 != (u64)((u64)l4 + 0x20)) {
                                                            l4 = (u64)((u64)l4 + 0x20);
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    } else {
                                                        u64 v24 = At<u64>((void*)t17, 0x0);
                                                        if (v24 != (u64)(u64)self) {
                                                            if (t16 != (u64)((u64)l4 + 0x20)) {
                                                                l4 = (u64)((u64)l4 + 0x20);
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        } else {
                                                            u64 t21 = (u64)(t16 - 0x20ull);
                                                            u64 t22 = (u64)((s64)l4 >> 5);
                                                            u64 m14;
                                                            if (t21 != l4) {
                                                                u64 t23 = (u64)(t22 << 5);
                                                                u64 l5 = t22;
                                                                u64 l6 = v20;
                                                                for (;;) {
                                                                    u64 t24 = (u64)(l6 + t23);
                                                                    u64 t25 = (u64)(l6 + l4);
                                                                    At<u64>((void*)t24, 0x10) = 0x0;
                                                                    At<u64>((void*)t24, 0x18) = 0x0;
                                                                    At<u64>((void*)t24, 0x0) = 0x0;
                                                                    At<u64>((void*)t24, 0x8) = 0x0;
                                                                    u64 v25 = At<u64>((void*)t25, 0x20);
                                                                    At<u64>((void*)t24, 0x0) = v25;
                                                                    u64 v26 = At<u64>((void*)t25, 0x28);
                                                                    u64 v27 = At<u64>((void*)t25, 0x30);
                                                                    At<u64>((void*)t24, 0x8) = v26;
                                                                    At<u64>((void*)t24, 0x10) = v27;
                                                                    u64 v28 = At<u64>((void*)t25, 0x38);
                                                                    At<u64>((void*)t24, 0x18) = v28;
                                                                    if (v28 != 0) {
                                                                        At<u64>((void*)t24, 0x0) = t24;
                                                                    }
                                                                    u64 v29 = At<u64>((void*)v14, 0x50);
                                                                    u64 v30 = (u64)(s32)At<u32>((void*)v14, 0x48);
                                                                    u64 t26 = (u64)(v29 + (v30 << 5));
                                                                    if ((u64)((u64)t25 + 0x40) == t26) {
                                                                        break;
                                                                    } else {
                                                                        u64 nl5 = (u64)((u64)l5 + 0x1);
                                                                        u64 nl6 = (u64)((u64)l6 + 0x20);
                                                                        l5 = nl5;
                                                                        l6 = nl6;
                                                                        continue;
                                                                    }
                                                                }
                                                                m14 = (u64)((u64)l5 + 0x1);
                                                            } else {
                                                                m14 = t22;
                                                            }
                                                            At<u32>((void*)v14, 0x48) = (u32)m14;
                                                            break;
                                                        }
                                                    }
                                                } else {
                                                    if (t16 != (u64)((u64)l4 + 0x20)) {
                                                        l4 = (u64)((u64)l4 + 0x20);
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            u32 v31 = At<u32>((void*)v1, 0x4);
            At<u32>(locC, 0x0) = v31;
            u64 v32 = self->mUnk148;
            u64 t27 = (u64)(v1 - v32);
            u64 t28 = (u64)(((__int128)(s64)t27 * (__int128)(s64)0x6666666666666667ull) >> 64);
            u64 t29 = (u64)((s64)t28 >> 3);
            u64 t30 = (u64)(t29 + (t28 >> 63));
            u64 v33 = (u64)(s32)self->mUnk140;
            u64 t31 = (u64)(v32 + (u64)(s64)(s32)(u32)v33 * (u64)(s64)(s32)0x14u);
            u64 m73;
            if (t31 != (u64)((u64)v1 + 0x14)) {
                u64 t32 = (u64)(v32 + t30 * 0x14ull);
                u64 l7 = (u64)((u64)v1 + 0x14);
                u64 l8 = t30;
                u64 l9 = t32;
                for (;;) {
                    u64 v34 = At<u64>((void*)l7, 0x0);
                    u64 v35 = At<u64>((void*)l7, 0x8);
                    u32 v36 = At<u32>((void*)l7, 0x10);
                    At<u32>((void*)l9, 0x10) = v36;
                    At<u64>((void*)l9, 0x0) = v34;
                    At<u64>((void*)l9, 0x8) = v35;
                    u64 v37 = self->mUnk148;
                    u64 v38 = (u64)(s32)self->mUnk140;
                    u64 t33 = (u64)(v37 + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0x14u);
                    if ((u64)((u64)l7 + 0x14) == t33) {
                        break;
                    } else {
                        u64 nl7 = (u64)((u64)l7 + 0x14);
                        u64 nl8 = (u64)((u64)l8 + 0x1);
                        u64 nl9 = (u64)((u64)l9 + 0x14);
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    }
                }
                m73 = (u64)((u64)l8 + 0x1);
            } else {
                m73 = t30;
            }
            self->mUnk140 = (u32)m73;
            Fn_71001205B0(self, a1, (locC + 0x0));
            u64 xj2_0 = JUNK_X(0);
            u64 v39 = self->mUnk148;
            u64 v40 = (u64)(s32)self->mUnk140;
            u64 t34 = (u64)(v39 + (u64)(s64)(s32)(u32)v40 * (u64)(s64)(s32)0x14u);
            if (v1 == t34) {
                break;
            } else {
                continue;
            }
        }
    }
}
