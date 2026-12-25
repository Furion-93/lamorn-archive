// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/Heap.h"

struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Pair2 Fn_710026DFF8(void*, u64) __asm__("Fn_710026DFF8");
Floats4f Fn_710026E1E0(void*, u64) __asm__("Fn_710026E1E0");
Pair2 Fn_UpdateMask54C2B8(u64, void*) __asm__("_Z16UpdateMask54C2B8P15MaskOwner54C2B8Pv");

struct ObjCA94A0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x2A0];
    u64 mUnk2C8;  // 0x2C8
    u8 mPad2D0[0x2CC];
    u32 mUnk59C;  // 0x59C
};

u64 InitCA94A0(ObjCA94A0* self, u8* a1);

// 0x7100CA94A0
u64 InitCA94A0(ObjCA94A0* self, u8* a1) {
    alignas(8) u8 loc8[0xA8];
    u32 v0 = self->mUnk59C;
    u64 m62;
    if (v0 == 0xBu) {
        m62 = (u64)(u64)a1;
    } else {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 t0 = (u64)(v2 + (v3 << 2));
            u64 m0;
            if (v2 == t0) {
                m0 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v4 = At<u64>((void*)v1, 0xB0);
                u64 t1 = (u64)(v2 - v2);
                u64 t2 = (u64)(v4 + t1);
                m0 = t2;
            }
            m11 = m0;
        } else {
            u64 t3 = (u64)(v3 << 2);
            u64 m4;
            u64 l0 = v2;
            u64 l1 = t3;
            for (;;) {
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == 0xE7D5ED8Bu) {
                    u64 t4 = (u64)&((f32*)(v2))[v3];
                    if (l0 == t4) {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0xB0);
                        u64 t5 = (u64)(l0 - v2);
                        u64 t6 = (u64)(v6 + t5);
                        m4 = t6;
                        break;
                    }
                } else {
                    u64 t7 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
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
        u32 v7 = At<u32>((void*)m11, 0x0);
        u64 m56;
        u64 m50;
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v7);
        if (!ent0) {
            m50 = (u64)(u64)a1;
        } else {
            u64 m44;
            u64 m38;
            u64 v8 = (u64)ent0;
            u64 v11 = At<u64>((void*)v8, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x10);
            Pair2 p0 = ((Pair2 (*)(u64))v12)(v8);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            u64 m32;
            if ((u32)r0 != 0xE7D5ED8Bu) {
                m32 = y0;
            } else {
                u32 v13 = self->mUnk59C;
                u32 t12 = (u32)(v13 - 0x1u);
                u64 m26;
                if (t12 > 0x8u) {
                    m26 = y0;
                } else {
                    u64 t13 = (u64)((u8*)v8 + 0x47C) + (u64)v13;
                    u32 v14 = (u32)At<u8>((void*)t13, 0x0);
                    u64 m20;
                    if (v14 == 0) {
                        m20 = y0;
                    } else {
                        u64 t14 = (u64)((u8*)v8 + 0x47C) + (u64)v13;
                        At<u8>((void*)t14, 0x0) = 0x0;
                        Pair2 p1 = Fn_UpdateMask54C2B8(v8, a1);
                        u64 y1 = p1.y;
                        m20 = y1;
                    }
                    m26 = m20;
                }
                self->mUnk59C = 0xB;
                m32 = m26;
            }
            m38 = m32;
            m44 = m38;
            m50 = m44;
        }
        m56 = m50;
        m62 = m56;
    }
    u64 v15 = self->mUnk20;
    At<u8>(loc8, 0x4) = 0x0;
    At<u64>(loc8, 0x90) = 0x0;
    At<u64>(loc8, 0x98) = 0x0;
    u64 v16 = (u64)(s32)At<u32>((void*)v15, 0xE8);
    At<void*>(loc8, 0xA0) = (loc8 + 0xC);
    At<u32>(loc8, 0x0) = 0x0;
    At<u32>(loc8, 0x8) = 0x0;
    u64 m92;
    if ((u32)v16 == 0) {
        m92 = m62;
    } else {
        u64 v17 = At<u64>((void*)v15, 0xF0);
        u64 t15 = (u64)(v16 << 2);
        u64 m63;
        u64 l2 = 0x0;
        u64 l3 = v17;
        u64 l4 = t15;
        for (;;) {
            u32 v18 = At<u32>((void*)l3, 0x0);
            u64 t16 = (u64)((v18 == 0x89066AB4u) ? l2 + 1 : l2);
            u64 t17 = (u64)(l4 - 0x4ull);
            if (l4 != 0x4ull) {
                u64 nl2 = t16;
                u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;
                u64 nl4 = t17;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m63 = t16;
                break;
            }
        }
        u64 m87;
        if (m63 == 0) {
            m87 = m63;
        } else {
            Floats4f r2 = Fn_710026E1E0((loc8 + 0x0), m63);
            u64 v19 = (u64)(s32)At<u32>((void*)v15, 0xA8);
            u64 m81;
            if ((u32)v19 == 0) {
                m81 = 0x0;
            } else {
                u64 m75;
                u64 l9 = 0x0;
                u64 l10 = v19;
                u64 l11 = 0x0;
                for (;;) {
                    u64 v20 = At<u64>((void*)v15, 0xF0);
                    u64 t18 = (u64)((u8*)v20) + l11;
                    u32 v21 = At<u32>((void*)t18, 0x0);
                    u64 m70;
                    if (v21 == 0x89066AB4u) {
                        u64 v22 = At<u64>((void*)v15, 0xB0);
                        u64 t19 = (u64)(v22 + l11);
                        Pair2 p3 = Fn_710026DFF8((loc8 + 0x0), t19);
                        u64 y3 = p3.y;
                        m70 = y3;
                    } else {
                        m70 = l9;
                    }
                    u64 t20 = (u64)(l10 - 0x1ull);
                    if (l10 != 0x1ull) {
                        u64 nl9 = m70;
                        u64 nl10 = t20;
                        u64 nl11 = (u64)(u64)(u8*)l11 + 0x4;
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        m75 = m70;
                        break;
                    }
                }
                m81 = m75;
            }
            m87 = m81;
        }
        m92 = m87;
    }
    u64 v23 = (u64)(s32)At<u32>(loc8, 0x0);
    if (!((u32)v23 == 0)) {
        u64 v24 = At<u64>(loc8, 0xA0);
        u64 t21 = (u64)(v23 << 2);
        u64 l12 = m92;
        u64 l13 = v24;
        u64 l14 = t21;
        for (;;) {
            u32 v25 = At<u32>((void*)l13, 0x0);
            u64 m96;
            if ((u32)(v25 + 0x1u) == 0) {
                m96 = l12;
            } else {
                u64 t22 = (u64)((u64)v25 & 0x1FFFFull);
                u64 t24 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t22];
                u64 v26 = At<u64>((void*)t24, 0x0);
                u64 m95;
                if (v26 == 0) {
                    m95 = l12;
                } else {
                    u32 v27 = At<u32>((void*)v26, 0x18);
                    u64 m94;
                    if (v27 != v25) {
                        m94 = l12;
                    } else {
                        u32 v28 = (u32)At<u8>((void*)v26, 0x1C);
                        u32 t25 = (u32)(v28 & 0x6u);
                        u64 m93;
                        if (t25 != 0x2u) {
                            m93 = l12;
                        } else {
                            u64 v29 = At<u64>((void*)v26, 0x0);
                            u64 v30 = At<u64>((void*)v29, 0x10);
                            Pair2 p4 = ((Pair2 (*)(u64, u64))v30)(v26, l12);
                            u64 r4 = p4.x;
                            u64 y4 = p4.y;
                            if (!((u32)r4 != 0x89066AB4u)) {
                                u32 v31 = (u32)At<u8>((void*)v26, 0xB0);
                                u32 t26 = (u32)(v31 & 0xFFFFFFF7u);
                                At<u8>((void*)v26, 0xB0) = (u8)t26;
                            }
                            m93 = y4;
                        }
                        m94 = m93;
                    }
                    m95 = m94;
                }
                m96 = m95;
            }
            u64 t27 = (u64)(l14 - 0x4ull);
            if (l14 != 0x4ull) {
                u64 nl12 = m96;
                u64 nl13 = (u64)(u64)(u8*)l13 + 0x4;
                u64 nl14 = t27;
                l12 = nl12;
                l13 = nl13;
                l14 = nl14;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v32 = At<u64>(loc8, 0x98);
    if (v32 != 0) {
        HeapFree((void*)v32);
    }
    u64 v39 = self->mUnk2C8;
    u64 m104;
    if (v39 == 0) {
        m104 = v39;
    } else {
        u64 v40 = At<u64>((void*)v39, 0x0);
        u64 v41 = At<u64>((void*)v40, 0x10);
        u64 r6 = ((u64 (*)(u64, void*, u64))v41)(v39, (u8*)self + 0x2C0, 0x0);
        m104 = r6;
    }
    return m104;
}
