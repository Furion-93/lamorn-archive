// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_7100F24FDC[] __asm__("g_7100F24FDC");
extern u8 G_7100F2505C[] __asm__("g_7100F2505C");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_71017C2DD8[] __asm__("g_71017C2DD8");
extern u8 G_71017C2E50[] __asm__("g_71017C2E50");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
Pair2 Fn_7100BDAC50(u64) __asm__("Fn_7100BDAC50");
void Fn_7100F2508C(u64, u64) __asm__("Fn_7100F2508C");
Pair2 Fn_7100F25470(u64, u64) __asm__("Fn_7100F25470");
void Fn_AssetRef_Lock(u64) __asm__("_ZN8AssetRef4LockEv");
void Fn_AssetRef_aSEOS_(u64, void*) __asm__("_ZN8AssetRefaSEOS_");
void Fn_ReserveHeapMaybeOwned816AD0(u64, u64) __asm__("_Z27ReserveHeapMaybeOwned816AD0P21MaybeOwnedArray88F0D4m");
void Fn_ReserveHeapSharedInline81C730(u64, u64) __asm__("_Z29ReserveHeapSharedInline81C730P12PolicyVectorI10TSharedPtrIvE16HeapInlinePolicyEm");
void Fn_ReserveMaybeOwned58BDE8(u64, u64) __asm__("_Z23ReserveMaybeOwned58BDE8P12PolicyVectorI13MaybeOwnedPtr16HeapInlinePolicyEm");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
Pair2 Fn_memset(void*, int, u64) __asm__("memset");

struct Obj7BABAC {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    void* mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x4];
    u32 mUnkC8;  // 0xC8
    u32 mUnkCC;  // 0xCC
    u64 mUnkD0;  // 0xD0
    u32 mUnkD8;  // 0xD8
    u32 mUnkDC;  // 0xDC
    u64 mUnkE0;  // 0xE0
    u32 mUnkE8;  // 0xE8
    u32 mUnkEC;  // 0xEC
    u64 mUnkF0;  // 0xF0
    u8 mPadF8[0x10];
    u32 mUnk108;  // 0x108
    u32 mUnk10C;  // 0x10C
    u64 mUnk110;  // 0x110
    u32 mUnk118;  // 0x118
    u32 mUnk11C;  // 0x11C
    u64 mUnk120;  // 0x120
    u32 mUnk128;  // 0x128
    u32 mUnk12C;  // 0x12C
    u64 mUnk130;  // 0x130
    u32 mUnk138;  // 0x138
    u32 mUnk13C;  // 0x13C
    u64 mUnk140;  // 0x140
    u32 mUnk148;  // 0x148
    u32 mUnk14C;  // 0x14C
    u64 mUnk150;  // 0x150
    u32 mUnk158;  // 0x158
    u32 mUnk15C;  // 0x15C
    u64 mUnk160;  // 0x160
    u8 mPad168[0x8];
    u32 mUnk170;  // 0x170
    u8 mPad174[0xA4];
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
    void* mUnk228;  // 0x228
    u64 mUnk230;  // 0x230
    u64 mUnk238;  // 0x238
    u64 mUnk240;  // 0x240
    u64 mUnk248;  // 0x248
    u32 mUnk250;  // 0x250
    u8 mPad254[0x20];
    u32 mUnk274;  // 0x274
    u64 mUnk278;  // 0x278
    u8 mPad280[0x4];
    u8 mUnk284;  // 0x284
    u8 mPad285[0x7];
    u8 mUnk28C;  // 0x28C
    u8 mPad28D[0x13];
    u8 mUnk2A0;  // 0x2A0
    u8 mPad2A1[0x3];
    u8 mUnk2A4;  // 0x2A4
    u8 mUnk2A5;  // 0x2A5
    u8 mUnk2A6;  // 0x2A6
    u8 mPad2A7[0x1];
    u64 mUnk2A8;  // 0x2A8
    u64 mUnk2B0;  // 0x2B0
};

void Fn_71007BABAC(Obj7BABAC* self, u8* a1) __asm__("Fn_71007BABAC");

// 0x71007BABAC
void Fn_71007BABAC(Obj7BABAC* self, u8* a1) {
    alignas(16) u8 loc0[0x60];
    alignas(16) u8 loc60[0x70];
    self->mUnk00 = G_71017BDA60;
    u32 v0 = (u32)At<u8>(a1, 0x40);
    self->mUnk08 = (u8)v0;
    u64 v1 = At<u64>(a1, 0x48);
    self->mUnk10 = v1;
    At<u8>(a1, 0x40) = 0x0;
    u32 v2 = (u32)self->mUnk1C;
    u32 v3 = At<u32>(a1, 0x18);
    u32 t0 = (u32)(v2 & 0xF8u);
    self->mUnk18 = v3;
    self->mUnk1C = (u8)t0;
    u32 v4 = (u32)At<u8>(a1, 0x3C);
    self->mUnk20 = 0x0;
    u32 t1 = (u32)(0xD0u | (v4 << 3));
    self->mUnk1C = (u8)t1;
    u32 v5 = (u32)At<u8>(a1, 0x50);
    self->mUnk28 = (u8)v5;
    u64 v6 = At<u64>(a1, 0x58);
    self->mUnk30 = v6;
    At<u8>(a1, 0x50) = 0x0;
    self->mUnkC0 = 0xFFFFFFFF;
    self->mUnk00 = G_71017C2DD8;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk170 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk220 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk218 = 0x0;
    self->mUnk70 = G_7100F24FDC;
    self->mUnk78 = 0x0;
    At<void*>(loc0, 0x40) = (u8*)self + 0xC8;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = self;
    self->mUnkB0 = G_7100F2505C;
    self->mUnkB8 = 0x0;
    Pair2 p0 = Fn_memset((u8*)self + 0xC8, 0x0, 0xA5);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    self->mUnk228 = (u8*)self + 0x174;
    u64 v7 = At<u64>(G_71013CB294, 0);
    u64 v8 = At<u64>(G_71013CB294, 0x8);
    u32 v9 = At<u32>(G_71013CB294, 0x10);
    At<u64>(self, 0x254) = 0xFFFFFFFF00000000;
    At<u64>(self, 0x25C) = 0x0;
    self->mUnk230 = 0x0;
    self->mUnk238 = 0x0;
    self->mUnk284 = 0x0;
    self->mUnk250 = v9;
    self->mUnk274 = v9;
    self->mUnk278 = 0xFFFFFFFFFFFFFFFF;
    u64 v10 = self->mUnk30;
    self->mUnk240 = v7;
    self->mUnk248 = v8;
    self->mUnk28C = 0x0;
    self->mUnk2A0 = 0x0;
    self->mUnk2A4 = 0x0;
    At<u64>(self, 0x264) = v7;
    At<u64>(self, 0x26C) = v8;
    u32 v11 = (u32)At<u8>((void*)v10, 0x28);
    self->mUnk2A6 = 0x0;
    self->mUnk2A8 = 0x0;
    self->mUnk2B0 = 0x0;
    self->mUnk2A5 = (u8)v11;
    u32 v12 = At<u32>((void*)v10, 0x18);
    u32 m33;
    u32 m31;
    u64 m32;
    u64 m30;
    if (v12 == 0) {
        m33 = 0x0;
        m31 = 0x0;
        m32 = v10;
        m30 = y0;
    } else {
        u64 t2 = (u64)(s32)v12;
        u64 t3 = (u64)(t2 << 7);
        u64 t4 = (u64)(t3 - (t2 << 3));
        Pair2 p1 = Fn__ZnamPKcPv(t4, G_71013B3A56, 0x0);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        u64 v13 = self->mUnkD0;
        u64 v14 = (u64)(s32)self->mUnkC8;
        u64 m24;
        u64 m23;
        if ((u32)v14 != 0) {
            u64 t5 = (u64)(v14 << 7);
            u64 t6 = (u64)(t5 - (v14 << 3));
            u64 m4;
            u64 m5;
            u8* l0 = (u8*)(v13);
            u64 l1 = r1;
            u8* e2 = (u8*)((u64)(l0 + (t6)));
            for (;;) {
                Pair2 p2 = Fn_7100F25470(l1, (u64)l0);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                u8* nl0 = l0 + 0x78;
                if ((u8*)e2 != (u8*)nl0) {
                    u64 nl1 = (u64)((u64)l1 + 0x78);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = r2;
                    m5 = y2;
                    break;
                }
            }
            u64 v15 = self->mUnkD0;
            u64 v16 = (u64)(s32)self->mUnkC8;
            u64 m20;
            u64 m19;
            if ((u32)v16 == 0) {
                m20 = v15;
                m19 = m5;
            } else {
                u64 t8 = (u64)(v16 << 7);
                u64 t9 = (u64)(t8 - (v16 << 3));
                u64 m12;
                u64 l3 = m4;
                u64 l4 = v15;
                u64 l5 = t9;
                for (;;) {
                    Pair2 p3 = Fn_7100BDAC50(l4);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    u64 t10 = (u64)(l5 - 0x78ull);
                    if (l5 != 0x78ull) {
                        u64 nl3 = r3;
                        u64 nl4 = (u64)((u64)l4 + 0x78);
                        u64 nl5 = t10;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m12 = y3;
                        break;
                    }
                }
                u64 v17 = self->mUnkD0;
                m20 = v17;
                m19 = m12;
            }
            m24 = m20;
            m23 = m19;
        } else {
            m24 = v13;
            m23 = y1;
        }
        u64 m28;
        if (m24 != 0) {
            u64 v18 = At<u64>(G_710182C348, 0x10);
            u64 v19 = At<u64>(G_710182C348, 0);
            u64 t11 = (u64)(m24 - v19);
            u64 t12 = (u64)(t11 >> 17);
            u64 t13 = (u64)(t12 & 0x7FFFFFFFFFF8ull);
            u64 t14 = (u64)((u8*)v18) + t13;
            u64 v20 = At<u64>((void*)t14, 0x0);
            u64 v21 = At<u64>(G_710182C348, 0x20);
            u64 t15 = (u64)((v20 == 0x0ull) ? v21 : v20);
            u64 m26;
            if (t15 == 0) {
                m26 = m23;
            } else {
                u64 v22 = At<u64>((void*)t15, 0x0);
                u64 v23 = At<u64>((void*)v22, 0x30);
                Pair2 p4 = ((Pair2 (*)(u64, u64))v23)(t15, m24);
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                m26 = y4;
            }
            m28 = m26;
        } else {
            m28 = m23;
        }
        u64 v24 = self->mUnk30;
        self->mUnkD0 = r1;
        self->mUnkCC = v12;
        u32 v25 = self->mUnkDC;
        u32 v26 = At<u32>((void*)v24, 0x18);
        m33 = v25;
        m31 = v26;
        m32 = v24;
        m30 = m28;
    }
    u32 m67;
    u64 m68;
    u64 m65;
    if (m33 >= m31) {
        m67 = m31;
        m68 = m32;
        m65 = m30;
    } else {
        u64 t16 = (u64)((u64)(s64)(s32)m31 * (u64)(s64)(s32)0x78u);
        Pair2 p5 = Fn__ZnamPKcPv(t16, G_71013B3A56, 0x0);
        u64 r5 = p5.x;
        u64 y5 = p5.y;
        u64 v27 = self->mUnkE0;
        u64 v28 = (u64)(s32)self->mUnkD8;
        u64 m59;
        u64 m57;
        if ((u32)v28 != 0) {
            u64 t17 = (u64)(v28 << 7);
            u64 t18 = (u64)(t17 - (v28 << 3));
            u64 m38;
            u64 m39;
            u8* l7 = (u8*)(v27);
            u64 l8 = r5;
            u8* e6 = (u8*)((u64)(l7 + (t18)));
            for (;;) {
                Pair2 p6 = Fn_7100F25470(l8, (u64)l7);
                u64 r6 = p6.x;
                u64 y6 = p6.y;
                u8* nl7 = l7 + 0x78;
                if ((u8*)e6 != (u8*)nl7) {
                    u64 nl8 = (u64)((u64)l8 + 0x78);
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    m38 = r6;
                    m39 = y6;
                    break;
                }
            }
            u64 v29 = self->mUnkE0;
            u64 v30 = (u64)(s32)self->mUnkD8;
            u64 m55;
            u64 m53;
            if ((u32)v30 == 0) {
                m55 = v29;
                m53 = m39;
            } else {
                u64 t20 = (u64)(v30 << 7);
                u64 t21 = (u64)(t20 - (v30 << 3));
                u64 m46;
                u64 l9 = m38;
                u64 l10 = t21;
                u64 l11 = v29;
                for (;;) {
                    Pair2 p7 = Fn_7100BDAC50(l11);
                    u64 r7 = p7.x;
                    u64 y7 = p7.y;
                    u64 t22 = (u64)(l10 - 0x78ull);
                    if (l10 != 0x78ull) {
                        u64 nl9 = r7;
                        u64 nl10 = t22;
                        u64 nl11 = (u64)((u64)l11 + 0x78);
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        m46 = y7;
                        break;
                    }
                }
                u64 v31 = self->mUnkE0;
                m55 = v31;
                m53 = m46;
            }
            m59 = m55;
            m57 = m53;
        } else {
            m59 = v27;
            m57 = y5;
        }
        u64 m63;
        if (m59 != 0) {
            u64 v32 = At<u64>(G_710182C348, 0x10);
            u64 v33 = At<u64>(G_710182C348, 0);
            u64 t23 = (u64)(m59 - v33);
            u64 t24 = (u64)(t23 >> 17);
            u64 t25 = (u64)(t24 & 0x7FFFFFFFFFF8ull);
            u64 t26 = (u64)((u8*)v32) + t25;
            u64 v34 = At<u64>((void*)t26, 0x0);
            u64 v35 = At<u64>(G_710182C348, 0x20);
            u64 t27 = (u64)((v34 == 0x0ull) ? v35 : v34);
            u64 m61;
            if (t27 == 0) {
                m61 = m57;
            } else {
                u64 v36 = At<u64>((void*)t27, 0x0);
                u64 v37 = At<u64>((void*)v36, 0x30);
                Pair2 p8 = ((Pair2 (*)(u64, u64))v37)(t27, m59);
                u64 r8 = p8.x;
                u64 y8 = p8.y;
                m61 = y8;
            }
            m63 = m61;
        } else {
            m63 = m57;
        }
        u64 v38 = self->mUnk30;
        self->mUnkE0 = r5;
        self->mUnkDC = m31;
        u32 v39 = At<u32>((void*)v38, 0x18);
        m67 = v39;
        m68 = v38;
        m65 = m63;
    }
    u32 v40 = self->mUnkEC;
    u32 m94;
    u64 m95;
    u64 m92;
    if (v40 < m67) {
        u64 t28 = (u64)((u64)((s64)(u64)((u64)m67 << 32) >> 32) << 4);
        Pair2 p9 = Fn__ZnamPKcPv(t28, G_71013B3A56, 0x0);
        u64 r9 = p9.x;
        u64 y9 = p9.y;
        u64 v41 = self->mUnkF0;
        u64 v42 = (u64)(s32)self->mUnkE8;
        u64 m86;
        u64 m84;
        if ((u32)v42 != 0) {
            u64 t29 = (u64)(v41 + (v42 << 4));
            u64 v43 = At<u64>(G_7101822E08, 0);
            u64 l12 = r9;
            u64 l13 = v41;
            for (;;) {
                u64 v44 = At<u64>((void*)l13, 0x0);
                At<u64>((void*)l12, 0x0) = v44;
                u64 v45 = At<u64>((void*)l13, 0x8);
                At<u64>((void*)l12, 0x8) = v45;
                At<u64>((void*)l13, 0x0) = 0x0;
                At<u64>((void*)l13, 0x8) = v43;
                __atomic_add_fetch((u32*)((u8*)v43 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                if ((u8*)t29 != (u8*)((u64)l13 + 0x10)) {
                    u64 nl12 = (u64)((u64)l12 + 0x10);
                    u64 nl13 = (u64)((u64)l13 + 0x10);
                    l12 = nl12;
                    l13 = nl13;
                    continue;
                } else {
                    break;
                }
            }
            u64 v46 = self->mUnkF0;
            u64 v47 = (u64)(s32)self->mUnkE8;
            u64 m82;
            u64 m80;
            if ((u32)v47 == 0) {
                m82 = v46;
                m80 = y9;
            } else {
                u64 t34 = (u64)(v46 + (v47 << 4));
                u64 m78;
                u64 l14 = r9;
                u64 l15 = y9;
                u64 l16 = v46;
                for (;;) {
                    u64 v48 = At<u64>((void*)l16, 0x8);
                    u32 m74;
                    u32 t36 = __atomic_sub_fetch((u32*)((u8*)v48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m74 = t36;
                    u64 m75;
                    u64 m76;
                    if ((s32)m74 <= (s32)0x0u) {
                        u64 v49 = At<u64>((void*)l16, 0x8);
                        u64 v50 = At<u64>((void*)v49, 0x0);
                        u64 v51 = At<u64>((void*)v50, 0x8);
                        Pair2 p10 = ((Pair2 (*)(u64))v51)(v49);
                        u64 r10 = p10.x;
                        u64 y10 = p10.y;
                        m75 = r10;
                        m76 = y10;
                    } else {
                        m75 = l14;
                        m76 = l15;
                    }
                    if ((u8*)t34 != (u8*)((u64)l16 + 0x10)) {
                        u64 nl14 = m75;
                        u64 nl15 = m76;
                        u64 nl16 = (u64)((u64)l16 + 0x10);
                        l14 = nl14;
                        l15 = nl15;
                        l16 = nl16;
                        continue;
                    } else {
                        m78 = m76;
                        break;
                    }
                }
                u64 v52 = self->mUnkF0;
                m82 = v52;
                m80 = m78;
            }
            m86 = m82;
            m84 = m80;
        } else {
            m86 = v41;
            m84 = y9;
        }
        u64 m90;
        if (m86 != 0) {
            u64 v53 = At<u64>(G_710182C348, 0x10);
            u64 v54 = At<u64>(G_710182C348, 0);
            u64 t39 = (u64)(m86 - v54);
            u64 t40 = (u64)(t39 >> 17);
            u64 t41 = (u64)(t40 & 0x7FFFFFFFFFF8ull);
            u64 t42 = (u64)((u8*)v53) + t41;
            u64 v55 = At<u64>((void*)t42, 0x0);
            u64 v56 = At<u64>(G_710182C348, 0x20);
            u64 t43 = (u64)((v55 == 0x0ull) ? v56 : v55);
            u64 m88;
            if (t43 == 0) {
                m88 = m84;
            } else {
                u64 v57 = At<u64>((void*)t43, 0x0);
                u64 v58 = At<u64>((void*)v57, 0x30);
                Pair2 p11 = ((Pair2 (*)(u64, u64))v58)(t43, m86);
                u64 r11 = p11.x;
                u64 y11 = p11.y;
                m88 = y11;
            }
            m90 = m88;
        } else {
            m90 = m84;
        }
        u64 v59 = self->mUnk30;
        self->mUnkF0 = r9;
        self->mUnkEC = m67;
        u32 v60 = At<u32>((void*)v59, 0x18);
        m94 = v60;
        m95 = v59;
        m92 = m90;
    } else {
        m94 = m67;
        m95 = m68;
        m92 = m65;
    }
    u32 v61 = self->mUnk10C;
    u32 m117;
    u64 m118;
    u64 m115;
    if (v61 < m94) {
        u64 t44 = (u64)((u64)((s64)(u64)((u64)m94 << 32) >> 32) << 4);
        u64 r12 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t44, G_71013B3A56, 0x0);
        u64 v62 = self->mUnk110;
        u64 v63 = (u64)(s32)self->mUnk108;
        u64 m108;
        if ((u32)v63 != 0) {
            u64 t45 = (u64)(v62 + (v63 << 4));
            u64 l17 = v62;
            u64 l18 = r12;
            for (;;) {
                u32 v64 = (u32)At<u8>((void*)l17, 0x0);
                At<u8>((void*)l18, 0x0) = (u8)v64;
                u64 v65 = At<u64>((void*)l17, 0x8);
                At<u64>((void*)l18, 0x8) = v65;
                At<u8>((void*)l17, 0x0) = 0x0;
                if ((u8*)t45 != (u8*)((u64)l17 + 0x10)) {
                    u64 nl17 = (u64)((u64)l17 + 0x10);
                    u64 nl18 = (u64)((u64)l18 + 0x10);
                    l17 = nl17;
                    l18 = nl18;
                    continue;
                } else {
                    break;
                }
            }
            u64 v66 = self->mUnk110;
            u64 v67 = (u64)(s32)self->mUnk108;
            u64 m105;
            if ((u32)v67 == 0) {
                m105 = v66;
            } else {
                u64 t46 = (u64)(v67 << 4);
                u64 l19 = r12;
                u64 l20 = v66;
                u64 l21 = t46;
                u64 l22 = (u64)((u64)v66 + 0x8);
                for (;;) {
                    u32 v68 = (u32)At<u8>((void*)l22, -0x8);
                    u64 m99;
                    u64 m100;
                    if (v68 != 0) {
                        u64 v69 = At<u64>((void*)l22, 0x0);
                        u64 m97;
                        u64 m98;
                        if (v69 == 0) {
                            m97 = v69;
                            m98 = l20;
                        } else {
                            u64 v70 = At<u64>((void*)v69, 0x0);
                            u64 v71 = At<u64>((void*)v70, 0x8);
                            Pair2 p13 = ((Pair2 (*)(u64, u64))v71)(v69, l20);
                            u64 r13 = p13.x;
                            u64 y13 = p13.y;
                            m97 = r13;
                            m98 = y13;
                        }
                        m99 = m97;
                        m100 = m98;
                    } else {
                        m99 = l19;
                        m100 = l20;
                    }
                    u64 t47 = (u64)(l21 - 0x10ull);
                    if (l21 == 0x10ull) {
                        break;
                    } else {
                        u64 nl19 = m99;
                        u64 nl20 = m100;
                        u64 nl21 = t47;
                        u64 nl22 = (u64)((u64)l22 + 0x10);
                        l19 = nl19;
                        l20 = nl20;
                        l21 = nl21;
                        l22 = nl22;
                        continue;
                    }
                }
                u64 v72 = self->mUnk110;
                m105 = v72;
            }
            m108 = m105;
        } else {
            m108 = v62;
        }
        u64 m113;
        if (m108 != 0) {
            u64 v73 = At<u64>(G_710182C348, 0x10);
            u64 v74 = At<u64>(G_710182C348, 0);
            u64 t48 = (u64)(m108 - v74);
            u64 t49 = (u64)(t48 >> 17);
            u64 t50 = (u64)(t49 & 0x7FFFFFFFFFF8ull);
            u64 t51 = (u64)((u8*)v73) + t50;
            u64 v75 = At<u64>((void*)t51, 0x0);
            u64 v76 = At<u64>(G_710182C348, 0x20);
            u64 t52 = (u64)((v75 == 0x0ull) ? v76 : v75);
            u64 m111;
            if (t52 == 0) {
                m111 = m108;
            } else {
                u64 v77 = At<u64>((void*)t52, 0x0);
                u64 v78 = At<u64>((void*)v77, 0x30);
                Pair2 p14 = ((Pair2 (*)(u64, u64))v78)(t52, m108);
                u64 r14 = p14.x;
                u64 y14 = p14.y;
                m111 = y14;
            }
            m113 = m111;
        } else {
            m113 = m108;
        }
        u64 v79 = self->mUnk30;
        self->mUnk110 = r12;
        self->mUnk10C = m94;
        u32 v80 = At<u32>((void*)v79, 0x18);
        m117 = v80;
        m118 = v79;
        m115 = m113;
    } else {
        m117 = m94;
        m118 = m95;
        m115 = m92;
    }
    u32 v81 = self->mUnk11C;
    u32 m140;
    u64 m141;
    u64 m138;
    if (v81 < m117) {
        u64 t53 = (u64)((u64)((s64)(u64)((u64)m117 << 32) >> 32) << 4);
        u64 r15 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t53, G_71013B3A56, 0x0);
        u64 v82 = self->mUnk120;
        u64 v83 = (u64)(s32)self->mUnk118;
        u64 m131;
        if ((u32)v83 != 0) {
            u64 t54 = (u64)(v82 + (v83 << 4));
            u64 l23 = v82;
            u64 l24 = r15;
            for (;;) {
                u32 v84 = (u32)At<u8>((void*)l23, 0x0);
                At<u8>((void*)l24, 0x0) = (u8)v84;
                u64 v85 = At<u64>((void*)l23, 0x8);
                At<u64>((void*)l24, 0x8) = v85;
                At<u8>((void*)l23, 0x0) = 0x0;
                if ((u8*)t54 != (u8*)((u64)l23 + 0x10)) {
                    u64 nl23 = (u64)((u64)l23 + 0x10);
                    u64 nl24 = (u64)((u64)l24 + 0x10);
                    l23 = nl23;
                    l24 = nl24;
                    continue;
                } else {
                    break;
                }
            }
            u64 v86 = self->mUnk120;
            u64 v87 = (u64)(s32)self->mUnk118;
            u64 m128;
            if ((u32)v87 == 0) {
                m128 = v86;
            } else {
                u64 t55 = (u64)(v87 << 4);
                u64 l25 = r15;
                u64 l26 = v86;
                u8* l28 = (u8*)v86 + 0x8;
                u8* e27 = (u8*)((u64)(l28 + (t55)));
                for (;;) {
                    u32 v88 = (u32)At<u8>(l28, -0x8);
                    u64 m122;
                    u64 m123;
                    if (v88 != 0) {
                        u64 v89 = At<u64>(l28, 0x0);
                        u64 m120;
                        u64 m121;
                        if (v89 == 0) {
                            m120 = v89;
                            m121 = l26;
                        } else {
                            u64 v90 = At<u64>((void*)v89, 0x0);
                            u64 v91 = At<u64>((void*)v90, 0x8);
                            Pair2 p16 = ((Pair2 (*)(u64, u64))v91)(v89, l26);
                            u64 r16 = p16.x;
                            u64 y16 = p16.y;
                            m120 = r16;
                            m121 = y16;
                        }
                        m122 = m120;
                        m123 = m121;
                    } else {
                        m122 = l25;
                        m123 = l26;
                    }
                    u8* nl28 = l28 + 0x10;
                    if ((u8*)e27 == (u8*)nl28) {
                        break;
                    } else {
                        u64 nl25 = m122;
                        u64 nl26 = m123;
                        l25 = nl25;
                        l26 = nl26;
                        l28 = nl28;
                        continue;
                    }
                }
                u64 v92 = self->mUnk120;
                m128 = v92;
            }
            m131 = m128;
        } else {
            m131 = v82;
        }
        u64 m136;
        if (m131 != 0) {
            u64 v93 = At<u64>(G_710182C348, 0x10);
            u64 v94 = At<u64>(G_710182C348, 0);
            u64 t57 = (u64)(m131 - v94);
            u64 t58 = (u64)(t57 >> 17);
            u64 t59 = (u64)(t58 & 0x7FFFFFFFFFF8ull);
            u64 t60 = (u64)((u8*)v93) + t59;
            u64 v95 = At<u64>((void*)t60, 0x0);
            u64 v96 = At<u64>(G_710182C348, 0x20);
            u64 t61 = (u64)((v95 == 0x0ull) ? v96 : v95);
            u64 m134;
            if (t61 == 0) {
                m134 = m131;
            } else {
                u64 v97 = At<u64>((void*)t61, 0x0);
                u64 v98 = At<u64>((void*)v97, 0x30);
                Pair2 p17 = ((Pair2 (*)(u64, u64))v98)(t61, m131);
                u64 r17 = p17.x;
                u64 y17 = p17.y;
                m134 = y17;
            }
            m136 = m134;
        } else {
            m136 = m131;
        }
        u64 v99 = self->mUnk30;
        self->mUnk120 = r15;
        self->mUnk11C = m117;
        u32 v100 = At<u32>((void*)v99, 0x18);
        m140 = v100;
        m141 = v99;
        m138 = m136;
    } else {
        m140 = m117;
        m141 = m118;
        m138 = m115;
    }
    u32 v101 = self->mUnk12C;
    u32 m163;
    u64 m164;
    u64 m161;
    if (v101 < m140) {
        u64 t62 = (u64)((u64)((s64)(u64)((u64)m140 << 32) >> 32) << 4);
        u64 r18 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t62, G_71013B3A56, 0x0);
        u64 v102 = self->mUnk130;
        u64 v103 = (u64)(s32)self->mUnk128;
        u64 m154;
        if ((u32)v103 != 0) {
            u64 t63 = (u64)(v102 + (v103 << 4));
            u64 l29 = v102;
            u64 l30 = r18;
            for (;;) {
                u32 v104 = (u32)At<u8>((void*)l29, 0x0);
                At<u8>((void*)l30, 0x0) = (u8)v104;
                u64 v105 = At<u64>((void*)l29, 0x8);
                At<u64>((void*)l30, 0x8) = v105;
                At<u8>((void*)l29, 0x0) = 0x0;
                if ((u8*)t63 != (u8*)((u64)l29 + 0x10)) {
                    u64 nl29 = (u64)((u64)l29 + 0x10);
                    u64 nl30 = (u64)((u64)l30 + 0x10);
                    l29 = nl29;
                    l30 = nl30;
                    continue;
                } else {
                    break;
                }
            }
            u64 v106 = self->mUnk130;
            u64 v107 = (u64)(s32)self->mUnk128;
            u64 m151;
            if ((u32)v107 == 0) {
                m151 = v106;
            } else {
                u64 t64 = (u64)(v107 << 4);
                u64 l31 = r18;
                u64 l32 = v106;
                u8* l34 = (u8*)v106 + 0x8;
                u8* e33 = (u8*)((u64)(l34 + (t64)));
                for (;;) {
                    u32 v108 = (u32)At<u8>(l34, -0x8);
                    u64 m145;
                    u64 m146;
                    if (v108 != 0) {
                        u64 v109 = At<u64>(l34, 0x0);
                        u64 m143;
                        u64 m144;
                        if (v109 == 0) {
                            m143 = v109;
                            m144 = l32;
                        } else {
                            u64 v110 = At<u64>((void*)v109, 0x0);
                            u64 v111 = At<u64>((void*)v110, 0x8);
                            Pair2 p19 = ((Pair2 (*)(u64, u64))v111)(v109, l32);
                            u64 r19 = p19.x;
                            u64 y19 = p19.y;
                            m143 = r19;
                            m144 = y19;
                        }
                        m145 = m143;
                        m146 = m144;
                    } else {
                        m145 = l31;
                        m146 = l32;
                    }
                    u8* nl34 = l34 + 0x10;
                    if ((u8*)e33 == (u8*)nl34) {
                        break;
                    } else {
                        u64 nl31 = m145;
                        u64 nl32 = m146;
                        l31 = nl31;
                        l32 = nl32;
                        l34 = nl34;
                        continue;
                    }
                }
                u64 v112 = self->mUnk130;
                m151 = v112;
            }
            m154 = m151;
        } else {
            m154 = v102;
        }
        u64 m159;
        if (m154 != 0) {
            u64 v113 = At<u64>(G_710182C348, 0x10);
            u64 v114 = At<u64>(G_710182C348, 0);
            u64 t66 = (u64)(m154 - v114);
            u64 t67 = (u64)(t66 >> 17);
            u64 t68 = (u64)(t67 & 0x7FFFFFFFFFF8ull);
            u64 t69 = (u64)((u8*)v113) + t68;
            u64 v115 = At<u64>((void*)t69, 0x0);
            u64 v116 = At<u64>(G_710182C348, 0x20);
            u64 t70 = (u64)((v115 == 0x0ull) ? v116 : v115);
            u64 m157;
            if (t70 == 0) {
                m157 = m154;
            } else {
                u64 v117 = At<u64>((void*)t70, 0x0);
                u64 v118 = At<u64>((void*)v117, 0x30);
                Pair2 p20 = ((Pair2 (*)(u64, u64))v118)(t70, m154);
                u64 r20 = p20.x;
                u64 y20 = p20.y;
                m157 = y20;
            }
            m159 = m157;
        } else {
            m159 = m154;
        }
        u64 v119 = self->mUnk30;
        self->mUnk130 = r18;
        self->mUnk12C = m140;
        u32 v120 = At<u32>((void*)v119, 0x18);
        m163 = v120;
        m164 = v119;
        m161 = m159;
    } else {
        m163 = m140;
        m164 = m141;
        m161 = m138;
    }
    u32 v121 = self->mUnk13C;
    u32 m186;
    u64 m187;
    u64 m184;
    if (v121 < m163) {
        u64 t71 = (u64)((u64)((s64)(u64)((u64)m163 << 32) >> 32) << 4);
        u64 r21 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t71, G_71013B3A56, 0x0);
        u64 v122 = self->mUnk140;
        u64 v123 = (u64)(s32)self->mUnk138;
        u64 m177;
        if ((u32)v123 != 0) {
            u64 t72 = (u64)(v122 + (v123 << 4));
            u64 l35 = v122;
            u64 l36 = r21;
            for (;;) {
                u32 v124 = (u32)At<u8>((void*)l35, 0x0);
                At<u8>((void*)l36, 0x0) = (u8)v124;
                u64 v125 = At<u64>((void*)l35, 0x8);
                At<u64>((void*)l36, 0x8) = v125;
                At<u8>((void*)l35, 0x0) = 0x0;
                if ((u8*)t72 != (u8*)((u64)l35 + 0x10)) {
                    u64 nl35 = (u64)((u64)l35 + 0x10);
                    u64 nl36 = (u64)((u64)l36 + 0x10);
                    l35 = nl35;
                    l36 = nl36;
                    continue;
                } else {
                    break;
                }
            }
            u64 v126 = self->mUnk140;
            u64 v127 = (u64)(s32)self->mUnk138;
            u64 m174;
            if ((u32)v127 == 0) {
                m174 = v126;
            } else {
                u64 t73 = (u64)(v127 << 4);
                u64 l37 = r21;
                u64 l38 = v126;
                u64 l39 = t73;
                u64 l40 = (u64)((u64)v126 + 0x8);
                for (;;) {
                    u32 v128 = (u32)At<u8>((void*)l40, -0x8);
                    u64 m168;
                    u64 m169;
                    if (v128 != 0) {
                        u64 v129 = At<u64>((void*)l40, 0x0);
                        u64 m166;
                        u64 m167;
                        if (v129 == 0) {
                            m166 = v129;
                            m167 = l38;
                        } else {
                            u64 v130 = At<u64>((void*)v129, 0x0);
                            u64 v131 = At<u64>((void*)v130, 0x8);
                            Pair2 p22 = ((Pair2 (*)(u64, u64))v131)(v129, l38);
                            u64 r22 = p22.x;
                            u64 y22 = p22.y;
                            m166 = r22;
                            m167 = y22;
                        }
                        m168 = m166;
                        m169 = m167;
                    } else {
                        m168 = l37;
                        m169 = l38;
                    }
                    u64 t74 = (u64)(l39 - 0x10ull);
                    if (l39 == 0x10ull) {
                        break;
                    } else {
                        u64 nl37 = m168;
                        u64 nl38 = m169;
                        u64 nl39 = t74;
                        u64 nl40 = (u64)((u64)l40 + 0x10);
                        l37 = nl37;
                        l38 = nl38;
                        l39 = nl39;
                        l40 = nl40;
                        continue;
                    }
                }
                u64 v132 = self->mUnk140;
                m174 = v132;
            }
            m177 = m174;
        } else {
            m177 = v122;
        }
        u64 m182;
        if (m177 != 0) {
            u64 v133 = At<u64>(G_710182C348, 0x10);
            u64 v134 = At<u64>(G_710182C348, 0);
            u64 t75 = (u64)(m177 - v134);
            u64 t76 = (u64)(t75 >> 17);
            u64 t77 = (u64)(t76 & 0x7FFFFFFFFFF8ull);
            u64 t78 = (u64)((u8*)v133) + t77;
            u64 v135 = At<u64>((void*)t78, 0x0);
            u64 v136 = At<u64>(G_710182C348, 0x20);
            u64 t79 = (u64)((v135 == 0x0ull) ? v136 : v135);
            u64 m180;
            if (t79 == 0) {
                m180 = m177;
            } else {
                u64 v137 = At<u64>((void*)t79, 0x0);
                u64 v138 = At<u64>((void*)v137, 0x30);
                Pair2 p23 = ((Pair2 (*)(u64, u64))v138)(t79, m177);
                u64 r23 = p23.x;
                u64 y23 = p23.y;
                m180 = y23;
            }
            m182 = m180;
        } else {
            m182 = m177;
        }
        u64 v139 = self->mUnk30;
        self->mUnk140 = r21;
        self->mUnk13C = m163;
        u32 v140 = At<u32>((void*)v139, 0x18);
        m186 = v140;
        m187 = v139;
        m184 = m182;
    } else {
        m186 = m163;
        m187 = m164;
        m184 = m161;
    }
    u32 v141 = self->mUnk14C;
    u32 m209;
    u64 m210;
    u64 m207;
    if (v141 < m186) {
        u64 t80 = (u64)((u64)((s64)(u64)((u64)m186 << 32) >> 32) << 4);
        u64 r24 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t80, G_71013B3A56, 0x0);
        u64 v142 = self->mUnk150;
        u64 v143 = (u64)(s32)self->mUnk148;
        u64 m200;
        if ((u32)v143 != 0) {
            u64 t81 = (u64)(v142 + (v143 << 4));
            u64 l41 = v142;
            u64 l42 = r24;
            for (;;) {
                u32 v144 = (u32)At<u8>((void*)l41, 0x0);
                At<u8>((void*)l42, 0x0) = (u8)v144;
                u64 v145 = At<u64>((void*)l41, 0x8);
                At<u64>((void*)l42, 0x8) = v145;
                At<u8>((void*)l41, 0x0) = 0x0;
                if ((u8*)t81 != (u8*)((u64)l41 + 0x10)) {
                    u64 nl41 = (u64)((u64)l41 + 0x10);
                    u64 nl42 = (u64)((u64)l42 + 0x10);
                    l41 = nl41;
                    l42 = nl42;
                    continue;
                } else {
                    break;
                }
            }
            u64 v146 = self->mUnk150;
            u64 v147 = (u64)(s32)self->mUnk148;
            u64 m197;
            if ((u32)v147 == 0) {
                m197 = v146;
            } else {
                u64 t82 = (u64)(v147 << 4);
                u64 l43 = r24;
                u64 l44 = v146;
                u64 l45 = t82;
                u64 l46 = (u64)((u64)v146 + 0x8);
                for (;;) {
                    u32 v148 = (u32)At<u8>((void*)l46, -0x8);
                    u64 m191;
                    u64 m192;
                    if (v148 != 0) {
                        u64 v149 = At<u64>((void*)l46, 0x0);
                        u64 m189;
                        u64 m190;
                        if (v149 == 0) {
                            m189 = v149;
                            m190 = l44;
                        } else {
                            u64 v150 = At<u64>((void*)v149, 0x0);
                            u64 v151 = At<u64>((void*)v150, 0x8);
                            Pair2 p25 = ((Pair2 (*)(u64, u64))v151)(v149, l44);
                            u64 r25 = p25.x;
                            u64 y25 = p25.y;
                            m189 = r25;
                            m190 = y25;
                        }
                        m191 = m189;
                        m192 = m190;
                    } else {
                        m191 = l43;
                        m192 = l44;
                    }
                    u64 t83 = (u64)(l45 - 0x10ull);
                    if (l45 == 0x10ull) {
                        break;
                    } else {
                        u64 nl43 = m191;
                        u64 nl44 = m192;
                        u64 nl45 = t83;
                        u64 nl46 = (u64)((u64)l46 + 0x10);
                        l43 = nl43;
                        l44 = nl44;
                        l45 = nl45;
                        l46 = nl46;
                        continue;
                    }
                }
                u64 v152 = self->mUnk150;
                m197 = v152;
            }
            m200 = m197;
        } else {
            m200 = v142;
        }
        u64 m205;
        if (m200 != 0) {
            u64 v153 = At<u64>(G_710182C348, 0x10);
            u64 v154 = At<u64>(G_710182C348, 0);
            u64 t84 = (u64)(m200 - v154);
            u64 t85 = (u64)(t84 >> 17);
            u64 t86 = (u64)(t85 & 0x7FFFFFFFFFF8ull);
            u64 t87 = (u64)((u8*)v153) + t86;
            u64 v155 = At<u64>((void*)t87, 0x0);
            u64 v156 = At<u64>(G_710182C348, 0x20);
            u64 t88 = (u64)((v155 == 0x0ull) ? v156 : v155);
            u64 m203;
            if (t88 == 0) {
                m203 = m200;
            } else {
                u64 v157 = At<u64>((void*)t88, 0x0);
                u64 v158 = At<u64>((void*)v157, 0x30);
                Pair2 p26 = ((Pair2 (*)(u64, u64))v158)(t88, m200);
                u64 r26 = p26.x;
                u64 y26 = p26.y;
                m203 = y26;
            }
            m205 = m203;
        } else {
            m205 = m200;
        }
        u64 v159 = self->mUnk30;
        self->mUnk150 = r24;
        self->mUnk14C = m186;
        u32 v160 = At<u32>((void*)v159, 0x18);
        m209 = v160;
        m210 = v159;
        m207 = m205;
    } else {
        m209 = m186;
        m210 = m187;
        m207 = m184;
    }
    u32 v161 = self->mUnk15C;
    u32 m226;
    u64 m227;
    u64 m224;
    if (v161 < m209) {
        u64 t89 = (u64)((u64)((s64)(u64)((u64)m209 << 32) >> 32) << 4);
        u64 r27 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t89, G_71013B3A56, 0x0);
        u64 v162 = self->mUnk160;
        u64 v163 = (u64)(s32)self->mUnk158;
        u64 m219;
        if ((u32)v163 != 0) {
            u64 t90 = (u64)(v162 + (v163 << 4));
            u64 l47 = v162;
            u64 l48 = r27;
            for (;;) {
                u32 v164 = (u32)At<u8>((void*)l47, 0x0);
                At<u8>((void*)l48, 0x0) = (u8)v164;
                u64 v165 = At<u64>((void*)l47, 0x8);
                At<u64>((void*)l48, 0x8) = v165;
                At<u8>((void*)l47, 0x0) = 0x0;
                if ((u8*)t90 != (u8*)((u64)l47 + 0x10)) {
                    u64 nl47 = (u64)((u64)l47 + 0x10);
                    u64 nl48 = (u64)((u64)l48 + 0x10);
                    l47 = nl47;
                    l48 = nl48;
                    continue;
                } else {
                    break;
                }
            }
            u64 v166 = self->mUnk160;
            u64 v167 = (u64)(s32)self->mUnk158;
            u64 m217;
            if ((u32)v167 == 0) {
                m217 = v166;
            } else {
                u64 t91 = (u64)(v167 << 4);
                u64 l49 = v166;
                u64 l50 = t91;
                u64 l51 = (u64)((u64)v166 + 0x8);
                for (;;) {
                    u32 v168 = (u32)At<u8>((void*)l51, -0x8);
                    u64 m214;
                    if (v168 != 0) {
                        u64 v169 = At<u64>((void*)l51, 0x0);
                        u64 m213;
                        if (v169 == 0) {
                            m213 = l49;
                        } else {
                            u64 v170 = At<u64>((void*)v169, 0x0);
                            u64 v171 = At<u64>((void*)v170, 0x8);
                            Pair2 p28 = ((Pair2 (*)(u64, u64))v171)(v169, l49);
                            u64 r28 = p28.x;
                            u64 y28 = p28.y;
                            m213 = y28;
                        }
                        m214 = m213;
                    } else {
                        m214 = l49;
                    }
                    u64 t92 = (u64)(l50 - 0x10ull);
                    if (l50 == 0x10ull) {
                        break;
                    } else {
                        u64 nl49 = m214;
                        u64 nl50 = t92;
                        u64 nl51 = (u64)((u64)l51 + 0x10);
                        l49 = nl49;
                        l50 = nl50;
                        l51 = nl51;
                        continue;
                    }
                }
                u64 v172 = self->mUnk160;
                m217 = v172;
            }
            m219 = m217;
        } else {
            m219 = v162;
        }
        u64 m223;
        if (m219 != 0) {
            u64 v173 = At<u64>(G_710182C348, 0x10);
            u64 v174 = At<u64>(G_710182C348, 0);
            u64 t93 = (u64)(m219 - v174);
            u64 t94 = (u64)(t93 >> 17);
            u64 t95 = (u64)(t94 & 0x7FFFFFFFFFF8ull);
            u64 t96 = (u64)((u8*)v173) + t95;
            u64 v175 = At<u64>((void*)t96, 0x0);
            u64 v176 = At<u64>(G_710182C348, 0x20);
            u64 t97 = (u64)((v175 == 0x0ull) ? v176 : v175);
            u64 m222;
            if (t97 == 0) {
                m222 = m219;
            } else {
                u64 v177 = At<u64>((void*)t97, 0x0);
                u64 v178 = At<u64>((void*)v177, 0x30);
                Pair2 p29 = ((Pair2 (*)(u64, u64))v178)(t97, m219);
                u64 r29 = p29.x;
                u64 y29 = p29.y;
                m222 = y29;
            }
            m223 = m222;
        } else {
            m223 = m219;
        }
        u64 v179 = self->mUnk30;
        self->mUnk160 = r27;
        self->mUnk15C = m209;
        u32 v180 = At<u32>((void*)v179, 0x18);
        m226 = v180;
        m227 = v179;
        m224 = m223;
    } else {
        m226 = m209;
        m227 = m210;
        m224 = m207;
    }
    if (!(m226 == 0)) {
        u64 v181 = At<u64>((void*)m227, 0x20);
        At<void*>(loc0, 0x30) = (u8*)self + 0x108;
        At<void*>(loc0, 0x38) = (u8*)self + 0xD8;
        At<void*>(loc0, 0x20) = (u8*)self + 0x138;
        At<void*>(loc0, 0x28) = (u8*)self + 0x118;
        At<void*>(loc0, 0x0) = (u8*)self + 0xE8;
        At<void*>(loc0, 0x8) = (u8*)self + 0x148;
        At<void*>(loc0, 0x10) = (u8*)self + 0x128;
        At<void*>(loc0, 0x18) = (u8*)self + 0x158;
        u64 t98 = (u64)(v181 + (u64)(s64)(s32)m226 * (u64)(s64)(s32)0x1D8u);
        At<u64>(loc0, 0x48) = t98;
        u64 v182 = At<u64>(G_7101822E08, 0);
        u64 l52 = m224;
        u64 l53 = (u64)(u64)G_71013BF994;
        u64 l54 = v181;
        u64 l55 = 0x46534D43;
        for (;;) {
            u64 v183 = At<u64>((void*)l54, 0xA8);
            u64 v184 = At<u64>((void*)l54, 0xB0);
            At<u64>(loc60, 0x0) = v183;
            At<u64>(loc60, 0x8) = v184;
            u64 v185 = At<u64>(a1, 0x2C);
            u64 v186 = At<u64>(a1, 0x34);
            At<u64>(loc0, 0x50) = v185;
            At<u64>(loc0, 0x58) = v186;
            u32 v187 = self->mUnkC8;
            u32 v188 = self->mUnkCC;
            u32 m229;
            if ((s32)v187 >= (s32)v188) {
                u64 v189 = At<u64>(loc0, 0x40);
                u32 t99 = (u32)(v188 << 1);
                u32 t100 = (u32)((v188 == 0x0u) ? 0x4u : t99);
                u64 t101 = (u64)(s32)t100;
                Fn_7100F2508C(v189, t101);
                u32 v190 = At<u32>((void*)v189, 0x0);
                m229 = v190;
            } else {
                m229 = v187;
            }
            u64 v191 = self->mUnkD0;
            u32 t102 = (u32)(m229 + 0x1u);
            self->mUnkC8 = t102;
            u64 t103 = (u64)(v191 + (u64)(s64)(s32)m229 * (u64)(s64)(s32)0x78u);
            At<u32>((void*)t103, 0x0) = (u32)l55;
            u64 v192 = At<u64>(loc0, 0x58);
            u64 v193 = At<u64>(loc60, 0x0);
            At<u64>((void*)t103, 0x4) = v193;
            u64 v194 = At<u64>(loc0, 0x50);
            u64 v195 = At<u64>(loc60, 0x8);
            At<u64>((void*)t103, 0x1C) = v192;
            At<u64>((void*)t103, 0x28) = 0x0;
            At<u64>((void*)t103, 0x30) = l53;
            At<u8>((void*)t103, 0x58) = 0x0;
            At<u8>((void*)t103, 0x60) = 0x0;
            At<u64>((void*)t103, 0x38) = 0x0;
            At<u64>((void*)t103, 0x40) = 0x0;
            At<u64>((void*)t103, 0x68) = 0x0;
            At<u32>((void*)t103, 0x70) = 0x0;
            At<u64>((void*)t103, 0x14) = v194;
            At<u64>((void*)t103, 0xC) = v195;
            u64 v196 = At<u64>((void*)l54, 0xD8);
            u64 v197 = At<u64>((void*)l54, 0xE0);
            At<u64>(loc60, 0x0) = v196;
            At<u64>(loc60, 0x8) = v197;
            u64 v198 = At<u64>(a1, 0x2C);
            u64 v199 = At<u64>(a1, 0x34);
            At<u64>(loc0, 0x50) = v198;
            At<u64>(loc0, 0x58) = v199;
            u32 v200 = self->mUnkD8;
            u32 v201 = self->mUnkDC;
            u32 m231;
            if ((s32)v200 >= (s32)v201) {
                u64 v202 = At<u64>(loc0, 0x38);
                u32 t104 = (u32)(v201 << 1);
                u32 t105 = (u32)((v201 == 0x0u) ? 0x4u : t104);
                u64 t106 = (u64)(s32)t105;
                Fn_7100F2508C(v202, t106);
                u32 v203 = At<u32>((void*)v202, 0x0);
                m231 = v203;
            } else {
                m231 = v200;
            }
            u64 v204 = self->mUnkE0;
            u32 t107 = (u32)(m231 + 0x1u);
            self->mUnkD8 = t107;
            u64 t108 = (u64)(v204 + (u64)(s64)(s32)m231 * (u64)(s64)(s32)0x78u);
            At<u32>((void*)t108, 0x0) = (u32)l55;
            u64 v205 = At<u64>(loc0, 0x58);
            u64 v206 = At<u64>(loc60, 0x0);
            At<u64>((void*)t108, 0x4) = v206;
            u64 v207 = At<u64>(loc60, 0x8);
            At<u64>((void*)t108, 0x1C) = v205;
            At<u8>((void*)t108, 0x58) = 0x0;
            At<u64>((void*)t108, 0x28) = 0x0;
            At<u64>((void*)t108, 0x30) = l53;
            At<u8>((void*)t108, 0x60) = 0x0;
            At<u64>((void*)t108, 0x38) = 0x0;
            At<u64>((void*)t108, 0x40) = 0x0;
            At<u64>((void*)t108, 0x68) = 0x0;
            At<u32>((void*)t108, 0x70) = 0x0;
            At<u64>((void*)t108, 0xC) = v207;
            u64 v208 = At<u64>(loc0, 0x50);
            At<u64>((void*)t108, 0x14) = v208;
            u64 v209 = (u64)(s32)self->mUnkC8;
            u64 v210 = self->mUnkD0;
            u64 t109 = (u64)(v210 + (u64)((u64)v209 - 0x1) * 0x78ull);
            u32 v211 = (u32)At<u8>((void*)t109, 0x58);
            if (!(v211 != 0)) {
                u64 v212 = At<u64>((void*)t109, 0x4);
                if (v212 == 0) {
                    u64 v213 = At<u64>((void*)t109, 0xC);
                    if (!(v213 == 0)) {
                        u64 t110 = (u64)(t109 + 0x48ull);
                        u64 v214 = At<u64>(G_7101874E00, 0);
                        u64 v215 = At<u64>((void*)v214, 0x0);
                        u64 v216 = At<u64>((void*)v215, 0x20);
                        new ((loc60 + 0x0)) Result(((Result (*)(u64, u64))v216)(v214, t109));
                        u32 v217 = (u32)At<u8>((void*)t109, 0x58);
                        if (v217 != 0) {
                            Fn_AssetRef_aSEOS_(t110, (loc60 + 0x0));
                        } else {
                            u64 v218 = At<u64>(loc60, 0x0);
                            At<u64>(loc60, 0x0) = 0x0;
                            At<u64>((void*)t110, 0x0) = v218;
                            u64 t111 = (u64)(v210 + (u64)((u64)v209 - 0x1) * 0x78ull);
                            u32 v219 = (u32)At<u8>(loc60, 0x8);
                            At<u8>(loc60, 0x8) = 0x0;
                            At<u8>((void*)t111, 0x50) = (u8)v219;
                            At<u8>((void*)t109, 0x58) = 0x1;
                        }
                        Fn_7100019F00((loc60 + 0x0));
                        Fn_AssetRef_Lock(t110);
                    }
                } else {
                    u64 t112 = (u64)(t109 + 0x48ull);
                    u64 v220 = At<u64>(G_7101874E00, 0);
                    u64 v221 = At<u64>((void*)v220, 0x0);
                    u64 v222 = At<u64>((void*)v221, 0x20);
                    new ((loc60 + 0x0)) Result(((Result (*)(u64, u64))v222)(v220, t109));
                    u32 v223 = (u32)At<u8>((void*)t109, 0x58);
                    if (v223 != 0) {
                        Fn_AssetRef_aSEOS_(t112, (loc60 + 0x0));
                    } else {
                        u64 v224 = At<u64>(loc60, 0x0);
                        At<u64>(loc60, 0x0) = 0x0;
                        At<u64>((void*)t112, 0x0) = v224;
                        u64 t113 = (u64)(v210 + (u64)((u64)v209 - 0x1) * 0x78ull);
                        u32 v225 = (u32)At<u8>(loc60, 0x8);
                        At<u8>(loc60, 0x8) = 0x0;
                        At<u8>((void*)t113, 0x50) = (u8)v225;
                        At<u8>((void*)t109, 0x58) = 0x1;
                    }
                    Fn_7100019F00((loc60 + 0x0));
                    Fn_AssetRef_Lock(t112);
                }
            }
            u64 v226 = (u64)(s32)self->mUnkD8;
            u64 v227 = self->mUnkE0;
            u64 t114 = (u64)(v227 + (u64)((u64)v226 - 0x1) * 0x78ull);
            u32 v228 = (u32)At<u8>((void*)t114, 0x58);
            if (!(v228 != 0)) {
                u64 v229 = At<u64>((void*)t114, 0x4);
                if (v229 == 0) {
                    u64 v230 = At<u64>((void*)t114, 0xC);
                    if (!(v230 == 0)) {
                        u64 t115 = (u64)(t114 + 0x48ull);
                        u64 v231 = At<u64>(G_7101874E00, 0);
                        u64 v232 = At<u64>((void*)v231, 0x0);
                        u64 v233 = At<u64>((void*)v232, 0x20);
                        new ((loc60 + 0x0)) Result(((Result (*)(u64, u64))v233)(v231, t114));
                        u32 v234 = (u32)At<u8>((void*)t114, 0x58);
                        if (v234 != 0) {
                            Fn_AssetRef_aSEOS_(t115, (loc60 + 0x0));
                        } else {
                            u64 v235 = At<u64>(loc60, 0x0);
                            At<u64>(loc60, 0x0) = 0x0;
                            At<u64>((void*)t115, 0x0) = v235;
                            u64 t116 = (u64)(v227 + (u64)((u64)v226 - 0x1) * 0x78ull);
                            u32 v236 = (u32)At<u8>(loc60, 0x8);
                            At<u8>(loc60, 0x8) = 0x0;
                            At<u8>((void*)t116, 0x50) = (u8)v236;
                            At<u8>((void*)t114, 0x58) = 0x1;
                        }
                        Fn_7100019F00((loc60 + 0x0));
                        Fn_AssetRef_Lock(t115);
                    }
                } else {
                    u64 t117 = (u64)(t114 + 0x48ull);
                    u64 v237 = At<u64>(G_7101874E00, 0);
                    u64 v238 = At<u64>((void*)v237, 0x0);
                    u64 v239 = At<u64>((void*)v238, 0x20);
                    new ((loc60 + 0x0)) Result(((Result (*)(u64, u64))v239)(v237, t114));
                    u32 v240 = (u32)At<u8>((void*)t114, 0x58);
                    if (v240 != 0) {
                        Fn_AssetRef_aSEOS_(t117, (loc60 + 0x0));
                    } else {
                        u64 v241 = At<u64>(loc60, 0x0);
                        At<u64>(loc60, 0x0) = 0x0;
                        At<u64>((void*)t117, 0x0) = v241;
                        u64 t118 = (u64)(v227 + (u64)((u64)v226 - 0x1) * 0x78ull);
                        u32 v242 = (u32)At<u8>(loc60, 0x8);
                        At<u8>(loc60, 0x8) = 0x0;
                        At<u8>((void*)t118, 0x50) = (u8)v242;
                        At<u8>((void*)t114, 0x58) = 0x1;
                    }
                    Fn_7100019F00((loc60 + 0x0));
                    Fn_AssetRef_Lock(t117);
                }
            }
            u64 v243 = At<u64>((void*)l54, 0x40);
            if (v243 == 0) {
                At<u8>(loc60, 0x0) = 0x0;
                At<u64>(loc60, 0x8) = 0x0;
            } else {
                u64 v244 = At<u64>((void*)v243, 0x0);
                u64 v245 = At<u64>((void*)v244, 0x28);
                new ((loc60 + 0x0)) Result(((Result (*)(u64, void*))v245)(v243, (u8*)l54 + 0x40));
            }
            u32 v246 = self->mUnk108;
            u32 v247 = self->mUnk10C;
            u32 m238;
            if ((s32)v246 >= (s32)v247) {
                u64 v248 = At<u64>(loc0, 0x30);
                u32 t119 = (u32)(v247 << 1);
                u32 t120 = (u32)((v247 == 0x0u) ? 0x4u : t119);
                u64 t121 = (u64)(s32)t120;
                Fn_ReserveHeapMaybeOwned816AD0(v248, t121);
                u32 v249 = At<u32>((void*)v248, 0x0);
                m238 = v249;
            } else {
                m238 = v246;
            }
            u64 v250 = self->mUnk110;
            u32 t122 = (u32)(m238 + 0x1u);
            self->mUnk108 = t122;
            u64 t123 = (u64)(v250 + ((u64)(s32)m238 << 4));
            u32 v251 = (u32)At<u8>(loc60, 0x0);
            At<u8>((void*)t123, 0x0) = (u8)v251;
            u64 v252 = At<u64>(loc60, 0x8);
            At<u64>((void*)t123, 0x8) = v252;
            u64 v253 = At<u64>((void*)l54, 0x50);
            if (v253 == 0) {
                At<u8>(loc60, 0x0) = 0x0;
                At<u64>(loc60, 0x8) = 0x0;
            } else {
                u64 v254 = At<u64>((void*)v253, 0x0);
                u64 v255 = At<u64>((void*)v254, 0x28);
                new ((loc60 + 0x0)) Result(((Result (*)(u64, void*))v255)(v253, (u8*)l54 + 0x50));
            }
            u32 v256 = self->mUnk118;
            u32 v257 = self->mUnk11C;
            u32 m239;
            if ((s32)v256 >= (s32)v257) {
                u64 v258 = At<u64>(loc0, 0x28);
                u32 t124 = (u32)(v257 << 1);
                u32 t125 = (u32)((v257 == 0x0u) ? 0x4u : t124);
                u64 t126 = (u64)(s32)t125;
                Fn_ReserveHeapMaybeOwned816AD0(v258, t126);
                u32 v259 = At<u32>((void*)v258, 0x0);
                m239 = v259;
            } else {
                m239 = v256;
            }
            u64 v260 = self->mUnk120;
            u32 t127 = (u32)(m239 + 0x1u);
            self->mUnk118 = t127;
            u64 t128 = (u64)(v260 + ((u64)(s32)m239 << 4));
            u32 v261 = (u32)At<u8>(loc60, 0x0);
            At<u8>((void*)t128, 0x0) = (u8)v261;
            u64 v262 = At<u64>(loc60, 0x8);
            At<u64>((void*)t128, 0x8) = v262;
            u64 v263 = At<u64>((void*)l54, 0x60);
            if (v263 != 0) {
                u64 v264 = At<u64>((void*)v263, 0x0);
                u64 v265 = At<u64>((void*)v264, 0x28);
                new ((loc60 + 0x0)) Result(((Result (*)(u64, void*))v265)(v263, (u8*)l54 + 0x60));
            } else {
                At<u8>(loc60, 0x0) = 0x0;
                At<u64>(loc60, 0x8) = 0x0;
            }
            u32 v266 = self->mUnk128;
            u32 v267 = self->mUnk12C;
            u32 m240;
            if ((s32)v266 >= (s32)v267) {
                u64 v268 = At<u64>(loc0, 0x10);
                u32 t129 = (u32)(v267 << 1);
                u32 t130 = (u32)((v267 == 0x0u) ? 0x4u : t129);
                u64 t131 = (u64)(s32)t130;
                Fn_ReserveMaybeOwned58BDE8(v268, t131);
                u32 v269 = At<u32>((void*)v268, 0x0);
                m240 = v269;
            } else {
                m240 = v266;
            }
            u64 v270 = self->mUnk130;
            u32 t132 = (u32)(m240 + 0x1u);
            self->mUnk128 = t132;
            u64 t133 = (u64)(v270 + ((u64)(s32)m240 << 4));
            u32 v271 = (u32)At<u8>(loc60, 0x0);
            At<u8>((void*)t133, 0x0) = (u8)v271;
            u64 v272 = At<u64>(loc60, 0x8);
            At<u64>((void*)t133, 0x8) = v272;
            u64 v273 = At<u64>((void*)l54, 0x70);
            if (v273 == 0) {
                At<u8>(loc60, 0x0) = 0x0;
                At<u64>(loc60, 0x8) = 0x0;
            } else {
                u64 v274 = At<u64>((void*)v273, 0x0);
                u64 v275 = At<u64>((void*)v274, 0x28);
                new ((loc60 + 0x0)) Result(((Result (*)(u64, void*))v275)(v273, (u8*)l54 + 0x70));
            }
            u32 v276 = self->mUnk138;
            u32 v277 = self->mUnk13C;
            u32 m241;
            if ((s32)v276 >= (s32)v277) {
                u64 v278 = At<u64>(loc0, 0x20);
                u32 t134 = (u32)(v277 << 1);
                u32 t135 = (u32)((v277 == 0x0u) ? 0x4u : t134);
                u64 t136 = (u64)(s32)t135;
                Fn_ReserveHeapMaybeOwned816AD0(v278, t136);
                u32 v279 = At<u32>((void*)v278, 0x0);
                m241 = v279;
            } else {
                m241 = v276;
            }
            u64 v280 = self->mUnk140;
            u32 t137 = (u32)(m241 + 0x1u);
            self->mUnk138 = t137;
            u64 t138 = (u64)(v280 + ((u64)(s32)m241 << 4));
            u32 v281 = (u32)At<u8>(loc60, 0x0);
            At<u8>((void*)t138, 0x0) = (u8)v281;
            u64 v282 = At<u64>(loc60, 0x8);
            At<u64>((void*)t138, 0x8) = v282;
            u64 v283 = At<u64>((void*)l54, 0x80);
            if (v283 != 0) {
                u64 v284 = At<u64>((void*)v283, 0x0);
                u64 v285 = At<u64>((void*)v284, 0x28);
                new ((loc60 + 0x0)) Result(((Result (*)(u64, void*))v285)(v283, (u8*)l54 + 0x80));
            } else {
                At<u8>(loc60, 0x0) = 0x0;
                At<u64>(loc60, 0x8) = 0x0;
            }
            u32 v286 = self->mUnk148;
            u32 v287 = self->mUnk14C;
            u32 m242;
            if ((s32)v286 >= (s32)v287) {
                u64 v288 = At<u64>(loc0, 0x8);
                u32 t139 = (u32)(v287 << 1);
                u32 t140 = (u32)((v287 == 0x0u) ? 0x4u : t139);
                u64 t141 = (u64)(s32)t140;
                Fn_ReserveMaybeOwned58BDE8(v288, t141);
                u32 v289 = At<u32>((void*)v288, 0x0);
                m242 = v289;
            } else {
                m242 = v286;
            }
            u64 v290 = self->mUnk150;
            u32 t142 = (u32)(m242 + 0x1u);
            self->mUnk148 = t142;
            u64 t143 = (u64)(v290 + ((u64)(s32)m242 << 4));
            u32 v291 = (u32)At<u8>(loc60, 0x0);
            At<u8>((void*)t143, 0x0) = (u8)v291;
            u64 v292 = At<u64>(loc60, 0x8);
            At<u64>((void*)t143, 0x8) = v292;
            u64 v293 = At<u64>((void*)l54, 0x90);
            if (v293 == 0) {
                At<u8>(loc60, 0x0) = 0x0;
                At<u64>(loc60, 0x8) = 0x0;
            } else {
                u64 v294 = At<u64>((void*)v293, 0x0);
                u64 v295 = At<u64>((void*)v294, 0x28);
                new ((loc60 + 0x0)) Result(((Result (*)(u64, void*))v295)(v293, (u8*)l54 + 0x90));
            }
            u32 v296 = self->mUnk158;
            u32 v297 = self->mUnk15C;
            u32 m243;
            if ((s32)v296 >= (s32)v297) {
                u64 v298 = At<u64>(loc0, 0x18);
                u32 t144 = (u32)(v297 << 1);
                u32 t145 = (u32)((v297 == 0x0u) ? 0x4u : t144);
                u64 t146 = (u64)(s32)t145;
                Fn_ReserveHeapMaybeOwned816AD0(v298, t146);
                u32 v299 = At<u32>((void*)v298, 0x0);
                m243 = v299;
            } else {
                m243 = v296;
            }
            u64 v300 = self->mUnk160;
            u32 t147 = (u32)(m243 + 0x1u);
            self->mUnk158 = t147;
            u64 t148 = (u64)(v300 + ((u64)(s32)m243 << 4));
            u32 v301 = (u32)At<u8>(loc60, 0x0);
            At<u8>((void*)t148, 0x0) = (u8)v301;
            u64 v302 = At<u64>(loc60, 0x8);
            At<u64>((void*)t148, 0x8) = v302;
            u64 v303 = At<u64>((void*)l54, 0x108);
            u64 m257;
            u64 m256;
            if (v303 == 0) {
                At<u8>(loc60, 0x0) = 0x0;
                At<u64>(loc60, 0x8) = 0x0;
                __atomic_add_fetch((u32*)((u8*)v182 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m257 = 0x0;
                m256 = v182;
            } else {
                u64 v304 = At<u64>((void*)v303, 0x0);
                u64 v305 = At<u64>((void*)v304, 0x28);
                new ((loc60 + 0x0)) Result(((Result (*)(u64, void*))v305)(v303, (u8*)l54 + 0x108));
                u32 v306 = (u32)At<u8>(loc60, 0x0);
                u64 m254;
                u64 m253;
                if (v306 == 0) {
                    __atomic_add_fetch((u32*)((u8*)v182 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m254 = 0x0;
                    m253 = v182;
                } else {
                    u64 v307 = At<u64>(loc60, 0x8);
                    At<u8>(loc60, 0x0) = 0x0;
                    u64 m251;
                    u64 m250;
                    if (v307 == 0) {
                        __atomic_add_fetch((u32*)((u8*)v182 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m251 = 0x0;
                        m250 = v182;
                    } else {
                        u64 r61 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                        At<u64>((void*)r61, 0x10) = v307;
                        At<u32>((void*)r61, 0x8) = 0x1;
                        At<void*>((void*)r61, 0x0) = G_71017C2E50;
                        m251 = v307;
                        m250 = r61;
                    }
                    m254 = m251;
                    m253 = m250;
                }
                m257 = m254;
                m256 = m253;
            }
            u32 v308 = self->mUnkE8;
            u32 v309 = self->mUnkEC;
            u32 m260;
            if ((s32)v308 >= (s32)v309) {
                u64 v310 = At<u64>(loc0, 0x0);
                u32 t161 = (u32)(v309 << 1);
                u32 t162 = (u32)((v309 == 0x0u) ? 0x4u : t161);
                u64 t163 = (u64)(s32)t162;
                Fn_ReserveHeapSharedInline81C730(v310, t163);
                u32 v311 = At<u32>((void*)v310, 0x0);
                m260 = v311;
            } else {
                m260 = v308;
            }
            u64 v312 = self->mUnkF0;
            u32 t164 = (u32)(m260 + 0x1u);
            self->mUnkE8 = t164;
            u64 t165 = (u64)(v312 + ((u64)(s32)m260 << 4));
            At<u64>((void*)t165, 0x0) = m257;
            At<u64>((void*)t165, 0x8) = m256;
            __atomic_add_fetch((u32*)((u8*)v182 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 m264;
            u32 t171 = __atomic_sub_fetch((u32*)((u8*)v182 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m264 = t171;
            if ((s32)m264 <= (s32)0x0u) {
                u64 v313 = At<u64>((void*)v182, 0x0);
                u64 v314 = At<u64>((void*)v313, 0x8);
                ((void (*)(u64, u64))v314)(v182, 0x0);
            }
            u32 v315 = (u32)At<u8>(loc60, 0x0);
            if (v315 != 0) {
                u64 v316 = At<u64>(loc60, 0x8);
                if (!(v316 == 0)) {
                    u64 v317 = At<u64>((void*)v316, 0x0);
                    u64 v318 = At<u64>((void*)v317, 0x8);
                    ((void (*)(u64, u64))v318)(v316, 0x0);
                }
            }
            u64 v319 = At<u64>(loc0, 0x48);
            if ((u8*)v319 != (u8*)((u64)l54 + 0x1D8)) {
                u64 nl54 = (u64)((u64)l54 + 0x1D8);
                u64 nl55 = 0x46534D43;
                l54 = nl54;
                l55 = nl55;
                continue;
            } else {
                break;
            }
        }
    }
}
