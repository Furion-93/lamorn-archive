// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_7101832DB0[] __asm__("g_7101832DB0");
Result Fn_710015AC00(void*, u64) __asm__("Fn_710015AC00");
u64 Fn_71008CC96C(void*, u64) __asm__("Fn_71008CC96C");
u64 Fn_71008CC9EC(void*, u64, u64) __asm__("Fn_71008CC9EC");
Result Fn_71008CCAA0(void*) __asm__("Fn_71008CCAA0");

struct Obj8CC820 {
    u8 mData[1];
};

struct Ret8CC820 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret8CC820 Fn_71008CC820(Obj8CC820* self, u64 a1, u64 a2, u8* a3) __asm__("Fn_71008CC820");

// 0x71008CC820
Ret8CC820 Fn_71008CC820(Obj8CC820* self, u64 a1, u64 a2, u8* a3) {
    alignas(8) u8 loc8[0xA8];
    Ret8CC820 ret;
    u64 r0 = Fn_71008CC9EC(self, a1, a2);
    At<u32>(a3, 0x0) = (u32)r0;
    u64 r1 = Fn_71008CC96C(G_7101832DB0, (u64)(u32)r0);
    if (r1 == 0) {
        new ((loc8 + 0x0)) Result(Fn_710015AC00(self, a1));  // cold
        new (&ret) Result(Fn_71008CCAA0((loc8 + 0x0)));  // cold
        u32 v0 = (u32)At<u8>(loc8, 0x60);  // cold
        if (!(v0 == 0)) {  // cold
            u32 v1 = At<u32>(loc8, 0x0);  // cold
            if (!((s32)v1 < (s32)0x1u)) {  // cold
                u64 l0 = (u64)(u64)(loc8 + 0x8);  // cold
                u64 l1 = 0x0;  // cold
                u64 l2 = (u64)(u64)(loc8 + 0x8);  // cold
                for (;;) {  // cold
                    u64 nl0 = (u64)((u64)l2 + 0x28);
                    u64 nl1 = (u64)((u64)l1 + 0x1);
                    u64 nl2 = (u64)((u64)l2 + 0x28);
                    u64 v2 = At<u64>((void*)l2, 0x0);  // cold
                    u64 v3 = At<u64>((void*)v2, 0x0);  // cold
                    ((void (*)(u64))v3)(l0);  // cold
                    u64 v4 = (u64)(s32)At<u32>(loc8, 0x0);  // cold
                    if ((s64)(u64)((u64)l1 + 0x1) < (s64)v4) {  // cold
                        l0 = nl0;  // cold
                        l1 = nl1;  // cold
                        l2 = nl2;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    } else {
        u32 v5 = At<u32>((void*)r1, 0x0);
        if (v5 == 0) {
            new ((loc8 + 0x0)) Result(Fn_710015AC00(self, a1));  // cold
            new (&ret) Result(Fn_71008CCAA0((loc8 + 0x0)));  // cold
            u32 v6 = (u32)At<u8>(loc8, 0x60);  // cold
            if (!(v6 == 0)) {  // cold
                u32 v7 = At<u32>(loc8, 0x0);  // cold
                if (!((s32)v7 < (s32)0x1u)) {  // cold
                    u64 l3 = (u64)(u64)(loc8 + 0x8);  // cold
                    u64 l4 = 0x0;  // cold
                    u64 l5 = (u64)(u64)(loc8 + 0x8);  // cold
                    for (;;) {  // cold
                        u64 nl3 = (u64)((u64)l5 + 0x28);
                        u64 nl4 = (u64)((u64)l4 + 0x1);
                        u64 nl5 = (u64)((u64)l5 + 0x28);
                        u64 v8 = At<u64>((void*)l5, 0x0);  // cold
                        u64 v9 = At<u64>((void*)v8, 0x0);  // cold
                        ((void (*)(u64))v9)(l3);  // cold
                        u64 v10 = (u64)(s32)At<u32>(loc8, 0x0);  // cold
                        if ((s64)(u64)((u64)l4 + 0x1) < (s64)v10) {  // cold
                            l3 = nl3;  // cold
                            l4 = nl4;  // cold
                            l5 = nl5;  // cold
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
        } else {
            u64 v11 = At<u64>((void*)r1, 0x8);
            u32 t0 = (u32)(v5 - 0x1u);
            u64 t1 = (u64)(v11 + ((u64)(s32)t0 << 4));
            u64 v12 = At<u64>((void*)t1, 0x0);
            ret.mUnk00 = v12;
            u64 v13 = At<u64>((void*)t1, 0x8);
            ret.mUnk08 = v13;
            __atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v14 = At<u64>((void*)r1, 0x8);
            u64 v15 = (u64)(s32)At<u32>((void*)r1, 0x0);
            u64 t6 = (u64)(v14 + (v15 << 4));
            u64 v16 = At<u64>((void*)t6, -0x8);
            u32 m26;
            u32 t8 = __atomic_sub_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m26 = t8;
            if ((s32)m26 <= (s32)0x0u) {
                u64 v17 = At<u64>((void*)t6, -0x8);  // cold
                u64 v18 = At<u64>((void*)v17, 0x0);  // cold
                u64 v19 = At<u64>((void*)v18, 0x8);  // cold
                ((void (*)(u64))v19)(v17);  // cold
            }
            u32 v20 = At<u32>((void*)r1, 0x0);
            u32 t11 = (u32)(v20 - 0x1u);
            At<u32>((void*)r1, 0x0) = t11;
        }
    }
    return ret;
}
