// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: equiv.py EQUAL (100 % / 100 %, 25 inputs).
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

void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
Result Fn_7100274DEC(void*, void*) __asm__("Fn_7100274DEC");
u64 Fn_7100496C5C(void*, u64, u64) __asm__("Fn_7100496C5C");
u64 Fn_7100B446F8(void*, void*) __asm__("Fn_7100B446F8");
u64 Fn_7100B4475C(void*, u64) __asm__("Fn_7100B4475C");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct Obj1357EA0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x198];
    u32 mUnk1D0;  // 0x1D0
};

void Init1357EA0(Obj1357EA0* self, f32 f0);

// 0x7101357EA0
void Init1357EA0(Obj1357EA0* self, f32 f0) {
    alignas(16) u8 loc0[0x20];
    alignas(4) u8 loc3C[0x4];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);  // cold
        f32 l0 = f0;  // cold
        u64 l1 = (u64)(u64)self;  // cold
        u64 l2 = v2;  // cold
        u64 l3 = (u64)v1;  // cold
        u64 l4 = v2;  // cold
        for (;;) {  // cold
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);  // cold
            u64 m2;  // cold
            u64 m3;  // cold
            u64 m1;  // cold
            u64 m0;  // cold
            if (((v3 >> 1) & 1) == 0) {  // cold
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);  // cold
                u64 v4 = At<u64>((void*)v0, 0x58);  // cold
                u32 v5 = At<u32>((void*)v0, 0x50);  // cold
                m2 = (u64)v5;  // cold
                m3 = v4;  // cold
                m1 = r0;  // cold
                m0 = r0;  // cold
            } else {
                m2 = l3;  // cold
                m3 = l4;  // cold
                m1 = (u64)((u64)l2 + 0x30);  // cold
                m0 = l1;  // cold
            }
            u64 t0 = (u64)(m3 + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)0x30u);  // cold
            if (m1 == t0) {  // cold
                break;
            } else {
                u64 nl1 = m0;  // cold
                u64 nl2 = m1;  // cold
                u64 nl3 = m2;  // cold
                u64 nl4 = m3;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                l3 = nl3;  // cold
                l4 = nl4;  // cold
                continue;
            }
        }
    }
    u64 v6 = self->mUnk30;
    u64 v7 = At<u64>((void*)v6, 0x20);
    u64 v8 = self->mUnk20;
    u64 v9 = At<u64>((void*)v8, 0x90);
    new ((loc0 + 0x0)) Result(Fn_7100274DEC((u8*)v7 + 0x4, (u8*)v9 + 0x10));
    u32 v10 = (u32)At<u8>(loc0, 0x18);
    if (!(v10 == 0)) {
        u64 v11 = self->mUnk30;
        u64 v12 = At<u64>(loc0, 0x10);
        u64 v13 = (u64)(s32)At<u32>((void*)v11, 0x18);
        Fn_7100B4475C((u8*)self + 0x170, v13);
        u64 v14 = self->mUnk30;
        u64 v15 = (u64)(s32)At<u32>((void*)v14, 0x18);
        u64 m25;
        if ((u32)v15 == 0) {
            m25 = v14;
        } else {
            u64 v16 = At<u64>((void*)v14, 0x20);
            u64 t1 = (u64)(v15 + (v15 << 2));
            u64 t2 = (u64)(t1 << 2);
            u64 l5 = v16;
            u64 l6 = t2;
            for (;;) {
                Fn_7100496C5C((loc3C + 0x0), v12, l5);
                Fn_7100B446F8((u8*)self + 0x170, (loc3C + 0x0));
                u64 t3 = (u64)(l6 - 0x14ull);
                if (l6 != 0x14ull) {
                    u64 nl5 = (u64)((u64)l5 + 0x14);
                    u64 nl6 = t3;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    break;
                }
            }
            u64 v17 = self->mUnk30;
            m25 = v17;
        }
        u64 v18 = (u64)(s32)At<u32>((void*)m25, 0x38);
        Fn_7100B4475C((u8*)self + 0x180, v18);
        u64 v19 = self->mUnk30;
        u64 v20 = (u64)(s32)At<u32>((void*)v19, 0x38);
        u64 m39;
        if ((u32)v20 == 0) {
            m39 = v19;
        } else {
            u64 v21 = At<u64>((void*)v19, 0x40);
            u64 t4 = (u64)(v20 + (v20 << 2));
            u64 t5 = (u64)(t4 << 2);
            u64 l7 = v21;
            u64 l8 = t5;
            for (;;) {
                Fn_7100496C5C((loc3C + 0x0), v12, l7);
                Fn_7100B446F8((u8*)self + 0x180, (loc3C + 0x0));
                u64 t6 = (u64)(l8 - 0x14ull);
                if (l8 != 0x14ull) {
                    u64 nl7 = (u64)((u64)l7 + 0x14);
                    u64 nl8 = t6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    break;
                }
            }
            u64 v22 = self->mUnk30;
            m39 = v22;
        }
        u64 v23 = (u64)(s32)At<u32>((void*)m39, 0x58);
        Fn_7100B4475C((u8*)self + 0x190, v23);
        u64 v24 = self->mUnk30;
        u64 v25 = (u64)(s32)At<u32>((void*)v24, 0x58);
        u64 m53;
        if ((u32)v25 == 0) {
            m53 = v24;
        } else {
            u64 v26 = At<u64>((void*)v24, 0x60);
            u64 t7 = (u64)(v25 + (v25 << 2));
            u64 t8 = (u64)(t7 << 2);
            u64 l9 = v26;
            u64 l10 = t8;
            for (;;) {
                Fn_7100496C5C((loc3C + 0x0), v12, l9);
                Fn_7100B446F8((u8*)self + 0x190, (loc3C + 0x0));
                u64 t9 = (u64)(l10 - 0x14ull);
                if (l10 != 0x14ull) {
                    u64 nl9 = (u64)((u64)l9 + 0x14);
                    u64 nl10 = t9;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                } else {
                    break;
                }
            }
            u64 v27 = self->mUnk30;
            m53 = v27;
        }
        u64 v28 = (u64)(s32)At<u32>((void*)m53, 0x78);
        Fn_7100B4475C((u8*)self + 0x1A0, v28);
        u64 v29 = self->mUnk30;
        u64 v30 = (u64)(s32)At<u32>((void*)v29, 0x78);
        u64 m67;
        if ((u32)v30 == 0) {
            m67 = v29;
        } else {
            u64 v31 = At<u64>((void*)v29, 0x80);
            u64 t10 = (u64)(v30 + (v30 << 2));
            u64 t11 = (u64)(t10 << 2);
            u64 l11 = v31;
            u64 l12 = t11;
            for (;;) {
                Fn_7100496C5C((loc3C + 0x0), v12, l11);
                Fn_7100B446F8((u8*)self + 0x1A0, (loc3C + 0x0));
                u64 t12 = (u64)(l12 - 0x14ull);
                if (l12 != 0x14ull) {
                    u64 nl11 = (u64)((u64)l11 + 0x14);
                    u64 nl12 = t12;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                } else {
                    break;
                }
            }
            u64 v32 = self->mUnk30;
            m67 = v32;
        }
        u64 v33 = (u64)(s32)At<u32>((void*)m67, 0x98);
        Fn_7100B4475C((u8*)self + 0x1B0, v33);
        u64 v34 = self->mUnk30;
        u64 v35 = (u64)(s32)At<u32>((void*)v34, 0x98);
        u64 m81;
        if ((u32)v35 == 0) {
            m81 = v34;
        } else {
            u64 v36 = At<u64>((void*)v34, 0xA0);
            u64 t13 = (u64)(v35 + (v35 << 2));
            u64 t14 = (u64)(t13 << 2);
            u64 l13 = v36;
            u64 l14 = t14;
            for (;;) {
                Fn_7100496C5C((loc3C + 0x0), v12, l13);
                Fn_7100B446F8((u8*)self + 0x1B0, (loc3C + 0x0));
                u64 t15 = (u64)(l14 - 0x14ull);
                if (l14 != 0x14ull) {
                    u64 nl13 = (u64)((u64)l13 + 0x14);
                    u64 nl14 = t15;
                    l13 = nl13;
                    l14 = nl14;
                    continue;
                } else {
                    break;
                }
            }
            u64 v37 = self->mUnk30;
            m81 = v37;
        }
        u64 v38 = (u64)(s32)At<u32>((void*)m81, 0xB8);
        u64 r17 = Fn_7100B4475C((u8*)self + 0x1C0, v38);
        u64 v39 = self->mUnk30;
        u64 v40 = (u64)(s32)At<u32>((void*)v39, 0xB8);
        u64 m95;
        u64 m93;
        if ((u32)v40 == 0) {
            m95 = v39;
            m93 = r17;
        } else {
            u64 v41 = At<u64>((void*)v39, 0xC0);
            u64 t16 = (u64)(v40 + (v40 << 2));
            u64 t17 = (u64)(t16 << 2);
            u64 m86;
            u64 l15 = v41;
            u64 l16 = t17;
            for (;;) {
                Fn_7100496C5C((loc3C + 0x0), v12, l15);
                u64 r19 = Fn_7100B446F8((u8*)self + 0x1C0, (loc3C + 0x0));
                u64 t18 = (u64)(l16 - 0x14ull);
                if (l16 != 0x14ull) {
                    u64 nl15 = (u64)((u64)l15 + 0x14);
                    u64 nl16 = t18;
                    l15 = nl15;
                    l16 = nl16;
                    continue;
                } else {
                    m86 = r19;
                    break;
                }
            }
            u64 v42 = self->mUnk30;
            m95 = v42;
            m93 = m86;
        }
        u64 v43 = (u64)(s32)At<u32>((void*)m95, 0xD8);
        if (!((u32)v43 == 0)) {
            u64 v44 = At<u64>((void*)m95, 0xE0);
            u64 t19 = (u64)(v43 + (v43 << 2));
            u64 t20 = (u64)(t19 << 2);
            u64 l17 = m93;
            u64 l18 = v44;
            u64 l19 = t20;
            for (;;) {
                u64 r20 = Fn_7100496C5C((loc3C + 0x0), v12, l18);
                u32 v45 = At<u32>(loc3C, 0x0);
                u64 t21 = (u64)(l19 - 0x14ull);
                u32 v46 = self->mUnk1D0;
                u32 t22 = (u32)(v46 | v45);
                self->mUnk1D0 = t22;
                if (l19 != 0x14ull) {
                    u64 nl17 = r20;
                    u64 nl18 = (u64)((u64)l18 + 0x14);
                    u64 nl19 = t21;
                    l17 = nl17;
                    l18 = nl18;
                    l19 = nl19;
                    continue;
                } else {
                    break;
                }
            }
        }
        u32 v47 = (u32)At<u8>(loc0, 0x18);
        if (!(v47 == 0)) {
            Fn_7100019F00((loc0 + 0x0));
        }
    }
}
