// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/Heap.h"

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

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB16C[] __asm__("g_71013CB16C");
void Fn_7100195890(u64, u64, void*, void*, void*) __asm__("Fn_7100195890");
void Fn_7100195C98(void*, u64) __asm__("Fn_7100195C98");
void Fn_7100197114(void*, u64) __asm__("Fn_7100197114");
void Fn_710020F674(void*, u64, u64, u64) __asm__("Fn_710020F674");
Result Fn_GuidSharedMap_Find(u64, void*) __asm__("_ZNK13GuidSharedMap4FindEPK4Guid");
void Fn_Init195750(u64, u64) __asm__("_Z10Init195750P9Obj195750mf");

struct Obj1953E0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mUnk14;  // 0x14
    u8 mPad15[0x3];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x204];
    u32 mUnk220;  // 0x220
    u8 mPad224[0x4];
    u64 mUnk228;  // 0x228
    u64 mUnk230;  // 0x230
};

u32 Init1953E0(Obj1953E0* self, u8* a1, u64 a2, u8* a3, u8* a4);

// 0x71001953E0
u32 Init1953E0(Obj1953E0* self, u8* a1, u64 a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0x290];
    At<u32>(frame, 0x8) = 0x0;
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    At<u8>(frame, 0xC) = 0x0;
    At<u32>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x218) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x7B0);
    At<u64>(frame, 0x220) = 0x0;
    u64 v2 = self->mUnk00;
    u64 v3 = self->mUnk08;
    At<void*>(frame, 0x228) = (frame + 0x14);
    u64 t1 = (u64)(v2 | v3);
    u64 m4;
    u64 m5;
    if (t1 == 0) {
        m4 = (u64)(u64)(frame + 0x14);
        m5 = t1;
    } else {
        new ((frame + 0x230)) Result(Fn_GuidSharedMap_Find(v1, self));
        u64 v4 = At<u64>(frame, 0x230);
        if (!(v4 == 0)) {
            Fn_7100195890(v4, a2, G_71013C0168, G_71013CB16C, (frame + 0x8));
        }
        ReleaseRefAtWarm1((u8*)frame + 0x238);
        u64 v9 = At<u64>(frame, 0x228);
        u64 v10 = (u64)(s32)At<u32>(frame, 0x8);
        m4 = v9;
        m5 = v10;
    }
    u64 t6 = (u64)&((f32*)(m4))[m5];
    Fn_Init195750(m4, t6);
    At<u32>(a4, 0x0) = 0x0;
    At<u32>(a4, 0x8) = 0x0;
    At<u32>(a4, 0x210) = 0x0;
    u64 v11 = (u64)(s32)self->mUnk10;
    u64 v12 = self->mUnk230;
    u64 t7 = (u64)&((f32*)(v12))[v11];
    u64 m15;
    if ((u32)v11 == 0) {
        m15 = v12;
    } else {
        u64 v13 = (u64)(s32)At<u32>(frame, 0x8);
        u64 m12;
        if ((u32)v13 != 0) {
            u64 v14 = At<u64>(frame, 0x228);
            u64 t8 = (u64)&((f32*)(v14))[v13];
            u64 m9;
            u64 l0 = v12;
            u64 l1 = v14;
            u64 l2 = t8;
            for (;;) {
                u32 v15 = At<u32>((void*)l0, 0x0);
                u32 v16 = At<u32>((void*)l1, 0x0);
                u64 m6;
                u64 m7;
                u64 m8;
                if (v15 < v16) {
                    At<u64>(frame, 0x258) = l1;
                    At<u64>(frame, 0x0) = l2;
                    Fn_7100195C98(a4, l0);
                    u64 v17 = At<u64>(frame, 0x0);
                    u64 v18 = At<u64>(frame, 0x258);
                    m6 = (u64)((u64)l0 + 0x4);
                    m7 = v18;
                    m8 = v17;
                } else {
                    u64 t9 = (u64)((v16 >= v15) ? (u64)((u64)l1 + 0x4) : (u64)((u64)l1 + 0x4));
                    u64 t10 = (u64)((v16 >= v15) ? (u64)((u64)l0 + 0x4) : l0);
                    m6 = t10;
                    m7 = t9;
                    m8 = l2;
                }
                if ((u8*)m6 == (u8*)t7) {
                    m9 = m6;
                    break;
                } else {
                    if ((u8*)m7 == (u8*)m8) {
                        m9 = m6;
                        break;
                    } else {
                        u64 nl0 = m6;
                        u64 nl1 = m7;
                        u64 nl2 = m8;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    }
                }
            }
            m12 = m9;
        } else {
            m12 = v12;
        }
        m15 = m12;
    }
    u64 l3 = m15;
    for (;;) {
        if ((u8*)l3 != (u8*)t7) {
            Fn_7100195C98(a4, l3);
            l3 = (u64)((u64)l3 + 0x4);
            continue;
        } else {
            break;
        }
    }
    u64 v19 = At<u64>(frame, 0x228);
    At<u32>(a3, 0x0) = 0x0;
    At<u32>(a3, 0x8) = 0x0;
    u64 v20 = (u64)(s32)At<u32>(frame, 0x8);
    u64 t11 = (u64)&((f32*)(v19))[v20];
    At<u32>(a3, 0x210) = 0x0;
    u64 m26;
    if ((u32)v20 == 0) {
        m26 = v19;
    } else {
        u64 v21 = (u64)(s32)self->mUnk10;
        u64 m23;
        if ((u32)v21 != 0) {
            u64 v22 = self->mUnk230;
            u64 t12 = (u64)&((f32*)(v22))[v21];
            u64 m20;
            u64 l4 = v19;
            u64 l5 = v22;
            u64 l6 = t12;
            for (;;) {
                u32 v23 = At<u32>((void*)l4, 0x0);
                u32 v24 = At<u32>((void*)l5, 0x0);
                u64 m17;
                u64 m18;
                u64 m19;
                if (v23 < v24) {
                    At<u64>(frame, 0x258) = l5;
                    At<u64>(frame, 0x0) = l6;
                    Fn_7100195C98(a3, l4);
                    u64 v25 = At<u64>(frame, 0x0);
                    u64 v26 = At<u64>(frame, 0x258);
                    m17 = (u64)((u64)l4 + 0x4);
                    m18 = v26;
                    m19 = v25;
                } else {
                    u64 t13 = (u64)((v24 >= v23) ? (u64)((u64)l5 + 0x4) : (u64)((u64)l5 + 0x4));
                    u64 t14 = (u64)((v24 >= v23) ? (u64)((u64)l4 + 0x4) : l4);
                    m17 = t14;
                    m18 = t13;
                    m19 = l6;
                }
                if ((u8*)m17 == (u8*)t11) {
                    m20 = m17;
                    break;
                } else {
                    if ((u8*)m18 == (u8*)m19) {
                        m20 = m17;
                        break;
                    } else {
                        u64 nl4 = m17;
                        u64 nl5 = m18;
                        u64 nl6 = m19;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    }
                }
            }
            m23 = m20;
        } else {
            m23 = v19;
        }
        m26 = m23;
    }
    u64 l7 = m26;
    for (;;) {
        if ((u8*)l7 != (u8*)t11) {
            Fn_7100195C98(a3, l7);
            l7 = (u64)((u64)l7 + 0x4);
            continue;
        } else {
            break;
        }
    }
    u32 v27 = At<u32>(a4, 0x0);
    u32 v28 = At<u32>(a3, 0x0);
    u32 t15 = (u32)(v27 | v28);
    u32 t16 = (u32)((t15 != 0x0u) ? 1 : 0);
    if (t15 != 0) {
        if (!((u64)((u64)self + 0x10) == (u64)(u64)((frame + 0x8)))) {
            u64 v29 = (u64)(s32)At<u32>(frame, 0x8);
            self->mUnk18 = 0x0;
            u64 v30 = At<u64>(frame, 0x228);
            self->mUnk220 = 0x0;
            self->mUnk10 = (u32)v29;
            Fn_7100197114((u8*)self + 0x10, v29);
            u32 v31 = (u32)self->mUnk14;
            if (v31 != 0) {
                u64 v32 = self->mUnk228;
                Fn_710020F674((u8*)self + 0x220, v32, v29, v30);
                u64 v33 = self->mUnk228;
                self->mUnk230 = v33;
            } else {
                if (!((u32)v29 == 0)) {
                    u32 v34 = self->mUnk18;
                    if (!(((v34 >> 31) & 1) != 0)) {
                        u64 t17 = (u64)(s32)v34;
                        if ((u32)t17 != 0) {
                            u64 t18 = (u64)((u64)(u64)self + (v29 << 2));
                            u64 t19 = (u64)(t17 << 2);
                            u64 l8 = t19;
                            for (;;) {
                                u64 t20 = (u64)((u64)(u64)self + l8);
                                u64 t21 = (u64)(t18 + l8);
                                u32 v35 = At<u32>((void*)t20, 0x18);
                                u64 t22 = (u64)(l8 - 0x4ull);
                                At<u32>((void*)t21, 0x18) = v35;
                                if (l8 == 0x4ull) {
                                    break;
                                } else {
                                    l8 = t22;
                                    continue;
                                }
                            }
                        }
                        u64 t23 = (u64)(v29 << 2);
                        u64 l9 = v30;
                        u64 l10 = (u64)((u64)self + 0x1C);
                        u64 l11 = t23;
                        for (;;) {
                            u32 v36 = At<u32>((void*)l9, 0x0);
                            u64 t24 = (u64)(l11 - 0x4ull);
                            At<u32>((void*)l10, 0x0) = v36;
                            if (l11 != 0x4ull) {
                                u64 nl9 = (u64)((u64)l9 + 0x4);
                                u64 nl10 = (u64)((u64)l10 + 0x4);
                                u64 nl11 = t24;
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u32 v37 = self->mUnk18;
                        u32 t25 = (u32)(v37 + (u32)v29);
                        self->mUnk18 = t25;
                    }
                }
            }
        }
    }
    u64 v38 = At<u64>(frame, 0x220);
    if (v38 != 0) {
        HeapFree((void*)v38);
    }
    return t16;
}
