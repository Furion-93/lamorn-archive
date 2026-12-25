// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 Fn_OwnedPtrArray40E19C_Reserve(void*, u64) __asm__("_ZN19OwnedPtrArray40E19C7ReserveEm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj40DD10 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Fn_710040DD10(Obj40DD10* self, u8* a1, u8* a2, f32 f0) __asm__("Fn_710040DD10");

// 0x710040DD10
void Fn_710040DD10(Obj40DD10* self, u8* a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)(s32)At<u32>(a2, 0x0);
    if ((u32)v1 != 0) {
        u64 v2 = At<u64>(a2, 0x8);
        u64 t0 = (u64)(v1 + (v1 << 1));
        u64 t1 = (u64)(t0 << 3);
        u8* l4 = (u8*)v2 + 0x10;
        u8* e3 = (u8*)((u64)(l4 + (t1)));
        for (;;) {
            u32 v3 = (u32)At<u8>(l4, -0x8);
            if (v3 != 0) {
                u64 v4 = At<u64>(l4, 0x0);
                if (!(v4 == 0)) {
                    u64 v5 = At<u64>((void*)v4, 0x0);
                    u64 v6 = At<u64>((void*)v5, 0x8);
                    Pair2 p0 = ((Pair2 (*)(u64))v6)(v4);
                    u64 y0 = p0.y;
                }
            }
            u8* nl4 = l4 + 0x18;
            if (nl4 == e3) {
                break;
            } else {
                l4 = nl4;
                continue;
            }
        }
    }
    At<u32>(a2, 0x0) = 0x0;
    u32 v7 = At<u32>(a2, 0x4);
    u32 v8 = At<u32>(a1, 0x10);
    u32 m124;
    if (v7 < v8) {
        u64 t3 = (u64)(s32)v8;
        u64 t4 = (u64)(t3 + (t3 << 1));
        u64 t5 = (u64)(t4 << 3);
        u64 r1 = Fn__ZnamPKcPv(t5, G_71013B3A56, 0x0);
        u64 v9 = At<u64>(a2, 0x8);
        u64 v10 = (u64)(s32)At<u32>(a2, 0x0);
        u64 m87;
        if ((u32)v10 != 0) {
            u64 t6 = (u64)(v9 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x18u);
            u64 l6 = v9;
            u64 l7 = r1;
            for (;;) {
                u64 v11 = At<u64>((void*)l6, 0x0);
                At<u64>((void*)l7, 0x0) = v11;
                u32 v12 = (u32)At<u8>((void*)l6, 0x8);
                At<u8>((void*)l7, 0x8) = (u8)v12;
                u64 v13 = At<u64>((void*)l6, 0x10);
                At<u64>((void*)l7, 0x10) = v13;
                At<u8>((void*)l6, 0x8) = 0x0;
                if ((u64)((u64)l6 + 0x18) != t6) {
                    u64 nl6 = (u64)((u64)l6 + 0x18);
                    u64 nl7 = (u64)((u64)l7 + 0x18);
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    break;
                }
            }
            u64 v14 = At<u64>(a2, 0x8);
            u64 v15 = (u64)(s32)At<u32>(a2, 0x0);
            u64 m76;
            if ((u32)v15 == 0) {
                m76 = v14;
            } else {
                u64 t7 = (u64)(v15 + (v15 << 1));
                u64 t8 = (u64)(t7 << 3);
                u64 l8 = t8;
                u64 l9 = (u64)((u64)v14 + 0x10);
                for (;;) {
                    u32 v16 = (u32)At<u8>((void*)l9, -0x8);
                    if (v16 != 0) {
                        u64 v17 = At<u64>((void*)l9, 0x0);
                        if (!(v17 == 0)) {
                            u64 v18 = At<u64>((void*)v17, 0x0);
                            u64 v19 = At<u64>((void*)v18, 0x8);
                            ((u64 (*)(u64, u64))v19)(v17, JUNK_X(1));
                        }
                    }
                    u64 t9 = (u64)(l8 - 0x18ull);
                    if (l8 == 0x18ull) {
                        break;
                    } else {
                        u64 nl8 = t9;
                        u64 nl9 = (u64)((u64)l9 + 0x18);
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    }
                }
                u64 v20 = At<u64>(a2, 0x8);
                m76 = v20;
            }
            m87 = m76;
        } else {
            m87 = v9;
        }
        if (m87 != 0) {
            HeapFree((void*)m87);
        }
        At<u64>(a2, 0x8) = r1;
        At<u32>(a2, 0x4) = v8;
        u32 v27 = At<u32>(a1, 0x10);
        m124 = v27;
    } else {
        m124 = v8;
    }
    if (!(m124 == 0)) {
        u64 v28 = At<u64>(a1, 0x18);
        u64 t15 = (u64)(s32)m124;
        u64 t16 = (u64)((u64)(s64)(s32)(u32)t15 * (u64)(s64)(s32)0x1A0u);
        u64 l13 = (u64)((u64)v28 + 0x188);
        u64 l14 = t16;
        for (;;) {
            u64 v29 = At<u64>((void*)l13, 0x0);
            if (v29 != 0) {
                u64 v30 = At<u64>((void*)v29, 0x0);
                u64 v31 = At<u64>((void*)v30, 0x28);
                new ((frame + 0x0)) Result(((Result (*)(u64, u64))v31)(v29, l13));
            } else {
                At<u8>(frame, 0x0) = 0x0;
                At<u64>(frame, 0x8) = 0x0;
            }
            u32 v32 = At<u32>(a2, 0x0);
            u32 v33 = At<u32>(a2, 0x4);
            u32 m142;
            if ((s32)v32 >= (s32)v33) {
                u32 t17 = (u32)(v33 << 1);
                u32 t18 = (u32)((v33 == 0x0u) ? 0x4u : t17);
                u64 t19 = (u64)(s32)t18;
                Pair2 p5 = Fn_OwnedPtrArray40E19C_Reserve(a2, t19);
                u64 y5 = p5.y;
                u32 v34 = At<u32>(a2, 0x0);
                m142 = v34;
            } else {
                m142 = v32;
            }
            u64 v35 = At<u64>(a2, 0x8);
            u32 t20 = (u32)(m142 + 0x1u);
            At<u32>(a2, 0x0) = t20;
            u64 t21 = (u64)(l14 - 0x1A0ull);
            u64 t22 = (u64)(v35 + (u64)(s64)(s32)m142 * (u64)(s64)(s32)0x18u);
            At<void*>((void*)t22, 0x0) = (u8*)l13 - 0x188;
            u32 v36 = (u32)At<u8>(frame, 0x0);
            At<u8>((void*)t22, 0x8) = (u8)v36;
            u64 v37 = At<u64>(frame, 0x8);
            At<u64>((void*)t22, 0x10) = v37;
            if (l14 != 0x1A0ull) {
                u64 nl13 = (u64)((u64)l13 + 0x1A0);
                u64 nl14 = t21;
                l13 = nl13;
                l14 = nl14;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v38 = (u64)(s32)At<u32>(a2, 0x0);
    if (!((u32)v38 == 0)) {
        u64 v39 = At<u64>(a2, 0x8);
        u64 t23 = (u64)(v38 + (v38 << 1));
        u64 t24 = (u64)(t23 << 3);
        u8* l17 = (u8*)(v39);
        u8* e16 = (u8*)((u64)(l17 + (t24)));
        for (;;) {
            u64 v40 = At<u64>(l17, 0x10);
            if (v40 != 0) {
                u64 v41 = At<u64>((void*)v40, 0x0);
                u64 v42 = self->mUnk00;
                u64 v43 = At<u64>((void*)v0, 0x20);
                u64 v44 = At<u64>((void*)v41, 0x18);
                ((u64 (*)(u64, u64, u64))v44)(v40, v42, v43);
            }
            u8* nl17 = l17 + 0x18;
            if (nl17 != e16) {
                l17 = nl17;
                continue;
            } else {
                break;
            }
        }
    }
}
