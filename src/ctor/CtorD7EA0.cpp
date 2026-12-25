// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71000D7FD8(u64) __asm__("Fn_71000D7FD8");
Floats4f Fn_71000D8140(u64) __asm__("Fn_71000D8140");
void Fn_71000D8360(u64, u64) __asm__("Fn_71000D8360");

struct ObjD7EA0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 GetD7EA0(ObjD7EA0* self, u8* a1, u64 a2);

// 0x71000D7EA0
u32 GetD7EA0(ObjD7EA0* self, u8* a1, u64 a2) {
    u64 v0 = (u64)(s32)At<u32>(a1, 0x8);
    u64 v1 = self->mUnk08;
    u64 t0 = (u64)(v1 + (v0 << 4));
    u64 v2 = At<u64>((void*)t0, 0x0);
    u64 v3 = At<u64>((void*)t0, 0x8);
    for (;;) {
        u32 t1 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);
        u32 t2 = (u32)(t1 + 0x1u);
        u32 t3 = t1;
        u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t4 != 0) {
            continue;
        } else {
            break;
        }
    }
    if (!(v2 == 0)) {
        Fn_71000D8360(v2, a2);
        Fn_71000D7FD8(v2);
        Floats4f r2 = Fn_71000D8140(v2);
        u64 v4 = (u64)(s32)At<u32>((void*)v2, 0xB8);
        if (!((u32)v4 == 0)) {
            u64 v5 = At<u64>((void*)v2, 0xC0);
            u64 t5 = (u64)(v4 << 4);
            u64 l5 = v5;
            u64 l6 = t5;
            for (;;) {
                u64 v6 = At<u64>((void*)l5, 0x0);
                if (!(v6 == 0)) {
                    u64 v7 = At<u64>((void*)v6, 0x0);
                    u64 v8 = At<u64>((void*)v7, 0x30);
                    Pair2 p3 = ((Pair2 (*)(u64, u64))v8)(v6, v2);
                    u64 y3 = p3.y;
                }
                u64 t6 = (u64)(l6 - 0x10ull);
                if (l6 == 0x10ull) {
                    break;
                } else {
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x10;
                    u64 nl6 = t6;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                }
            }
        }
        u64 v9 = (u64)(s32)At<u32>((void*)v2, 0x30);
        if (!((u32)v9 == 0)) {
            u64 v10 = At<u64>((void*)v2, 0x38);
            u64 t7 = (u64)(v10 + (v9 << 4));
            u64 l9 = v10;
            for (;;) {
                u64 v11 = At<u64>((void*)l9, 0x8);
                u64 v12 = At<u64>((void*)v11, 0x0);
                if (!(v12 == 0)) {
                    u64 l11 = v12;
                    for (;;) {
                        u64 v13 = At<u64>((void*)l11, 0x0);
                        u64 v14 = At<u64>((void*)v13, 0x38);
                        Pair2 p4 = ((Pair2 (*)(u64, u64))v14)(l11, v2);
                        u64 y4 = p4.y;
                        u64 v15 = At<u64>((void*)l11, 0x10);
                        if (v15 != 0) {
                            u64 nl11 = v15;
                            l11 = nl11;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                if ((u64)(u64)((u8*)l9 + 0x10) != t7) {
                    u64 nl9 = (u64)(u64)(u8*)l9 + 0x10;
                    l9 = nl9;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u32 m22;
    for (;;) {
        u32 t8 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);
        u32 t9 = (u32)(t8 - 0x1u);
        u32 t10 = t8;
        u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t11 != 0) {
            continue;
        } else {
            m22 = t9;
            break;
        }
    }
    if ((s32)m22 <= (s32)0x0u) {
        u64 v16 = At<u64>((void*)v3, 0x0);
        u64 v17 = At<u64>((void*)v16, 0x8);
        ((void (*)(u64))v17)(v3);
    }
    u32 t12 = (u32)((v2 != 0x0ull) ? 1 : 0);
    return t12;
}
