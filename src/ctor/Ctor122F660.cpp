// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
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

extern u8 G_7100CBDC60[] __asm__("g_7100CBDC60");
extern u8 G_7100CBDDD0[] __asm__("g_7100CBDDD0");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Pair2 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_71004E6234(void*, u64, u64) __asm__("Fn_71004E6234");
Result Fn_710059A08C(void*, void*) __asm__("Fn_710059A08C");
Result Fn_710074D280(void*, u64, u64) __asm__("Fn_710074D280");
void Fn_71007BF954(void*, u64, void*) __asm__("Fn_71007BF954");
void Fn_710122FAD4(void*, u64) __asm__("Fn_710122FAD4");
Pair2 Fn_710122FC58(void*, u64, u64, void*) __asm__("Fn_710122FC58");
void Fn_AssetRef_aSERKS_(void*, void*) __asm__("_ZN8AssetRefaSERKS_");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj122F660 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
    u64 mUnk90;  // 0x90
    u8 mPad98[0x8];
    u64 mUnkA0;  // 0xA0
};

void Init122F660(Obj122F660* self, u64 a1);

// 0x710122F660
void Init122F660(Obj122F660* self, u64 a1) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u64 t7 = (u64)(l1 - 0x4ull);
            u64 nl0 = (u64)((u64)l0 + 0x4);
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xE7D5ED8Bu) {
                u64 t4 = (u64)(v1 + (v2 << 2));
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                if (l1 != 0x4ull) {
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
    u32 v6 = At<u32>((void*)m11, 0x0);
    if (!((u32)(v6 + 0x1u) == 0)) {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        if (!(v7 == 0)) {
            u32 v8 = At<u32>((void*)v7, 0x18);
            if (!(v8 != v6)) {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                if (!(t11 != 0x2u)) {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u64 r0 = ((u64 (*)(u64))v11)(v7);
                    if (!((u32)r0 != 0xE7D5ED8Bu)) {
                        At<void*>(frame, 0x20) = self;
                        At<void*>(frame, 0x28) = G_7100CBDC60;
                        At<u64>(frame, 0x30) = 0x0;
                        At<u64>(frame, 0x38) = 0x0;
                        new ((frame + 0x0)) Result(Fn_710059A08C((u8*)v7 + 0x2C0, (frame + 0x20)));
                        u64 v12 = At<u64>(frame, 0x0);
                        At<u64>(frame, 0x0) = 0x0;
                        u64 v13 = self->mUnk80;
                        if (v13 != v12) {
                            self->mUnk80 = v12;  // cold
                            if (!(v13 == 0)) {  // cold
                                u64 v14 = At<u64>((void*)v13, 0x0);  // cold
                                u64 v15 = At<u64>((void*)v14, 0x8);  // cold
                                ((void (*)(u64))v15)(v13);  // cold
                                u64 v16 = At<u64>(frame, 0x0);  // cold
                                if (!(v16 == 0)) {  // cold
                                    At<u64>(frame, 0x0) = 0x0;  // cold
                                    u64 v17 = At<u64>((void*)v16, 0x0);  // cold
                                    u64 v18 = At<u64>((void*)v17, 0x8);  // cold
                                    ((void (*)(u64))v18)(v16);  // cold
                                }
                            }
                        }
                        At<void*>(frame, 0x20) = self;
                        At<void*>(frame, 0x28) = G_7100CBDDD0;
                        At<u64>(frame, 0x30) = 0x0;
                        At<u64>(frame, 0x38) = 0x0;
                        Fn_71007BF954((u8*)v7 + 0x2A8, 0x88DA0A49, (frame + 0x20));
                    }
                }
            }
        }
    }
    u64 v19 = self->mUnk30;
    u32 v20 = At<u32>((void*)v19, 0x18);
    u32 v21 = self->mUnk8C;
    u64 t12 = (u64)(s32)v20;
    if (v21 < v20) {
        u64 t13 = (u64)(t12 + (t12 << 2));  // cold
        u64 t14 = (u64)(t13 << 2);  // cold
        u64 r5 = Fn__ZnamPKcPv(t14, G_71013B3A56, 0x0);  // cold
        u64 v22 = self->mUnk90;  // cold
        u64 v23 = (u64)(s32)self->mUnk88;  // cold
        u64 m57;  // cold
        if ((u32)v23 == 0) {  // cold
            m57 = v22;  // cold
        } else {
            u64 t15 = (u64)(v23 + (v23 << 2));  // cold
            u64 t16 = (u64)(t15 << 2);  // cold
            u64 l2 = v22;  // cold
            u64 l3 = t16;  // cold
            u64 l4 = r5;  // cold
            for (;;) {  // cold
                u64 t17 = (u64)(l3 - 0x14ull);
                u64 nl2 = (u64)((u64)l2 + 0x14);
                u64 nl4 = (u64)((u64)l4 + 0x14);
                u64 v24 = At<u64>((void*)l2, 0x0);  // cold
                u64 v25 = At<u64>((void*)l2, 0x8);  // cold
                u32 v26 = At<u32>((void*)l2, 0x10);  // cold
                At<u32>((void*)l4, 0x10) = v26;  // cold
                At<u64>((void*)l4, 0x0) = v24;  // cold
                At<u64>((void*)l4, 0x8) = v25;  // cold
                if (l3 != 0x14ull) {  // cold
                    u64 nl3 = t17;  // cold
                    l2 = nl2;  // cold
                    l3 = nl3;  // cold
                    l4 = nl4;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v27 = self->mUnk90;  // cold
            m57 = v27;  // cold
        }
        if (m57 != 0) {  // cold
            HeapFree((void*)m57);  // cold
        }
        self->mUnk90 = r5;  // cold
        self->mUnk8C = v20;  // cold
    }
    Fn_710122FAD4((u8*)self + 0x98, t12);
    u64 v34 = self->mUnk30;
    u64 v35 = (u64)(s32)At<u32>((void*)v34, 0x18);
    if (!((u32)v35 == 0)) {
        u64 v36 = At<u64>((void*)v34, 0x20);
        u64 t23 = (u64)(v36 + (v35 << 6));
        u64 l5 = v36;
        for (;;) {
            At<u8>(frame, 0x38) = 0x0;
            At<u8>(frame, 0x58) = 0x0;
            u64 v37 = At<u64>((void*)l5, 0x14);
            u64 v38 = At<u64>((void*)l5, 0x1C);
            new ((frame + 0x0)) Result(Fn_710074D280(self, v37, v38));
            u32 v39 = (u32)At<u8>(frame, 0x18);
            u32 v40 = (u32)At<u8>(frame, 0x38);
            if (v39 == 0) {
                if (v40 != 0) {
                    Fn_7100019F00((frame + 0x20));
                }
                At<u8>(frame, 0x38) = 0x0;
            } else {
                u64 m65;
                if (v40 != 0) {
                    Fn_AssetRef_aSERKS_((frame + 0x20), (frame + 0x0));
                    u64 v41 = At<u64>(frame, 0x10);
                    m65 = v41;
                } else {
                    u64 v42 = At<u64>(frame, 0x0);
                    At<u64>(frame, 0x0) = 0x0;
                    At<u64>(frame, 0x20) = v42;
                    u32 v43 = (u32)At<u8>(frame, 0x8);
                    u64 v44 = At<u64>(frame, 0x10);
                    At<u8>(frame, 0x28) = (u8)v43;
                    At<u8>(frame, 0x8) = 0x0;
                    At<u8>(frame, 0x38) = 0x1;
                    m65 = v44;
                }
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x30) = m65;
            }
            u32 v45 = (u32)At<u8>(frame, 0x18);
            if (!(v45 == 0)) {
                Fn_7100019F00((frame + 0x0));
            }
            u64 v46 = (u64)(s32)self->mUnk88;
            u64 v47 = self->mUnk90;
            u64 m72;
            if ((s32)(u32)v46 < (s32)0x1u) {
                m72 = v47;
            } else {
                u64 t24 = (u64)(v46 + (v46 << 2));
                u64 t25 = (u64)(t24 << 2);
                u64 t26 = (u64)(((unsigned __int128)(u64)t25 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u64 t27 = (u64)(t26 >> 4);
                u32 v48 = At<u32>((void*)l5, 0x0);
                u64 m66;
                u64 l6 = v47;
                u64 l7 = t27;
                for (;;) {
                    u64 t28 = (u64)(l7 >> 1);
                    u64 t29 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l7 >> 1));
                    u64 t30 = (u64)(l7 + t29);
                    u64 t31 = (u64)(l6 + t28 * 0x14ull);
                    u32 v49 = At<u32>((void*)t31, 0x0);
                    u64 t32 = (u64)((v49 < v48) ? t30 : t28);
                    u64 t33 = (u64)((v49 < v48) ? (u64)((u64)t31 + 0x14) : l6);
                    if ((s64)t32 > (s64)0x0ull) {
                        u64 nl6 = t33;
                        u64 nl7 = t32;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        m66 = t33;
                        break;
                    }
                }
                m72 = m66;
            }
            u64 t34 = (u64)(v47 + (u64)(s64)(s32)(u32)v46 * (u64)(s64)(s32)0x14u);
            u64 v50 = self->mUnkA0;
            if (t34 == m72) {
                u64 t35 = (u64)(m72 - v47);
                u64 t36 = (u64)(t35 >> 2);
                u64 t37 = (u64)(v50 + t36 * 0x3333333333333340ull);
                Fn_71004E6234((u8*)self + 0x88, m72, l5);
                Pair2 p13 = Fn_710122FC58((u8*)self + 0x98, t37, 0x1, (frame + 0x20));
                u64 y13 = p13.y;
            } else {
                u32 v51 = At<u32>((void*)l5, 0x0);
                u32 v52 = At<u32>((void*)m72, 0x0);
                if (!(v51 >= v52)) {
                    u64 t38 = (u64)(m72 - v47);
                    u64 t39 = (u64)(t38 >> 2);
                    u64 t40 = (u64)(v50 + t39 * 0x3333333333333340ull);
                    Fn_71004E6234((u8*)self + 0x88, m72, l5);
                    Pair2 p15 = Fn_710122FC58((u8*)self + 0x98, t40, 0x1, (frame + 0x20));
                    u64 y15 = p15.y;
                }
            }
            u32 v53 = (u32)At<u8>(frame, 0x58);
            if (!(v53 == 0)) {
                Pair2 p16 = Fn_7100019F00((frame + 0x40));
                u64 y16 = p16.y;
            }
            u32 v54 = (u32)At<u8>(frame, 0x38);
            if (!(v54 == 0)) {
                Fn_7100019F00((frame + 0x20));
            }
            if ((u64)((u64)l5 + 0x40) != t23) {
                l5 = (u64)((u64)l5 + 0x40);
                continue;
            } else {
                break;
            }
        }
    }
}
