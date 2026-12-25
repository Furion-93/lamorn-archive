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

extern u8 G_71010154E0[] __asm__("g_71010154E0");
Result Fn_Init8E3D48(u64, void*, u64, f32) __asm__("_Z10Init8E3D48P9Obj8E3D48Phmf");

struct Obj3D89AC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Init3D89AC(Obj3D89AC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71003D89AC
u64 Init3D89AC(Obj3D89AC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc38[0x28];
    alignas(16) u8 loc0[0x38];
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    u64 m39;
    u64 m40;
    if (v0 != v1) {
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = a1;
        u64 l10 = a2;
        u64 l11 = v0;
        u64 l12 = a3;
        u64 l13 = a4;
        u64 l14 = a5;
        u64 l15 = a6;
        u64 l16 = a7;
        for (;;) {
            u64 v2 = At<u64>((void*)l11, 0x38);
            f32 m4;
            f32 m5;
            f32 m6;
            f32 m7;
            u64 m10;
            u64 m11;
            u64 m12;
            u64 m13;
            u64 m14;
            u64 m15;
            if (v2 != 0) {
                At<u64>((void*)l11, 0x38) = 0x0;
                u64 v3 = At<u64>((void*)v2, 0x0);
                u64 v4 = At<u64>((void*)v3, 0x8);
                ((void (*)(u64))v4)(v2);
                m4 = 0.0f;
                m5 = 0.0f;
                m6 = 0.0f;
                m7 = 0.0f;
                m10 = 0x0;
                m11 = 0x0;
                m12 = 0x0;
                m13 = 0x0;
                m14 = 0x0;
                m15 = 0x0;
            } else {
                m4 = l4;
                m5 = l5;
                m6 = l6;
                m7 = l7;
                m10 = l10;
                m11 = l12;
                m12 = l13;
                m13 = l14;
                m14 = l15;
                m15 = l16;
            }
            u64 v5 = At<u64>((void*)l11, 0x8);
            if (v5 == v1) {
                break;
            } else {
                f32 nl4 = m4;
                f32 nl5 = m5;
                f32 nl6 = m6;
                f32 nl7 = m7;
                u64 nl10 = m10;
                u64 nl11 = v5;
                u64 nl12 = m11;
                u64 nl13 = m12;
                u64 nl14 = m13;
                u64 nl15 = m14;
                u64 nl16 = m15;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                l13 = nl13;
                l14 = nl14;
                l15 = nl15;
                l16 = nl16;
                continue;
            }
        }
        m39 = l8;
        m40 = l9;
    } else {
        m39 = (u64)(u64)self;
        m40 = a1;
    }
    At<u32>((void*)m39, 0x28) = 0xFFFFFFFF;
    u32 v6 = At<u32>((void*)m40, 0x0);
    u64 m108;
    if ((u32)(v6 + 0x1u) == 0) {
        m108 = m39;
    } else {
        u64 v7 = At<u64>((void*)m39, 0x0);
        u64 v8 = At<u64>((void*)m39, 0x8);
        At<u32>((void*)m39, 0x28) = v6;
        u64 m86;
        if ((u8*)v7 != (u8*)v8) {
            u64 m74;
            u64 l17 = m39;
            u64 l18 = v7;
            u64 l19 = (u64)(u64)(u8*)m39 + 0x28;
            for (;;) {
                f32 v9 = At<f32>((void*)l18, 0x28);
                u64 v10 = At<u64>((void*)l18, 0x30);
                At<void*>(loc0, 0x0) = (u8*)l18 + 0x10;
                At<void*>(loc0, 0x8) = G_71010154E0;
                At<u64>(loc0, 0x10) = 0x0;
                At<u64>(loc0, 0x18) = 0x0;
                new ((loc38 + 0x0)) Result(Fn_Init8E3D48(l19, (loc0 + 0x0), v10, v9));
                u64 v11 = At<u64>(loc38, 0x0);
                At<u64>(loc38, 0x0) = 0x0;
                u64 v12 = At<u64>((void*)l18, 0x38);
                u64 m67;
                if (v12 != v11) {
                    At<u64>((void*)l18, 0x38) = v11;
                    u64 m60;
                    if (v12 == 0) {
                        m60 = v12;
                    } else {
                        u64 v13 = At<u64>((void*)v12, 0x0);
                        u64 v14 = At<u64>((void*)v13, 0x8);
                        ((void (*)(u64))v14)(v12);
                        u64 v15 = At<u64>(loc38, 0x0);
                        u64 m54;
                        if (v15 == 0) {
                            m54 = v15;
                        } else {
                            At<u64>(loc38, 0x0) = 0x0;
                            u64 v16 = At<u64>((void*)v15, 0x0);
                            u64 v17 = At<u64>((void*)v16, 0x8);
                            u64 r3 = ((u64 (*)(u64))v17)(v15);
                            m54 = r3;
                        }
                        m60 = m54;
                    }
                    m67 = m60;
                } else {
                    m67 = v12;
                }
                u64 v18 = At<u64>((void*)l18, 0x8);
                if (v18 == v8) {
                    m74 = m67;
                    break;
                } else {
                    u64 nl17 = m67;
                    u64 nl18 = v18;
                    l17 = nl17;
                    l18 = nl18;
                    continue;
                }
            }
            m86 = m74;
        } else {
            m86 = m39;
        }
        m108 = m86;
    }
    return m108;
}
