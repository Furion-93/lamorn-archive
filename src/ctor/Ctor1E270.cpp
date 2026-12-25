// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE360[] __asm__("g_71013BE360");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BFB90[] __asm__("g_71013BFB90");
extern u8 G_71013C2A0C[] __asm__("g_71013C2A0C");
extern u8 G_71013C2A2C[] __asm__("g_71013C2A2C");
extern u8 G_71013C3200[] __asm__("g_71013C3200");
extern u8 G_71013C3280[] __asm__("g_71013C3280");
extern u8 G_71013C32CC[] __asm__("g_71013C32CC");
extern u8 G_7101823588[] __asm__("g_7101823588") __attribute__((aligned(8)));
extern u8 G_7101823590[] __asm__("g_7101823590") __attribute__((aligned(8)));
extern u8 G_7101823598[] __asm__("g_7101823598") __attribute__((aligned(8)));
extern u8 G_71018235A8[] __asm__("g_71018235A8") __attribute__((aligned(8)));
extern u8 G_71018235B0[] __asm__("g_71018235B0") __attribute__((aligned(8)));
extern u8 G_71018235C0[] __asm__("g_71018235C0") __attribute__((aligned(8)));
extern u8 G_71018235D0[] __asm__("g_71018235D0") __attribute__((aligned(8)));
extern u8 G_71018235D8[] __asm__("g_71018235D8") __attribute__((aligned(8)));
extern u8 G_71018235E0[] __asm__("g_71018235E0") __attribute__((aligned(8)));
extern u8 G_71018235E8[] __asm__("g_71018235E8") __attribute__((aligned(8)));
extern u8 G_71018235F0[] __asm__("g_71018235F0") __attribute__((aligned(8)));
extern u8 G_71018235F8[] __asm__("g_71018235F8") __attribute__((aligned(8)));
extern u8 G_7101823608[] __asm__("g_7101823608") __attribute__((aligned(8)));
extern u8 G_7101823610[] __asm__("g_7101823610") __attribute__((aligned(8)));
extern u8 G_7101823618[] __asm__("g_7101823618") __attribute__((aligned(8)));
extern u8 G_7101823620[] __asm__("g_7101823620") __attribute__((aligned(8)));
extern u8 G_7101823630[] __asm__("g_7101823630") __attribute__((aligned(8)));
extern u8 G_7101823638[] __asm__("g_7101823638") __attribute__((aligned(8)));
extern u8 G_7101823640[] __asm__("g_7101823640") __attribute__((aligned(8)));
extern u8 G_7101823648[] __asm__("g_7101823648") __attribute__((aligned(8)));
extern u8 G_7101823650[] __asm__("g_7101823650") __attribute__((aligned(8)));
extern u8 G_7101823658[] __asm__("g_7101823658") __attribute__((aligned(8)));
extern u8 G_71018236D0[] __asm__("g_71018236D0") __attribute__((aligned(8)));
extern u8 G_71018237A0[] __asm__("g_71018237A0") __attribute__((aligned(8)));
extern u8 G_71018237A8[] __asm__("g_71018237A8") __attribute__((aligned(8)));
extern u8 G_71018237B0[] __asm__("g_71018237B0") __attribute__((aligned(8)));
extern u8 G_71018237B8[] __asm__("g_71018237B8") __attribute__((aligned(8)));
extern u8 G_71018237C0[] __asm__("g_71018237C0") __attribute__((aligned(8)));
extern u8 G_71018237C8[] __asm__("g_71018237C8") __attribute__((aligned(8)));
extern u8 G_71018237D0[] __asm__("g_71018237D0") __attribute__((aligned(8)));
extern u8 G_71018237D8[] __asm__("g_71018237D8") __attribute__((aligned(8)));
extern u8 G_71018237E8[] __asm__("g_71018237E8") __attribute__((aligned(8)));
extern u8 G_71018237F0[] __asm__("g_71018237F0") __attribute__((aligned(8)));
extern u8 G_710182EF8C[] __asm__("g_710182EF8C") __attribute__((aligned(4)));
extern u8 G_710182EF90[] __asm__("g_710182EF90");
extern u8 G_710182EF98[] __asm__("g_710182EF98") __attribute__((aligned(8)));
u64 Fn_710001F770(void*, void*, u64, u64, u64) __asm__("Fn_710001F770");
u64 Fn_7100020BC0(void*, u64, u64, u64) __asm__("Fn_7100020BC0");
u64 Fn_LevelOf015BD0(u64) __asm__("_Z13LevelOf015BD0i");
Pair2 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
Pair2 Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
Pair2 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj1E270 {
    u8 mPad0[0x630];
    u64 mUnk630;  // 0x630
    u8 mPad638[0x8];
    u64 mUnk640;  // 0x640
    u8 mPad648[0x8];
    u32 mUnk650;  // 0x650
    u8 mPad654[0x44];
    u64 mUnk698;  // 0x698
    u8 mPad6A0[0x8];
    u32 mUnk6A8;  // 0x6A8
    u8 mPad6AC[0x44];
    u64 mUnk6F0;  // 0x6F0
    u8 mPad6F8[0x8];
    u32 mUnk700;  // 0x700
    u8 mPad704[0x104];
    u64 mUnk808;  // 0x808
    u32 mUnk810;  // 0x810
    u8 mPad814[0x4];
    u64 mUnk818;  // 0x818
    u32 mUnk820;  // 0x820
    u8 mPad824[0x18];
    u32 mUnk83C;  // 0x83C
    u8 mPad840[0x8];
    u64 mUnk848;  // 0x848
    u8 mPad850[0x128];
    u64 mUnk978;  // 0x978
    u8 mPad980[0x28];
    u64 mUnk9A8;  // 0x9A8
    u8 mPad9B0[0x118];
    u8 mUnkAC8;  // 0xAC8
    u8 mUnkAC9;  // 0xAC9
    u8 mPadACA[0xA];
    u32 mUnkAD4;  // 0xAD4
    f32 mUnkAD8;  // 0xAD8
    f32 mUnkADC;  // 0xADC
    f32 mUnkAE0;  // 0xAE0
    u8 mPadAE4[0x10];
    u32 mUnkAF4;  // 0xAF4
    u8 mUnkAF8;  // 0xAF8
    u8 mUnkAF9;  // 0xAF9
    u8 mUnkAFA;  // 0xAFA
    u8 mUnkAFB;  // 0xAFB
    u32 mUnkAFC;  // 0xAFC
    u8 mPadB00[0x64];
    u8 mUnkB64;  // 0xB64
    u8 mUnkB65;  // 0xB65
    u8 mPadB66[0x2];
    u32 mUnkB68;  // 0xB68
    u8 mPadB6C[0x40];
    u32 mUnkBAC;  // 0xBAC
    u64 mUnkBB0;  // 0xBB0
    u64 mUnkBB8;  // 0xBB8
    f32 mUnkBC0;  // 0xBC0
    u32 mUnkBC4;  // 0xBC4
    u32 mUnkBC8;  // 0xBC8
    u32 mUnkBCC;  // 0xBCC
    u32 mUnkBD0;  // 0xBD0
    f32 mUnkBD4;  // 0xBD4
    u8 mPadBD8[0x8C];
    u32 mUnkC64;  // 0xC64
    u8 mPadC68[0x18];
    u32 mUnkC80;  // 0xC80
    u8 mPadC84[0x10];
    u32 mUnkC94;  // 0xC94
    u8 mPadC98[0x20];
    u16 mUnkCB8;  // 0xCB8
    u8 mUnkCBA;  // 0xCBA
    u8 mUnkCBB;  // 0xCBB
    u8 mUnkCBC;  // 0xCBC
    u8 mUnkCBD;  // 0xCBD
    u8 mUnkCBE;  // 0xCBE
    u8 mUnkCBF;  // 0xCBF
    u32 mUnkCC0;  // 0xCC0
    u8 mPadCC4[0x10];
    u32 mUnkCD4;  // 0xCD4
    u8 mPadCD8[0x80];
    f32 mUnkD58;  // 0xD58
    f32 mUnkD5C;  // 0xD5C
    f32 mUnkD60;  // 0xD60
    u8 mPadD64[0x10];
    f32 mUnkD74;  // 0xD74
    u32 mUnkD78;  // 0xD78
    u32 mUnkD7C;  // 0xD7C
    u8 mPadD80[0x100];
    u32 mUnkE80;  // 0xE80
    u8 mPadE84[0x100];
    u32 mUnkF84;  // 0xF84
    f32 mUnkF88;  // 0xF88
};

u64 Fn_710001E270(Obj1E270* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6) __asm__("Fn_710001E270");

// 0x710001E270
u64 Fn_710001E270(Obj1E270* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6) {
    alignas(16) u8 frame[0x1F0];
    At<u32>(frame, 0x60) = (u32)a4;
    At<u32>(frame, 0x64) = (u32)a6;
    At<u32>(frame, 0x5C) = (u32)a5;
    At<u64>(frame, 0x50) = a3;
    u8 t0 = __atomic_load_n((u8*)(G_710182EF98), __ATOMIC_ACQUIRE);
    u64 m10;
    u64 m11;
    if ((((u32)t0 >> 0) & 1) == 0) {
        Pair2 p0 = Fn___cxa_guard_acquire(G_710182EF98);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 m4;
        u64 m5;
        if ((u32)r0 == 0) {
            m4 = r0;
            m5 = y0;
        } else {
            At<u64>(G_710182EF8C, 0) = 0x2;
            At<u32>(G_710182EF8C, 0x8) = 0x0;
            Pair2 p1 = Fn___cxa_guard_release(G_710182EF98);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            m4 = r1;
            m5 = y1;
        }
        m10 = m4;
        m11 = m5;
    } else {
        m10 = (u64)(u64)self;
        m11 = (u64)(u64)a1;
    }
    u64 m22;
    u64 m23;
    if ((u64)((u64)self + 0x83C) == (u64)(u64)G_710182EF8C) {
        m22 = m10;
        m23 = m11;
    } else {
        u32 v0 = At<u32>(G_710182EF8C, 0);
        u64 m16;
        u64 m17;
        if (v0 == 0) {
            m16 = m10;
            m17 = m11;
        } else {
            u64 t1 = (u64)(s32)v0;
            u64 t2 = (u64)(t1 << 2);
            Pair2 p2 = Fn_memcpy((u64)((u64)self + 0x840), (u64)(u64)G_710182EF90, t2);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            m16 = r2;
            m17 = y2;
        }
        self->mUnk83C = v0;
        m22 = m16;
        m23 = m17;
    }
    u32 v1 = At<u32>(a1, 0x0);
    u64 m39;
    u64 m36;
    u64 m37;
    if (v1 == 0) {
        self->mUnk640 = 0x0;
        self->mUnk650 = 0x0;
        At<u64>(self, 0x648) = 0xFFFFFFFFFFFFFFFF;
        u32 v2 = At<u32>(a1, 0x30);
        if (v2 != 0) {
            goto tail1;
        } else {
            goto tail0;
        }
    } else {
        u32 v3 = At<u32>(a1, 0x28);
        self->mUnk640 = 0x0;
        At<u32>(self, 0x648) = 0x0;
        self->mUnk650 = 0x0;
        At<u32>(self, 0x64C) = v3;
        u64 v4 = (u64)(s32)At<u32>(a1, 0x0);
        if (!((u32)v4 == 0)) {
            u64 t3 = (u64)(v4 << 4);
            u64 l0 = (u64)((u64)a1 + 0x10);
            u64 l1 = 0x0;
            u64 l2 = t3;
            for (;;) {
                u64 v5 = At<u64>((void*)l0, -0x8);
                u64 m25;
                if (v5 == 0) {
                    m25 = l1;
                } else {
                    u64 v6 = self->mUnk640;
                    u64 t4 = (u64)((u64)((u64)self + 0x658) + ((u64)(s32)(u32)l1 << 4));
                    u64 t5 = (u64)(v6 + v5);
                    u32 v7 = At<u32>(self, 0x648);
                    self->mUnk640 = t5;
                    u32 v8 = At<u32>((void*)v5, 0xA0);
                    u32 t6 = (u32)(v7 + v8);
                    At<u32>(self, 0x648) = t6;
                    u32 v9 = At<u32>((void*)l0, 0x0);
                    u64 v10 = At<u64>((void*)v5, 0x90);
                    u64 v11 = At<u64>((void*)v5, 0x98);
                    u64 t7 = (u64)(v10 + (u64)v9);
                    u64 t8 = (u64)(v11 - (u64)v9);
                    At<u64>((void*)t4, 0x0) = t7;
                    At<u64>((void*)t4, 0x8) = t8;
                    u32 v12 = self->mUnk650;
                    u32 t9 = (u32)(v12 + 0x1u);
                    self->mUnk650 = t9;
                    m25 = (u64)t9;
                }
                u64 t10 = (u64)(l2 - 0x10ull);
                if (l2 != 0x10ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x10);
                    u64 nl1 = m25;
                    u64 nl2 = t10;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
        }
        u32 v13 = At<u32>(a1, 0x30);
        if (v13 == 0) {
            goto tail0;
        } else {
            goto tail1;
        }
    }
    tail0:;
    {
        self->mUnk698 = 0x0;
        self->mUnk6A8 = 0x0;
        At<u64>(self, 0x6A0) = 0xFFFFFFFFFFFFFFFF;
        goto tail3;
    }
    tail1:;
    {
        u32 v14 = At<u32>(a1, 0x58);
        self->mUnk698 = 0x0;
        At<u32>(self, 0x6A0) = 0x0;
        self->mUnk6A8 = 0x0;
        At<u32>(self, 0x6A4) = v14;
        u64 v15 = (u64)(s32)At<u32>(a1, 0x30);
        if (!((u32)v15 == 0)) {
            u64 t11 = (u64)(v15 << 4);
            u64 l3 = (u64)((u64)a1 + 0x40);
            u64 l4 = 0x0;
            u64 l5 = t11;
            for (;;) {
                u64 v16 = At<u64>((void*)l3, -0x8);
                u64 m34;
                if (v16 == 0) {
                    m34 = l4;
                } else {
                    u64 v17 = self->mUnk698;
                    u64 t12 = (u64)((u64)((u64)self + 0x6B0) + ((u64)(s32)(u32)l4 << 4));
                    u64 t13 = (u64)(v17 + v16);
                    u32 v18 = At<u32>(self, 0x6A0);
                    self->mUnk698 = t13;
                    u32 v19 = At<u32>((void*)v16, 0xA0);
                    u32 t14 = (u32)(v18 + v19);
                    At<u32>(self, 0x6A0) = t14;
                    u32 v20 = At<u32>((void*)l3, 0x0);
                    u64 v21 = At<u64>((void*)v16, 0x90);
                    u64 v22 = At<u64>((void*)v16, 0x98);
                    u64 t15 = (u64)(v21 + (u64)v20);
                    u64 t16 = (u64)(v22 - (u64)v20);
                    At<u64>((void*)t12, 0x0) = t15;
                    At<u64>((void*)t12, 0x8) = t16;
                    u32 v23 = self->mUnk6A8;
                    u32 t17 = (u32)(v23 + 0x1u);
                    self->mUnk6A8 = t17;
                    m34 = (u64)t17;
                }
                m39 = l5;
                m36 = l3;
                m37 = m34;
                goto tail2;
            }
        }
        goto tail3;
    }
    tail2:;
    {
        u64 t18 = (u64)(m39 - 0x10ull);
        if (m39 != 0x10ull) {
            u64 l6 = (u64)((u64)m36 + 0x10);
            u64 l7 = m37;
            u64 l8 = t18;
            for (;;) {
                u64 v24 = At<u64>((void*)l6, -0x8);
                u64 m40;
                if (v24 == 0) {
                    m40 = l7;
                } else {
                    u64 v25 = self->mUnk698;
                    u64 t19 = (u64)((u64)((u64)self + 0x6B0) + ((u64)(s32)(u32)l7 << 4));
                    u64 t20 = (u64)(v25 + v24);
                    u32 v26 = At<u32>(self, 0x6A0);
                    self->mUnk698 = t20;
                    u32 v27 = At<u32>((void*)v24, 0xA0);
                    u32 t21 = (u32)(v26 + v27);
                    At<u32>(self, 0x6A0) = t21;
                    u32 v28 = At<u32>((void*)l6, 0x0);
                    u64 v29 = At<u64>((void*)v24, 0x90);
                    u64 v30 = At<u64>((void*)v24, 0x98);
                    u64 t22 = (u64)(v29 + (u64)v28);
                    u64 t23 = (u64)(v30 - (u64)v28);
                    At<u64>((void*)t19, 0x0) = t22;
                    At<u64>((void*)t19, 0x8) = t23;
                    u32 v31 = self->mUnk6A8;
                    u32 t24 = (u32)(v31 + 0x1u);
                    self->mUnk6A8 = t24;
                    m40 = (u64)t24;
                }
                u64 t25 = (u64)(l8 - 0x10ull);
                if (l8 != 0x10ull) {
                    u64 nl6 = (u64)((u64)l6 + 0x10);
                    u64 nl7 = m40;
                    u64 nl8 = t25;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    break;
                }
            }
        }
        goto tail3;
    }
    tail3:;
    u64 v32 = At<u64>(a2, 0x0);
    u32 v33 = At<u32>(a2, 0x8);
    u32 v34 = At<u32>(a2, 0xC);
    u64 v35 = At<u64>((void*)v32, 0x90);
    u32 v36 = At<u32>((void*)v32, 0xA0);
    self->mUnk808 = v32;
    u64 v37 = self->mUnk6F0;
    self->mUnk820 = v34;
    u64 t26 = (u64)(v35 + (u64)v33);
    self->mUnk810 = v36;
    self->mUnk818 = t26;
    u64 m550;
    if (v37 == 0) {
        m550 = m22;
    } else {
        u64 v38 = self->mUnk978;
        u32 v39 = (u32)At<u16>(self, 0xAC4);
        At<void*>(frame, 0x68) = (u8*)v38 + 0x28;
        u64 m314;
        u64 m312;
        u64 m311;
        if (v39 == 0) {
            m314 = (u64)((u64)v38 + 0x28);
            m312 = m23;
            m311 = m22;
        } else {
            f32 v40 = At<f32>(G_71013BEEAC, 0);
            u64 m307;
            u64 m305;
            u64 m304;
            u64 l9 = m22;
            u64 l10 = m23;
            u64 l11 = (u64)(u64)G_71013C3200;
            u64 l12 = (u64)((u64)v38 + 0x28);
            u64 l13 = (u64)v39;
            u64 l14 = (u64)(u64)a1;
            for (;;) {
                u32 t27 = (u32)(-(u32)l13);
                u32 t28 = (u32)((u32)l13 & t27);
                u64 m291;
                u32 m290;
                u32 m297;
                u64 m292;
                u64 m298;
                u64 m293;
                u64 m299;
                u64 m294;
                u64 m300;
                u64 m295;
                u64 m301;
                u64 m296;
                u64 m302;
                u64 m284;
                u64 m285;
                u64 m286;
                u64 m287;
                u64 m288;
                if ((s32)t28 > (s32)0x1FFu) {
                    u64 m117;
                    u64 m118;
                    u64 m119;
                    if ((s32)t28 <= (s32)0x7FFu) {
                        if (t28 != 0x200u) {
                            if (!(t28 != 0x400u)) {
                                u32 v41 = (u32)self->mUnkB65;
                                u64 m56;
                                u64 m57;
                                u64 m60;
                                if (v41 == 0) {
                                    m56 = l9;
                                    m57 = l10;
                                    m60 = l14;
                                } else {
                                    u32 v42 = (u32)self->mUnkB64;
                                    u32 t29 = (u32)(v42 & 0x1u);
                                    u32 t30 = (u32)((v42 >> 1) & 0x1);
                                    u32 t31 = (u32)((v42 >> 2) & 0x1);
                                    u32 t32 = (u32)((v42 >> 3) & 0x1);
                                    u64 m52;
                                    u64 m53;
                                    u64 l15 = l9;
                                    u64 l16 = l10;
                                    u64 l17 = 0x0;
                                    u64 l18 = (u64)v41;
                                    for (;;) {
                                        u64 m50;
                                        u64 m51;
                                        if ((((u32)l18 >> 0) & 1) == 0) {
                                            m50 = l15;
                                            m51 = l16;
                                        } else {
                                            u64 v43 = At<u64>(G_71018235C0, 0);
                                            u64 v44 = At<u64>((void*)v43, 0x0);
                                            Pair2 p3 = ((Pair2 (*)(void*, u64, u64, u64, u64, u64))v44)((u8*)self + 0xC9C, (u64)(u32)l17, (u64)t29, (u64)t30, (u64)t31, (u64)t32);
                                            u64 r3 = p3.x;
                                            u64 y3 = p3.y;
                                            m50 = r3;
                                            m51 = y3;
                                        }
                                        u32 t33 = (u32)((u32)l18 >> 1);
                                        u32 t34 = (u32)((u32)l17 + 0x1u);
                                        if ((u32)l18 > 0x1u) {
                                            u64 nl15 = m50;
                                            u64 nl16 = m51;
                                            u64 nl17 = (u64)t34;
                                            u64 nl18 = (u64)t33;
                                            l15 = nl15;
                                            l16 = nl16;
                                            l17 = nl17;
                                            l18 = nl18;
                                            continue;
                                        } else {
                                            m52 = m50;
                                            m53 = m51;
                                            break;
                                        }
                                    }
                                    m56 = m52;
                                    m57 = m53;
                                    m60 = (u64)t30;
                                }
                                u32 v45 = (u32)self->mUnkCB8;
                                u64 v46 = At<u64>(frame, 0x68);
                                u32 t35 = (u32)(v45 | 0x10u);
                                m297 = t35;
                                m292 = m56;
                                m293 = m57;
                                m294 = (u64)(u64)G_71013C3200;
                                m295 = v46;
                                m296 = m60;
                                goto tail5;
                            }
                        } else {
                            u64 v47 = (u64)(s32)self->mUnkB68;
                            u64 m61;
                            void* m62;
                            u64 m70;
                            void* m71;
                            if (!((u32)v47 != 0)) {
                                m61 = 0x1;
                                m62 = G_71013C2A2C;
                                goto tail6;
                            }
                            {
                                if (!((s32)(u32)v47 > (s32)0x10u)) {
                                    m61 = v47;
                                    m62 = (u8*)self + 0xB6C;
                                    goto tail6;
                                }
                                goto tail8;
                            }
                            tail6:;
                            {
                                u64 v48 = (u64)(s32)self->mUnkE80;
                                if (m61 != v48) {
                                    m70 = m61;
                                    m71 = m62;
                                    goto tail7;
                                }
                                u64 l19 = 0x1;
                                u64 l20 = 0x0;
                                for (;;) {
                                    u64 t36 = (u64)((u64)((u64)self + 0xE84) + (l20 << 4));
                                    u32 v49 = At<u32>((void*)t36, 0x0);
                                    u32 v50 = At<u32>((void*)t36, 0x4);
                                    u64 t37 = (u64)((u64)(u64)m62 + (l20 << 4));
                                    u32 v51 = At<u32>((void*)t37, 0x0);
                                    u32 v52 = At<u32>((void*)t37, 0x4);
                                    if ((v49 == v51) ? v50 != v52 : 1) {
                                        m70 = m61;
                                        m71 = m62;
                                        goto tail7;
                                    } else {
                                        u32 v53 = At<u32>((void*)t36, 0x8);
                                        u32 v54 = At<u32>((void*)t37, 0x8);
                                        if (v53 != v54) {
                                            m70 = m61;
                                            m71 = m62;
                                            goto tail7;
                                        } else {
                                            u32 v55 = At<u32>((void*)t36, 0xC);
                                            u32 v56 = At<u32>((void*)t37, 0xC);
                                            if (v55 != v56) {
                                                m70 = m61;
                                                m71 = m62;
                                                goto tail7;
                                            } else {
                                                u32 t38 = (u32)((u32)l19 + 0x1u);
                                                if (m61 > (u64)(u32)(u32)l19) {
                                                    u64 nl19 = (u64)t38;
                                                    u64 nl20 = (u64)(u32)l19;
                                                    l19 = nl19;
                                                    l20 = nl20;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                }
                                goto tail8;
                            }
                            tail7:;
                            {
                                u32 v57 = (u32)self->mUnkCB8;
                                self->mUnkD7C = (u32)m70;
                                self->mUnkE80 = 0x0;
                                u32 t39 = (u32)(v57 | 0x800u);
                                self->mUnkCB8 = (u16)t39;
                                u64 l21 = 0x1;
                                u64 l22 = 0x0;
                                for (;;) {
                                    u64 t40 = (u64)((u64)(u64)m71 + (l22 << 4));
                                    u32 v58 = At<u32>((void*)t40, 0x0);
                                    u32 v59 = At<u32>((void*)t40, 0x4);
                                    u32 v60 = At<u32>((void*)t40, 0x8);
                                    u32 v61 = At<u32>((void*)t40, 0xC);
                                    u64 t41 = (u64)((u64)((u64)self + 0xD80) + (l22 << 4));
                                    At<u32>((void*)t41, 0x0) = v58;
                                    At<u32>((void*)t41, 0x4) = v59;
                                    u32 t42 = (u32)(v60 - v58);
                                    u32 t43 = (u32)(v61 - v59);
                                    u64 v62 = (u64)(s32)self->mUnkE80;
                                    At<u32>((void*)t41, 0x8) = t42;
                                    At<u32>((void*)t41, 0xC) = t43;
                                    u64 v63 = At<u64>((void*)t40, 0x0);
                                    u64 v64 = At<u64>((void*)t40, 0x8);
                                    u64 t44 = (u64)((u64)((u64)self + 0xE84) + (v62 << 4));
                                    At<u64>((void*)t44, 0x0) = v63;
                                    At<u64>((void*)t44, 0x8) = v64;
                                    u32 t45 = (u32)((u32)l21 + 0x1u);
                                    u32 v65 = self->mUnkE80;
                                    u32 t46 = (u32)(v65 + 0x1u);
                                    self->mUnkE80 = t46;
                                    if (m70 > (u64)(u32)(u32)l21) {
                                        u64 nl21 = (u64)t45;
                                        u64 nl22 = (u64)(u32)l21;
                                        l21 = nl21;
                                        l22 = nl22;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                goto tail8;
                            }
                            tail8:;
                        }
                        m117 = l9;
                        m118 = l10;
                        m119 = l14;
                    } else {
                        u64 m113;
                        u64 m114;
                        u64 m115;
                        if ((s32)t28 >= (s32)(0x2u << 12)) {
                            u64 m97;
                            u64 m98;
                            u64 m99;
                            if (t28 != (0x4u << 12)) {
                                if (!(t28 != (0x2u << 12))) {
                                    u64 v68 = At<u64>(G_71018235E0, 0);
                                    u32 v69 = (u32)self->mUnkAFB;
                                    u64 v70 = At<u64>((void*)v68, 0x0);
                                    Pair2 p4 = ((Pair2 (*)(void*, u64))v70)((u8*)self + 0xCA0, (u64)v69);
                                    u64 r4 = p4.x;
                                    u64 y4 = p4.y;
                                    u32 v71 = (u32)self->mUnkCB8;
                                    u32 t48 = (u32)(v71 | 0x20u);
                                    m297 = t48;
                                    m292 = r4;
                                    m293 = y4;
                                    m294 = l11;
                                    m295 = l12;
                                    m296 = l14;
                                    goto tail5;
                                }
                                if (!(t28 != (0x8u << 12))) {
                                    f32 v66 = self->mUnkBD4;
                                    self->mUnkF88 = v66;
                                    u32 v67 = (u32)self->mUnkCB8;
                                    u32 t47 = (u32)(v67 | 0x2000u);
                                    m297 = t47;
                                    m292 = l9;
                                    m293 = l10;
                                    m294 = l11;
                                    m295 = l12;
                                    m296 = l14;
                                    goto tail5;
                                }
                                m97 = l9;
                                m98 = l10;
                                m99 = l14;
                            } else {
                                u32 v72 = self->mUnkBC8;
                                u32 v73 = (u32)self->mUnkCBA;
                                u32 t49 = (u32)(v73 & 0x1u);
                                u32 t50 = (u32)((v72 == 0x0u) ? 1 : 0);
                                u32 m80;
                                if (t50 != t49) {
                                    u32 t51 = (u32)(v73 & 0xFEu);  // cold
                                    u32 t52 = (u32)((v72 == 0x0u) ? 1 : 0);  // cold
                                    u32 t53 = (u32)(t51 | t52);  // cold
                                    u32 v74 = (u32)self->mUnkCB8;  // cold
                                    self->mUnkCBA = (u8)t53;  // cold
                                    u32 t54 = (u32)(v74 | 0x80u);  // cold
                                    self->mUnkCB8 = (u16)t54;  // cold
                                    m80 = t53;  // cold
                                } else {
                                    m80 = v73;
                                }
                                u32 v75 = self->mUnkBCC;
                                u32 t55 = (u32)(m80 & 0x2u);
                                u32 t56 = (u32)((v75 != 0x0u) ? 1 : 0);
                                u64 m94;
                                u64 m95;
                                u64 m96;
                                if (t56 != (t55 >> 1)) {
                                    u32 t57 = (u32)(m80 & 0xFFFFFFFDu);  // warm 1
                                    u32 t58 = (u32)((v75 != 0x0u) ? 1 : 0);  // warm 1
                                    u32 t59 = (u32)(t57 | (t58 << 1));  // warm 1
                                    self->mUnkCBA = (u8)t59;  // warm 1
                                    u32 v76 = (u32)self->mUnkCB8;  // warm 1
                                    u32 t60 = (u32)(v76 | 0x20u);  // warm 1
                                    self->mUnkCB8 = (u16)t60;  // warm 1
                                    u64 v77 = At<u64>(G_71018235E8, 0);  // warm 1
                                    u64 v78 = At<u64>((void*)v77, 0x0);  // warm 1
                                    ((void (*)(void*, u64))v78)((u8*)self + 0xCA0, (u64)t58);  // warm 1
                                    u64 v79 = At<u64>(G_71018235F0, 0);  // warm 1
                                    u64 v80 = At<u64>((void*)v79, 0x0);  // warm 1
                                    Pair2 p6 = ((Pair2 (*)(void*, u64))v80)((u8*)self + 0xCA0, 0x0);  // warm 1
                                    u64 r6 = p6.x;  // warm 1
                                    u64 y6 = p6.y;  // warm 1
                                    u32 v81 = self->mUnkBCC;  // warm 1
                                    u64 m87;  // warm 1
                                    u32 m86;  // warm 1
                                    u64 m92;  // warm 1
                                    u64 m93;  // warm 1
                                    if (v81 == 0x1u) {  // warm 1
                                        u64 v82 = At<u64>(G_71018235D0, 0);  // warm 1
                                        u64 v83 = At<u64>((void*)v82, 0x0);  // warm 1
                                        ((void (*)(void*, u64))v83)((u8*)self + 0xCA0, 0x1);  // warm 1
                                        u64 v84 = At<u64>(G_71018235F8, 0);  // warm 1
                                        u64 v85 = At<u64>((void*)v84, 0x0);  // warm 1
                                        ((void (*)(void*, u64, u64, void*))v85)((u8*)self + 0xCA0, 0x0, 0x4, G_71013C2A0C);  // warm 1
                                        u64 v86 = At<u64>(G_71018235D8, 0);  // warm 1
                                        m87 = v86;  // warm 1
                                        m86 = 0x4;  // warm 1
                                        goto tail10;  // warm 1
                                    }
                                    {
                                        if (!(v81 != 0)) {  // warm 1
                                            u64 v87 = At<u64>(G_71018235D8, 0);  // warm 1
                                            u64 v88 = At<u64>((void*)v87, 0x0);  // warm 1
                                            ((void (*)(void*, u32))v88)((u8*)self + 0xCA0, 0x0);  // warm 1
                                            u64 v89 = At<u64>(G_71018235D0, 0);  // warm 1
                                            m87 = v89;  // warm 1
                                            m86 = 0x0;  // warm 1
                                            goto tail10;  // warm 1
                                        }
                                        m92 = r6;  // warm 1
                                        m93 = y6;  // warm 1
                                        goto tail11;  // warm 1
                                    }
                                    tail10:;
                                    {
                                        u64 v90 = At<u64>((void*)m87, 0x0);  // warm 1
                                        Pair2 p10 = ((Pair2 (*)(void*, u64))v90)((u8*)self + 0xCA0, (u64)m86);  // warm 1
                                        u64 r10 = p10.x;  // warm 1
                                        u64 y10 = p10.y;  // warm 1
                                        m92 = r10;  // warm 1
                                        m93 = y10;  // warm 1
                                    }
                                    tail11:;
                                    m94 = m92;  // warm 1
                                    m95 = m93;  // warm 1
                                    m96 = (u64)((u64)self + 0xCA0);  // warm 1
                                } else {
                                    m94 = l9;
                                    m95 = l10;
                                    m96 = l14;
                                }
                                u32 v91 = self->mUnkBD0;
                                u32 v92 = self->mUnkF84;
                                if (!(v92 == v91)) {
                                    self->mUnkF84 = v91;
                                    u32 v93 = (u32)self->mUnkCB8;
                                    u32 t61 = (u32)(v93 | 0x1000u);
                                    m297 = t61;
                                    m292 = m94;
                                    m293 = m95;
                                    m294 = l11;
                                    m295 = l12;
                                    m296 = m96;
                                    goto tail5;
                                }
                                m97 = m94;
                                m98 = m95;
                                m99 = m96;
                            }
                            m113 = m97;
                            m114 = m98;
                            m115 = m99;
                        } else {
                            if (!(t28 != 0x800u)) {
                                u32 v101 = (u32)self->mUnkAFA;
                                self->mUnkCBB = (u8)v101;
                                u32 v102 = (u32)self->mUnkAF8;
                                u32 v103 = (u32)self->mUnkAF9;
                                self->mUnkCBC = (u8)v103;
                                self->mUnkCBD = (u8)v102;
                                u32 v104 = (u32)self->mUnkCB8;
                                u32 t72 = (u32)(v104 | 0x400u);
                                m297 = t72;
                                m292 = l9;
                                m293 = l10;
                                m294 = l11;
                                m295 = l12;
                                m296 = l14;
                                goto tail5;
                            }
                            if (!(t28 != (0x1u << 12))) {
                                f32 v94 = self->mUnkAD8;
                                self->mUnkD5C = v94;
                                f32 t62 = __builtin_fabsf(v94);
                                f32 v95 = self->mUnkADC;
                                f32 v96 = self->mUnkAE0;
                                u32 v97 = (u32)self->mUnkCB8;
                                u32 t63 = (u32)(v97 | 0x200u);
                                self->mUnkD58 = v95;
                                self->mUnkD60 = v96;
                                self->mUnkCB8 = (u16)t63;
                                u32 m107;
                                if (!(t62 < v40)) {
                                    goto tail12;
                                }
                                {
                                    f32 t64 = __builtin_fabsf(v95);
                                    if (!(t64 < v40)) {
                                        goto tail12;
                                    }
                                    f32 t65 = __builtin_fabsf(v96);
                                    u32 v98 = (u32)self->mUnkCBA;
                                    u32 t66 = (u32)(v98 & 0x4u);
                                    u32 t67 = (u32)((!(t65 < v40)) ? 1 : 0);
                                    if (!(t67 == (t66 >> 2))) {
                                        u32 t68 = (u32)(v98 & 0xFFFFFFFBu);
                                        u32 t69 = (u32)((!(t65 < v40)) ? 1 : 0);
                                        u32 t70 = (u32)(t68 | (t69 << 2));
                                        self->mUnkCBA = (u8)t70;
                                        if (!(t65 < v40)) {
                                            goto tail13;
                                        }
                                        m107 = 0x0;
                                        goto tail14;
                                    }
                                    goto tail16;
                                }
                                tail12:;
                                {
                                    u32 v99 = (u32)self->mUnkCBA;
                                    if (!(((v99 >> 2) & 1) != 0)) {
                                        u32 t71 = (u32)(v99 | 0x4u);
                                        self->mUnkCBA = (u8)t71;
                                        goto tail13;
                                    }
                                    goto tail16;
                                }
                                tail13:;
                                {
                                    m107 = 0x7;
                                    goto tail14;
                                }
                                tail14:;
                                {
                                    u64 v100 = At<u64>(G_7101823620, 0);
                                    m291 = v100;
                                    m290 = m107;
                                    goto tail4;
                                }
                                tail16:;
                            }
                            m113 = l9;
                            m114 = l10;
                            m115 = l14;
                        }
                        m117 = m113;
                        m118 = m114;
                        m119 = m115;
                    }
                    m284 = m117;
                    m285 = m118;
                    m286 = l11;
                    m287 = l12;
                    m288 = m119;
                } else {
                    u32 t73 = (u32)(t28 - 0x1u);
                    u64 m278;
                    u64 m279;
                    u64 m280;
                    u64 m281;
                    u64 m282;
                    if (t73 > 0x3Fu) {
                        if (t28 == 0x100u) {
                            u32 v105 = self->mUnkBC4;
                            self->mUnkD78 = v105;
                        } else {
                            if (!(t28 != 0x80u)) {
                                f32 v106 = self->mUnkBC0;
                                self->mUnkD74 = v106;
                            }
                        }
                        m278 = l9;
                        m279 = l10;
                        m280 = l11;
                        m281 = l12;
                        m282 = l14;
                    } else {
                        u64 m272;
                        u64 m273;
                        u64 m274;
                        u64 m275;
                        u64 m276;
                        switch (t73) {
                        case 2:
                        case 4:
                        case 5:
                        case 6:
                        case 8:
                        case 9:
                        case 10:
                        case 11:
                        case 12:
                        case 13:
                        case 14:
                        case 16:
                        case 17:
                        case 18:
                        case 19:
                        case 20:
                        case 21:
                        case 22:
                        case 23:
                        case 24:
                        case 25:
                        case 26:
                        case 27:
                        case 28:
                        case 29:
                        case 30:
                        case 32:
                        case 33:
                        case 34:
                        case 35:
                        case 36:
                        case 37:
                        case 38:
                        case 39:
                        case 40:
                        case 41:
                        case 42:
                        case 43:
                        case 44:
                        case 45:
                        case 46:
                        case 47:
                        case 48:
                        case 49:
                        case 50:
                        case 51:
                        case 52:
                        case 53:
                        case 54:
                        case 55:
                        case 56:
                        case 57:
                        case 58:
                        case 59:
                        case 60:
                        case 61:
                        case 62:
                            {
                                m272 = l9;
                                m273 = l10;
                                m274 = l11;
                                m275 = l12;
                                m276 = l14;
                            }
                            break;
                        case 7:
                            {
                                u32 v107 = At<u32>(self, 0xC78);
                                u32 v108 = At<u32>(self, 0xACC);
                                u32 v109 = At<u32>(self, 0xAD0);
                                u32 m122;
                                u32 m129;
                                if (v107 != v108) {
                                    u32 v110 = self->mUnkAD4;
                                    m122 = v110;
                                    goto tail17;
                                }
                                {
                                    u32 v111 = At<u32>(self, 0xC7C);
                                    u32 v112 = self->mUnkAD4;
                                    if (v111 != v109) {
                                        m122 = v112;
                                        goto tail17;
                                    }
                                    u32 v113 = self->mUnkC80;
                                    if (!(v113 == v112)) {
                                        m122 = v112;
                                        goto tail17;
                                    }
                                    goto tail20;
                                }
                                tail17:;
                                {
                                    u32 v114 = self->mUnkAD4;
                                    u64 v115 = At<u64>(self, 0xACC);
                                    u32 t74 = (u32)((v108 == 0x1u) ? v109 : 0x0u + 1);
                                    self->mUnkC80 = v114;
                                    At<u64>(self, 0xC78) = v115;
                                    u32 t75 = (u32)((v108 == 0x1u) ? 1 : 0);
                                    u32 t76 = (u32)((m122 != 0x1u) ? t75 : 0x0u + 1);
                                    u64 v116 = At<u64>(G_7101823630, 0);
                                    u32 t77 = (u32)((m122 == 0x1u) ? 1 : 0);
                                    u64 v117 = At<u64>((void*)v116, 0x0);
                                    ((void (*)(void*, u64))v117)((u8*)self + 0xC70, (u64)t76);
                                    u64 v118 = At<u64>(G_7101823638, 0);
                                    u64 v119 = At<u64>((void*)v118, 0x0);
                                    ((void (*)(void*, u64))v119)((u8*)self + 0xC70, (u64)t77);
                                    u32 m123;
                                    if (t74 > 0x7u) {
                                        m123 = 0x4;
                                    } else {
                                        u64 t78 = (u64)(G_71013BFB90) + ((u64)(s32)t74 << 2);
                                        u32 v120 = At<u32>((void*)t78, 0x0);
                                        m123 = v120;
                                    }
                                    m129 = m123;
                                    goto tail18;
                                }
                                tail18:;
                                {
                                    u64 v121 = At<u64>(G_7101823640, 0);
                                    u64 v122 = At<u64>((void*)v121, 0x0);
                                    Pair2 p13 = ((Pair2 (*)(void*, u64))v122)((u8*)self + 0xC70, (u64)m129);
                                    u64 r13 = p13.x;
                                    u64 y13 = p13.y;
                                    u32 v123 = (u32)self->mUnkCB8;
                                    u32 t79 = (u32)(v123 | 0x4u);
                                    m297 = t79;
                                    m292 = r13;
                                    m293 = y13;
                                    m294 = l11;
                                    m295 = l12;
                                    m296 = l12;
                                    goto tail5;
                                }
                                tail20:;
                                m272 = l9;
                                m273 = l10;
                                m274 = l11;
                                m275 = l12;
                                m276 = l14;
                            }
                            break;
                        case 0:
                            {
                                u32 v124 = self->mUnkAFC;
                                u64 m256;
                                u64 m257;
                                u64 m258;
                                u64 m259;
                                u64 m260;
                                if (v124 == 0) {
                                    m256 = l9;
                                    m257 = l10;
                                    m258 = l11;
                                    m259 = l12;
                                    m260 = l14;
                                } else {
                                    At<void*>(frame, 0x188) = (u8*)self + 0xBF0;
                                    u64 m251;
                                    u64 m252;
                                    u64 m254;
                                    u64 m255;
                                    u64 l23 = l9;
                                    u64 l24 = l10;
                                    u64 l25 = l11;
                                    u64 l26 = l12;
                                    u64 l27 = 0x0;
                                    u64 l28 = 0x1;
                                    for (;;) {
                                        u32 t80 = (u32)(0x1u << ((u32)l27 & 31));
                                        u32 m247;
                                        u64 m245;
                                        u64 m246;
                                        u64 m248;
                                        u64 m249;
                                        if ((u32)(t80 & v124) == 0) {
                                            m247 = (u32)l28;
                                            m245 = l23;
                                            m246 = l24;
                                            m248 = l25;
                                            m249 = l26;
                                        } else {
                                            u64 m134;
                                            if ((u32)(v124 + 0x1u) != 0) {
                                                m134 = l27;  // warm 1
                                            } else {
                                                m134 = 0x0;
                                            }
                                            u64 t81 = (u64)((u64)((u64)self + 0xB04) + m134 * 0x30ull);
                                            u32 v125 = At<u32>((void*)t81, 0x0);
                                            u64 t82 = (u64)((u64)((u64)self + 0xC04) + l27 * 0x30ull);
                                            u32 v126 = At<u32>((void*)t82, 0x0);
                                            u32 m145;
                                            u32 m155;
                                            u32 m165;
                                            u32 m175;
                                            u32 m185;
                                            u32 m195;
                                            void* m204;
                                            bool m230;
                                            f32 m197;
                                            f32 m205;
                                            f32 m223;
                                            f32 m198;
                                            f32 m206;
                                            f32 m224;
                                            u32 m235;
                                            u32 m241;
                                            u64 m239;
                                            u64 m240;
                                            u64 m242;
                                            u64 m229;
                                            u64 m236;
                                            u64 m243;
                                            if (v125 != v126) {
                                                goto tail21;
                                            }
                                            {
                                                u64 t83 = (u64)((u64)((u64)self + 0xB04) + m134 * 0x30ull);
                                                u32 v127 = At<u32>((void*)t83, 0x4);
                                                u64 t84 = (u64)((u64)((u64)self + 0xC04) + l27 * 0x30ull);
                                                u32 v128 = At<u32>((void*)t84, 0x4);
                                                if (v127 != v128) {
                                                    goto tail21;
                                                }
                                                u64 t85 = (u64)((u64)((u64)self + 0xB04) + m134 * 0x30ull);
                                                u32 v129 = At<u32>((void*)t85, 0x8);
                                                u64 t86 = (u64)((u64)((u64)self + 0xC04) + l27 * 0x30ull);
                                                u32 v130 = At<u32>((void*)t86, 0x8);
                                                if (v129 != v130) {
                                                    goto tail21;
                                                }
                                                u64 t87 = (u64)((u64)((u64)self + 0xB04) + m134 * 0x30ull);
                                                u32 v131 = At<u32>((void*)t87, 0xC);
                                                u64 t88 = (u64)((u64)((u64)self + 0xC04) + l27 * 0x30ull);
                                                u32 v132 = At<u32>((void*)t88, 0xC);
                                                if (v131 != v132) {
                                                    goto tail21;
                                                }
                                                u64 t89 = (u64)((u64)((u64)self + 0xB04) + m134 * 0x30ull);
                                                u32 v133 = At<u32>((void*)t89, 0x10);
                                                u64 t90 = (u64)((u64)((u64)self + 0xC04) + l27 * 0x30ull);
                                                u32 v134 = At<u32>((void*)t90, 0x10);
                                                if (v133 != v134) {
                                                    goto tail21;
                                                }
                                                u64 t91 = (u64)((u64)((u64)self + 0xB04) + m134 * 0x30ull);
                                                u32 v135 = At<u32>((void*)t91, 0x14);
                                                u64 t92 = (u64)((u64)((u64)self + 0xC04) + l27 * 0x30ull);
                                                u32 v136 = At<u32>((void*)t92, 0x14);
                                                if (v135 != v136) {
                                                    goto tail21;
                                                }
                                                u64 t93 = (u64)((u64)((u64)self + 0xB04) + m134 * 0x30ull);
                                                u32 v137 = At<u32>((void*)t93, 0x18);
                                                u64 t94 = (u64)((u64)((u64)self + 0xC04) + l27 * 0x30ull);
                                                u32 v138 = At<u32>((void*)t94, 0x18);
                                                if (v137 != v138) {
                                                    goto tail21;
                                                }
                                                u64 t95 = (u64)((u64)((u64)self + 0xB04) + m134 * 0x30ull);
                                                f32 v139 = At<f32>((void*)t95, 0x1C);
                                                u64 t96 = (u64)((u64)((u64)self + 0xC04) + l27 * 0x30ull);
                                                f32 v140 = At<f32>((void*)t96, 0x1C);
                                                if (!(v139 == v140)) {
                                                    goto tail21;
                                                }
                                                u64 t97 = (u64)((u64)((u64)self + 0xB04) + m134 * 0x30ull);
                                                f32 v141 = At<f32>((void*)t97, 0x20);
                                                u64 t98 = (u64)((u64)((u64)self + 0xC04) + l27 * 0x30ull);
                                                f32 v142 = At<f32>((void*)t98, 0x20);
                                                if (!(v141 == v142)) {
                                                    goto tail21;
                                                }
                                                u64 t99 = (u64)((u64)((u64)self + 0xB04) + m134 * 0x30ull);
                                                f32 v143 = At<f32>((void*)t99, 0x24);
                                                u64 t100 = (u64)((u64)((u64)self + 0xC04) + l27 * 0x30ull);
                                                f32 v144 = At<f32>((void*)t100, 0x24);
                                                if (!(v143 == v144)) {
                                                    goto tail21;
                                                }
                                                u64 t101 = (u64)((u64)((u64)self + 0xB04) + m134 * 0x30ull);
                                                f32 v145 = At<f32>((void*)t101, 0x28);
                                                u64 t102 = (u64)((u64)((u64)self + 0xC04) + l27 * 0x30ull);
                                                f32 v146 = At<f32>((void*)t102, 0x28);
                                                if (!(v145 == v146)) {
                                                    goto tail21;
                                                }
                                                u64 t103 = (u64)((u64)((u64)self + 0xB04) + m134 * 0x30ull);
                                                u32 v147 = At<u32>((void*)t103, 0x2C);
                                                u64 t104 = (u64)((u64)((u64)self + 0xC04) + l27 * 0x30ull);
                                                u32 v148 = At<u32>((void*)t104, 0x2C);
                                                if (v147 != v148) {
                                                    goto tail21;
                                                }
                                                m241 = (u32)l28;
                                                m239 = t82;
                                                m240 = t81;
                                                m242 = l25;
                                                m243 = l26;
                                                goto tail42;
                                            }
                                            tail21:;
                                            {
                                                u32 v149 = (u32)self->mUnkCB8;
                                                At<u32>(frame, 0x48) = (u32)l28;
                                                u32 t105 = (u32)(v149 | 0x1u);
                                                self->mUnkCB8 = (u16)t105;
                                                u32 v150 = self->mUnkC64;
                                                u32 t106 = (u32)(v150 | t80);
                                                self->mUnkC64 = t106;
                                                Fn_memcpy(t82, t81, 0x30);
                                                u64 t107 = (u64)((u64)((u64)self + 0xB04) + m134 * 0x30ull);
                                                u32 v151 = At<u32>((void*)t107, 0x4);
                                                At<void*>(frame, 0x8) = (u8*)t107 + 0x4;
                                                u32 t108 = (u32)(v151 - 0x1u);
                                                u32 m137;
                                                if (t108 > 0x3u) {
                                                    m137 = 0x1;
                                                } else {
                                                    u64 t109 = (u64)(G_71013BE360) + ((u64)(s32)t108 << 2);
                                                    u32 v152 = At<u32>((void*)t109, 0x0);
                                                    m137 = v152;
                                                }
                                                m145 = m137;
                                                goto tail22;
                                            }
                                            tail22:;
                                            {
                                                u64 t110 = (u64)((u64)((u64)self + 0xB04) + m134 * 0x30ull);
                                                At<u32>(frame, 0x3C) = m145;
                                                u64 v153 = (u64)(s32)At<u32>((void*)t110, 0x8);
                                                At<void*>(frame, 0x40) = (u8*)t110 + 0x8;
                                                u32 m147;
                                                if ((u32)v153 > 0x12u) {
                                                    m147 = 0x2;
                                                } else {
                                                    u64 t111 = (u64)(G_71013C3280) + (v153 << 2);
                                                    u32 v154 = At<u32>((void*)t111, 0x0);
                                                    m147 = v154;
                                                }
                                                m155 = m147;
                                                goto tail23;
                                            }
                                            tail23:;
                                            {
                                                u64 t112 = (u64)((u64)((u64)self + 0xB04) + m134 * 0x30ull);
                                                At<u32>(frame, 0x38) = m155;
                                                u64 v155 = (u64)(s32)At<u32>((void*)t112, 0xC);
                                                At<void*>(frame, 0x18) = (u8*)t112 + 0xC;
                                                u32 m157;
                                                if ((u32)v155 > 0x12u) {
                                                    m157 = 0x2;
                                                } else {
                                                    u64 t113 = (u64)(G_71013C3280) + (v155 << 2);
                                                    u32 v156 = At<u32>((void*)t113, 0x0);
                                                    m157 = v156;
                                                }
                                                m165 = m157;
                                                goto tail24;
                                            }
                                            tail24:;
                                            {
                                                u64 t114 = (u64)((u64)((u64)self + 0xB04) + m134 * 0x30ull);
                                                At<u32>(frame, 0x34) = m165;
                                                u32 v157 = At<u32>((void*)t114, 0x10);
                                                At<void*>(frame, 0x0) = (u8*)t114 + 0x10;
                                                u32 t115 = (u32)(v157 - 0x1u);
                                                u32 m167;
                                                if (t115 > 0x3u) {
                                                    m167 = 0x1;
                                                } else {
                                                    u64 t116 = (u64)(G_71013BE360) + ((u64)(s32)t115 << 2);
                                                    u32 v158 = At<u32>((void*)t116, 0x0);
                                                    m167 = v158;
                                                }
                                                m175 = m167;
                                                goto tail25;
                                            }
                                            tail25:;
                                            {
                                                u64 t117 = (u64)((u64)((u64)self + 0xB04) + m134 * 0x30ull);
                                                At<u32>(frame, 0x30) = m175;
                                                u64 v159 = (u64)(s32)At<u32>((void*)t117, 0x14);
                                                At<void*>(frame, 0x20) = (u8*)t117 + 0x14;
                                                u32 m177;
                                                if ((u32)v159 > 0x12u) {
                                                    m177 = 0x2;
                                                } else {
                                                    u64 t118 = (u64)(G_71013C3280) + (v159 << 2);
                                                    u32 v160 = At<u32>((void*)t118, 0x0);
                                                    m177 = v160;
                                                }
                                                m185 = m177;
                                                goto tail26;
                                            }
                                            tail26:;
                                            {
                                                u64 t119 = (u64)((u64)((u64)self + 0xB04) + m134 * 0x30ull);
                                                At<u32>(frame, 0x2C) = m185;
                                                u64 v161 = (u64)(s32)At<u32>((void*)t119, 0x18);
                                                At<void*>(frame, 0x10) = (u8*)t119 + 0x18;
                                                u32 m187;
                                                if ((u32)v161 > 0x12u) {
                                                    m187 = 0x2;
                                                } else {
                                                    u64 t120 = (u64)(G_71013C3280) + (v161 << 2);
                                                    u32 v162 = At<u32>((void*)t120, 0x0);
                                                    m187 = v162;
                                                }
                                                m195 = m187;
                                                goto tail27;
                                            }
                                            tail27:;
                                            {
                                                At<u32>(frame, 0x28) = m195;
                                                u64 v163 = At<u64>(frame, 0x188);
                                                u64 t121 = (u64)(v163 + (l27 << 3));
                                                u64 v164 = At<u64>(G_7101823588, 0);
                                                u64 v165 = At<u64>((void*)v164, 0x0);
                                                ((void (*)(u64, u64))v165)(t121, (u64)(u32)l27);
                                                u64 v166 = At<u64>(G_7101823598, 0);
                                                u32 v167 = At<u32>(frame, 0x3C);
                                                u32 v168 = At<u32>(frame, 0x30);
                                                u64 v169 = At<u64>((void*)v166, 0x0);
                                                ((void (*)(u64, u64, u64))v169)(t121, (u64)v167, (u64)v168);
                                                u64 v170 = At<u64>(G_7101823590, 0);
                                                u32 v171 = At<u32>(frame, 0x34);
                                                u32 v172 = At<u32>(frame, 0x38);
                                                u64 v173 = At<u64>((void*)v170, 0x0);
                                                u32 v174 = At<u32>(frame, 0x28);
                                                u32 v175 = At<u32>(frame, 0x2C);
                                                ((void (*)(u64, u64, u64, u64, u64))v173)(t121, (u64)v172, (u64)v171, (u64)v175, (u64)v174);
                                                u64 t122 = (u64)((u64)((u64)self + 0xB04) + m134 * 0x30ull);
                                                f32 v176 = At<f32>(self, 0xCC4);
                                                f32 v177 = At<f32>((void*)t122, 0x1C);
                                                if (!(v177 == v176)) {
                                                    m204 = (u8*)t122 + 0x1C;  // warm 1
                                                    m197 = v177;  // warm 1
                                                    m198 = v176;  // warm 1
                                                    goto tail28;  // warm 1
                                                }
                                                u64 t123 = (u64)((u64)((u64)self + 0xB04) + m134 * 0x30ull);
                                                f32 v178 = At<f32>(self, 0xCC8);
                                                f32 v179 = At<f32>((void*)t123, 0x20);
                                                if (!(v179 == v178)) {
                                                    m204 = (u8*)t122 + 0x1C;  // warm 1
                                                    m197 = v179;  // warm 1
                                                    m198 = v178;  // warm 1
                                                    goto tail28;  // warm 1
                                                }
                                                u64 t124 = (u64)((u64)((u64)self + 0xB04) + m134 * 0x30ull);
                                                f32 v180 = At<f32>(self, 0xCCC);
                                                f32 v181 = At<f32>((void*)t124, 0x24);
                                                if (!(v181 == v180)) {
                                                    m204 = (u8*)t122 + 0x1C;  // warm 1
                                                    m197 = v181;  // warm 1
                                                    m198 = v180;  // warm 1
                                                    goto tail28;  // warm 1
                                                }
                                                u64 t125 = (u64)((u64)((u64)self + 0xB04) + m134 * 0x30ull);
                                                f32 v182 = At<f32>(self, 0xCD0);
                                                f32 v183 = At<f32>((void*)t125, 0x28);
                                                if (!(v183 == v182)) {
                                                    m204 = (u8*)t122 + 0x1C;  // warm 1
                                                    m197 = v183;  // warm 1
                                                    m198 = v182;  // warm 1
                                                    goto tail28;  // warm 1
                                                }
                                                m205 = v183;
                                                m206 = v182;
                                                goto tail29;
                                            }
                                            tail28:;
                                            {
                                                u64 v184 = At<u64>((void*)m204, 0x0);
                                                u64 v185 = At<u64>((void*)m204, 0x8);
                                                At<u64>(self, 0xCC4) = v184;
                                                At<u64>(self, 0xCCC) = v185;
                                                u32 v186 = (u32)self->mUnkCB8;
                                                u32 t126 = (u32)(v186 | 0x40u);
                                                self->mUnkCB8 = (u16)t126;
                                                m205 = m197;
                                                m206 = m198;
                                                goto tail29;
                                            }
                                            tail29:;
                                            {
                                                u64 v187 = At<u64>(frame, 0x40);
                                                u64 v188 = At<u64>(frame, 0x68);
                                                u32 v189 = At<u32>((void*)v187, 0x0);
                                                bool m221;
                                                if (v189 != 0x1u) {
                                                    m221 = 0x0;
                                                } else {
                                                    u64 v190 = At<u64>(frame, 0x20);
                                                    u32 v191 = At<u32>((void*)v190, 0x0);
                                                    bool m219;
                                                    if (v191 != 0x1u) {
                                                        m219 = 0x0;
                                                    } else {
                                                        u64 v192 = At<u64>(frame, 0x18);
                                                        u32 v193 = At<u32>((void*)v192, 0x0);
                                                        bool m217;
                                                        if (v193 != 0) {
                                                            m217 = 0x0;
                                                        } else {
                                                            u64 v194 = At<u64>(frame, 0x10);
                                                            u32 v195 = At<u32>((void*)v194, 0x0);
                                                            bool m215;
                                                            if (v195 != 0) {
                                                                m215 = 0x0;
                                                            } else {
                                                                u64 v196 = At<u64>(frame, 0x8);
                                                                u32 v197 = At<u32>((void*)v196, 0x0);
                                                                bool m214;
                                                                if (v197 == 0) {
                                                                    u64 v198 = At<u64>(frame, 0x0);
                                                                    u32 v199 = At<u32>((void*)v198, 0x0);
                                                                    bool t127 = (v199 == 0x0u);
                                                                    m214 = t127;
                                                                } else {
                                                                    m214 = 0x0;
                                                                }
                                                                m215 = m214;
                                                            }
                                                            m217 = m215;
                                                        }
                                                        m219 = m217;
                                                    }
                                                    m221 = m219;
                                                }
                                                m230 = m221;
                                                m223 = m205;
                                                m224 = m206;
                                                m229 = v188;
                                                goto tail30;
                                            }
                                            tail30:;
                                            {
                                                u32 t128 = !m230;
                                                u64 v200 = At<u64>(G_71018235A8, 0);
                                                u64 v201 = At<u64>((void*)v200, 0x0);
                                                ((void (*)(void*, u64, u64, f32, f32))v201)((u8*)self + 0xC68, (u64)(u32)l27, (u64)t128, m223, m224);
                                                u64 t129 = (u64)((u64)((u64)self + 0xB04) + m134 * 0x30ull);
                                                u32 v202 = At<u32>((void*)t129, 0x2C);
                                                u32 m233;
                                                if ((u32)(v202 + 0x1u) != 0) {
                                                    u64 r19 = Fn_LevelOf015BD0((u64)v202);  // warm 1
                                                    m233 = (u32)r19;  // warm 1
                                                } else {
                                                    m233 = 0x3;
                                                }
                                                m235 = m233;
                                                m236 = m229;
                                                goto tail31;
                                            }
                                            tail31:;
                                            {
                                                u64 v203 = At<u64>(G_71018235B0, 0);
                                                u64 v204 = At<u64>((void*)v203, 0x0);
                                                Pair2 p20 = ((Pair2 (*)(void*, u64))v204)((u8*)self + 0xC68, (u64)m235);
                                                u64 r20 = p20.x;
                                                u64 y20 = p20.y;
                                                u32 v205 = (u32)self->mUnkCB8;
                                                u32 v206 = At<u32>(frame, 0x48);
                                                u32 t130 = (u32)(v205 | 0x2u);
                                                self->mUnkCB8 = (u16)t130;
                                                m241 = v206;
                                                m239 = r20;
                                                m240 = y20;
                                                m242 = (u64)(u64)G_71013C3200;
                                                m243 = m236;
                                                goto tail42;
                                            }
                                            tail42:;
                                            m247 = m241;
                                            m245 = m239;
                                            m246 = m240;
                                            m248 = m242;
                                            m249 = m243;
                                        }
                                        if (((m247 >> 0) & 1) != 0) {
                                            u64 nl23 = m245;
                                            u64 nl24 = m246;
                                            u64 nl25 = m248;
                                            u64 nl26 = m249;
                                            u64 nl27 = 0x1;
                                            u64 nl28 = 0x0;
                                            l23 = nl23;
                                            l24 = nl24;
                                            l25 = nl25;
                                            l26 = nl26;
                                            l27 = nl27;
                                            l28 = nl28;
                                            continue;
                                        } else {
                                            m251 = m245;
                                            m252 = m246;
                                            m254 = m248;
                                            m255 = m249;
                                            break;
                                        }
                                    }
                                    m256 = m251;
                                    m257 = m252;
                                    m258 = m254;
                                    m259 = m255;
                                    m260 = 0x1;
                                }
                                m272 = m256;
                                m273 = m257;
                                m274 = m258;
                                m275 = m259;
                                m276 = m260;
                            }
                            break;
                        case 1:
                            {
                                u32 v207 = (u32)self->mUnkAC8;
                                u32 v208 = (u32)self->mUnkCBE;
                                if (!(v208 == v207)) {
                                    self->mUnkCBE = (u8)v207;
                                    u32 t131 = (u32)((v207 == 0x1u) ? 1 : 0);
                                    u32 t132 = (u32)((v207 == 0x2u) ? v207 : t131);
                                    u64 v209 = At<u64>(G_7101823608, 0);
                                    m291 = v209;
                                    m290 = t132;
                                    goto tail4;
                                }
                                m272 = l9;
                                m273 = l10;
                                m274 = l11;
                                m275 = l12;
                                m276 = l14;
                            }
                            break;
                        case 3:
                            {
                                u32 v210 = (u32)self->mUnkAC9;
                                u32 v211 = (u32)self->mUnkCBF;
                                if (!(v211 == v210)) {
                                    self->mUnkCBF = (u8)v210;
                                    u64 v212 = At<u64>(G_7101823610, 0);
                                    u32 t133 = (u32)((v210 != 0x1u) ? 1 : 0);
                                    m291 = v212;
                                    m290 = t133;
                                    goto tail4;
                                }
                                m272 = l9;
                                m273 = l10;
                                m274 = l11;
                                m275 = l12;
                                m276 = l14;
                            }
                            break;
                        case 63:
                            {
                                u64 v213 = self->mUnkBB0;
                                u64 v214 = self->mUnkBB8;
                                At<u64>(self, 0xD64) = v213;
                                At<u64>(self, 0xD6C) = v214;
                                m272 = l9;
                                m273 = l10;
                                m274 = l11;
                                m275 = l12;
                                m276 = l14;
                            }
                            break;
                        case 15:
                            {
                                u32 v215 = At<u32>(self, 0xC84);
                                u32 v216 = At<u32>(self, 0xAE4);
                                u32 v217 = At<u32>(self, 0xAE8);
                                u32 m268;
                                if (v215 != v216) {
                                    goto tail46;
                                }
                                {
                                    u32 v218 = At<u32>(self, 0xC88);
                                    if (v218 != v217) {
                                        goto tail46;
                                    }
                                    u32 v219 = At<u32>(self, 0xC8C);
                                    u32 v220 = At<u32>(self, 0xAEC);
                                    if (v219 != v220) {
                                        goto tail46;
                                    }
                                    u32 v221 = At<u32>(self, 0xC90);
                                    u32 v222 = At<u32>(self, 0xAF0);
                                    if (v221 != v222) {
                                        goto tail46;
                                    }
                                    u32 v223 = self->mUnkC94;
                                    u32 v224 = self->mUnkAF4;
                                    if (!(v223 == v224)) {
                                        goto tail46;
                                    }
                                    goto tail51;
                                }
                                tail46:;
                                {
                                    u64 t134 = (u64)(s32)v217;
                                    u64 v225 = At<u64>(self, 0xAE4);
                                    u64 v226 = At<u64>(self, 0xAEC);
                                    u32 v227 = self->mUnkAF4;
                                    At<u64>(self, 0xC84) = v225;
                                    At<u64>(self, 0xC8C) = v226;
                                    self->mUnkC94 = v227;
                                    u32 m264;
                                    if ((u32)t134 > 0x7u) {
                                        m264 = 0x4;
                                    } else {
                                        u64 t135 = (u64)(G_71013BFB90) + (t134 << 2);
                                        u32 v228 = At<u32>((void*)t135, 0x0);
                                        m264 = v228;
                                    }
                                    m268 = m264;
                                    goto tail47;
                                }
                                tail47:;
                                {
                                    u32 v229 = self->mUnkAF4;
                                    u32 t136 = (u32)(v229 - 0x1u);
                                    u32 t137 = (u32)((t136 >= 0x7u) ? 0x1u : v229 + 1);
                                    u32 v230 = At<u32>(self, 0xAF0);
                                    u32 t138 = (u32)(v230 - 0x1u);
                                    u32 t139 = (u32)((t138 >= 0x7u) ? 0x1u : v230 + 1);
                                    u32 v231 = At<u32>(self, 0xAEC);
                                    u32 t140 = (u32)(v231 - 0x1u);
                                    u32 t141 = (u32)((t140 >= 0x7u) ? 0x1u : v231 + 1);
                                    u64 v232 = At<u64>(G_7101823648, 0);
                                    u32 t142 = (u32)((v216 == 0x1u) ? 1 : 0);
                                    u64 v233 = At<u64>((void*)v232, 0x0);
                                    ((void (*)(void*, u64))v233)((u8*)self + 0xC70, (u64)t142);
                                    u64 v234 = At<u64>(G_7101823650, 0);
                                    u64 v235 = At<u64>((void*)v234, 0x0);
                                    ((void (*)(void*, u64, u64))v235)((u8*)self + 0xC70, 0x3, (u64)m268);
                                    u64 v236 = At<u64>(G_7101823658, 0);
                                    u64 v237 = At<u64>((void*)v236, 0x0);
                                    Pair2 p23 = ((Pair2 (*)(void*, u64, u64, u64, u64))v237)((u8*)self + 0xC70, 0x3, (u64)t137, (u64)t139, (u64)t141);
                                    u64 r23 = p23.x;
                                    u64 y23 = p23.y;
                                    u32 v238 = (u32)self->mUnkCB8;
                                    u32 t143 = (u32)(v238 | 0x4u);
                                    m297 = t143;
                                    m292 = r23;
                                    m293 = y23;
                                    m294 = l11;
                                    m295 = l12;
                                    m296 = (u64)t141;
                                    goto tail5;
                                }
                                tail51:;
                                m272 = l9;
                                m273 = l10;
                                m274 = l11;
                                m275 = l12;
                                m276 = l14;
                            }
                            break;
                        case 31:
                            {
                                u32 v239 = self->mUnkBAC;
                                u32 v240 = self->mUnkCC0;
                                if (!(v240 == v239)) {
                                    u32 t144 = (u32)((v239 != 0x0u) ? 0x1u + 1 : 0x1u);
                                    u64 v241 = At<u64>(G_7101823618, 0);
                                    m291 = v241;
                                    m290 = t144;
                                    goto tail4;
                                }
                                m272 = l9;
                                m273 = l10;
                                m274 = l11;
                                m275 = l12;
                                m276 = l14;
                            }
                            break;
                        }
                        m278 = m272;
                        m279 = m273;
                        m280 = m274;
                        m281 = m275;
                        m282 = m276;
                    }
                    m284 = m278;
                    m285 = m279;
                    m286 = m280;
                    m287 = m281;
                    m288 = m282;
                }
                m298 = m284;
                m299 = m285;
                m300 = m286;
                m301 = m287;
                m302 = m288;
                goto tail52;
                tail4:;
                {
                    u64 v242 = At<u64>((void*)m291, 0x0);
                    Pair2 p24 = ((Pair2 (*)(void*, u64, f32, f32, f32))v242)((u8*)self + 0xC98, (u64)m290, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                    u64 r24 = p24.x;
                    u64 y24 = p24.y;
                    u32 v243 = (u32)self->mUnkCB8;
                    u32 t145 = (u32)(v243 | 0x8u);
                    m297 = t145;
                    m292 = r24;
                    m293 = y24;
                    m294 = l11;
                    m295 = l12;
                    m296 = l14;
                    goto tail5;
                }
                tail5:;
                {
                    self->mUnkCB8 = (u16)m297;
                    m298 = m292;
                    m299 = m293;
                    m300 = m294;
                    m301 = m295;
                    m302 = m296;
                    goto tail52;
                }
                tail52:;
                u32 t146 = (u32)((u32)l13 - 0x1u);
                u32 t147 = (u32)(t146 & (u32)l13);
                if ((u32)(t146 & (u32)l13) == 0) {
                    m307 = m301;
                    m305 = m299;
                    m304 = m298;
                    break;
                } else {
                    u64 nl9 = m298;
                    u64 nl10 = m299;
                    u64 nl11 = m300;
                    u64 nl12 = m301;
                    u64 nl13 = (u64)t147;
                    u64 nl14 = m302;
                    l9 = nl9;
                    l10 = nl10;
                    l11 = nl11;
                    l12 = nl12;
                    l13 = nl13;
                    l14 = nl14;
                    continue;
                }
            }
            m314 = m307;
            m312 = m305;
            m311 = m304;
        }
        u32 v244 = (u32)self->mUnkCB8;
        At<u32>(self, 0xAC4) = 0x0;
        u64 m374;
        if (v244 != 0) {
            u32 m330;
            u32 m338;
            u64 m328;
            u64 m336;
            u64 m327;
            u64 m335;
            if (((v244 >> 0) & 1) != 0) {
                u32 v245 = self->mUnkC64;
                u64 v246 = At<u64>(G_71018236D0, 0);
                u32 m320;
                u64 m319;
                u64 m318;
                if (((v245 >> 0) & 1) == 0) {
                    m320 = v245;
                    m319 = m312;
                    m318 = m311;
                } else {
                    u64 v247 = At<u64>((void*)v246, 0x0);
                    Pair2 p25 = ((Pair2 (*)(u64, void*, f32, f32, f32))v247)(m314, (u8*)self + 0xBF0, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                    u64 r25 = p25.x;
                    u64 y25 = p25.y;
                    u32 v248 = self->mUnkC64;
                    m320 = v248;
                    m319 = y25;
                    m318 = r25;
                }
                u64 m322;
                u64 m321;
                if (((m320 >> 1) & 1) == 0) {
                    m322 = m319;
                    m321 = m318;
                } else {
                    u64 v249 = At<u64>((void*)v246, 0x0);
                    Pair2 p26 = ((Pair2 (*)(u64, void*, f32, f32, f32))v249)(m314, (u8*)self + 0xBF8, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                    u64 r26 = p26.x;
                    u64 y26 = p26.y;
                    m322 = y26;
                    m321 = r26;
                }
                u32 v250 = (u32)self->mUnkCB8;
                self->mUnkC64 = 0x0;
                if (((v250 >> 1) & 1) == 0) {
                    m330 = v250;
                    m328 = m322;
                    m327 = m321;
                    goto tail54;
                } else {
                    goto tail53;
                }
            } else {
                if (((v244 >> 1) & 1) != 0) {
                    goto tail53;
                } else {
                    m330 = v244;
                    m328 = m312;
                    m327 = m311;
                    goto tail54;
                }
            }
            tail53:;
            {
                u64 v251 = At<u64>(G_71018236D0, 0x10);
                u64 v252 = At<u64>((void*)v251, 0x0);
                Pair2 p27 = ((Pair2 (*)(u64, void*, f32, f32, f32))v252)(m314, (u8*)self + 0xC68, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                u64 r27 = p27.x;
                u64 y27 = p27.y;
                u32 v253 = (u32)self->mUnkCB8;
                if (!(((v253 >> 2) & 1) == 0)) {
                    goto tail55;
                }
                m338 = v253;
                m336 = y27;
                m335 = r27;
                goto tail58;
            }
            tail54:;
            {
                if (!(((m330 >> 2) & 1) == 0)) {
                    goto tail55;
                }
                m338 = m330;
                m336 = m328;
                m335 = m327;
                goto tail58;
            }
            tail55:;
            {
                u64 v254 = At<u64>(G_71018236D0, 0x28);
                u64 v255 = At<u64>((void*)v254, 0x0);
                Pair2 p28 = ((Pair2 (*)(u64, void*, f32, f32, f32))v255)(m314, (u8*)self + 0xC70, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                u64 r28 = p28.x;
                u64 y28 = p28.y;
                u32 v256 = (u32)self->mUnkCB8;
                m338 = v256;
                m336 = y28;
                m335 = r28;
                goto tail58;
            }
            tail58:;
            u32 m347;
            u64 m346;
            u64 m345;
            u32 m341;
            u64 m340;
            u64 m339;
            if (((m338 >> 10) & 1) != 0) {
                u32 v257 = (u32)self->mUnkCBC;
                u64 v258 = At<u64>(G_71018237B0, 0);
                u64 v259 = At<u64>((void*)v258, 0x0);
                ((void (*)(u64, u64, u64, f32, f32, f32))v259)(m314, 0x3, (u64)v257, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                u32 v260 = (u32)self->mUnkCBB;
                u64 v261 = At<u64>(G_71018237B8, 0);
                u64 v262 = At<u64>((void*)v261, 0x0);
                ((void (*)(u64, u64, u64))v262)(m314, 0x3, (u64)v260);
                u32 v263 = (u32)self->mUnkCBD;
                u64 v264 = At<u64>(G_71018237C0, 0);
                u64 v265 = At<u64>((void*)v264, 0x0);
                Pair2 p31 = ((Pair2 (*)(u64, u64, u64))v265)(m314, 0x3, (u64)v263);
                u64 r31 = p31.x;
                u64 y31 = p31.y;
                u32 v266 = (u32)self->mUnkCB8;
                if (!(((v266 >> 3) & 1) == 0)) {
                    goto tail59;
                }
                m341 = v266;
                m340 = y31;
                m339 = r31;
            } else {
                if (!(((m338 >> 3) & 1) == 0)) {
                    goto tail59;
                }
                m341 = m338;
                m340 = m336;
                m339 = m335;
            }
            m347 = m341;
            m346 = m340;
            m345 = m339;
            goto tail60;
            tail59:;
            {
                u64 v267 = At<u64>(G_71018236D0, 0x20);
                u64 v268 = At<u64>((void*)v267, 0x0);
                Pair2 p32 = ((Pair2 (*)(u64, void*, f32, f32, f32))v268)(m314, (u8*)self + 0xC98, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                u64 r32 = p32.x;
                u64 y32 = p32.y;
                u32 v269 = (u32)self->mUnkCB8;
                m347 = v269;
                m346 = y32;
                m345 = r32;
            }
            tail60:;
            u32 m350;
            u64 m349;
            u64 m348;
            if (((m347 >> 5) & 1) != 0) {
                u64 v270 = At<u64>(G_71018236D0, 0x18);
                u64 v271 = At<u64>((void*)v270, 0x0);
                Pair2 p33 = ((Pair2 (*)(u64, void*, f32, f32, f32))v271)(m314, (u8*)self + 0xCA0, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                u64 r33 = p33.x;
                u64 y33 = p33.y;
                u32 v272 = (u32)self->mUnkCB8;
                m350 = v272;
                m349 = y33;
                m348 = r33;
            } else {
                m350 = m347;
                m349 = m346;
                m348 = m345;
            }
            u32 m353;
            u64 m352;
            u64 m351;
            if (((m350 >> 4) & 1) != 0) {
                u64 v273 = At<u64>(G_71018236D0, 0x8);
                u64 v274 = At<u64>((void*)v273, 0x0);
                Pair2 p34 = ((Pair2 (*)(u64, void*, f32, f32, f32))v274)(m314, (u8*)self + 0xC9C, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                u64 r34 = p34.x;
                u64 y34 = p34.y;
                u32 v275 = (u32)self->mUnkCB8;
                m353 = v275;
                m352 = y34;
                m351 = r34;
            } else {
                m353 = m350;
                m352 = m349;
                m351 = m348;
            }
            u32 m356;
            u64 m355;
            u64 m354;
            if (((m353 >> 6) & 1) != 0) {
                u64 v276 = At<u64>(G_71018237C8, 0);
                u64 v277 = At<u64>((void*)v276, 0x0);
                Pair2 p35 = ((Pair2 (*)(u64, void*, f32, f32, f32))v277)(m314, (u8*)self + 0xCC4, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                u64 r35 = p35.x;
                u64 y35 = p35.y;
                u32 v278 = (u32)self->mUnkCB8;
                m356 = v278;
                m355 = y35;
                m354 = r35;
            } else {
                m356 = m353;
                m355 = m352;
                m354 = m351;
            }
            u32 m359;
            u64 m358;
            u64 m357;
            if (((m356 >> 7) & 1) != 0) {
                u32 v279 = (u32)self->mUnkCBA;
                u32 t148 = (u32)(v279 & 0x1u);
                u64 v280 = At<u64>(G_71018237E8, 0);
                u64 v281 = At<u64>((void*)v280, 0x0);
                Pair2 p36 = ((Pair2 (*)(u64, u64, f32, f32, f32))v281)(m314, (u64)t148, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                u64 r36 = p36.x;
                u64 y36 = p36.y;
                u32 v282 = (u32)self->mUnkCB8;
                m359 = v282;
                m358 = y36;
                m357 = r36;
            } else {
                m359 = m356;
                m358 = m355;
                m357 = m354;
            }
            u32 m362;
            u64 m361;
            u64 m360;
            if (((m359 >> 8) & 1) != 0) {
                u32 v283 = self->mUnkCD4;
                u64 v284 = At<u64>(G_71018237A8, 0);
                u64 v285 = At<u64>((void*)v284, 0x0);
                Pair2 p37 = ((Pair2 (*)(u64, u64, u64, void*, f32, f32, f32))v285)(m314, 0x0, (u64)v283, (u8*)self + 0xCD8, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                u64 r37 = p37.x;
                u64 y37 = p37.y;
                u32 v286 = (u32)self->mUnkCB8;
                m362 = v286;
                m361 = y37;
                m360 = r37;
            } else {
                m362 = m359;
                m361 = m358;
                m360 = m357;
            }
            u32 m365;
            u64 m364;
            u64 m363;
            if (((m362 >> 9) & 1) != 0) {
                f32 v287 = self->mUnkD58;
                f32 v288 = self->mUnkD5C;
                f32 v289 = self->mUnkD60;
                u64 v290 = At<u64>(G_71018237D8, 0);
                u64 v291 = At<u64>((void*)v290, 0x0);
                Pair2 p38 = ((Pair2 (*)(u64, u64, f32, f32, f32))v291)(m314, m361, v287, v288, v289);
                u64 r38 = p38.x;
                u64 y38 = p38.y;
                u32 v292 = (u32)self->mUnkCB8;
                m365 = v292;
                m364 = y38;
                m363 = r38;
            } else {
                m365 = m362;
                m364 = m361;
                m363 = m360;
            }
            u32 m368;
            u64 m367;
            u64 m366;
            if (((m365 >> 11) & 1) != 0) {
                u32 v293 = self->mUnkD7C;
                u64 v294 = At<u64>(G_71018237A0, 0);
                u64 v295 = At<u64>((void*)v294, 0x0);
                Pair2 p39 = ((Pair2 (*)(u64, u64, u64, void*, f32, f32, f32))v295)(m314, 0x0, (u64)v293, (u8*)self + 0xD80, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                u64 r39 = p39.x;
                u64 y39 = p39.y;
                u32 v296 = (u32)self->mUnkCB8;
                m368 = v296;
                m367 = y39;
                m366 = r39;
            } else {
                m368 = m365;
                m367 = m364;
                m366 = m363;
            }
            u32 m371;
            u64 m370;
            u64 m369;
            if (((m368 >> 12) & 1) != 0) {
                u32 v297 = self->mUnkF84;
                u64 v298 = At<u64>(G_71018237F0, 0);
                u32 t149 = (u32)((v297 == 0x1u) ? 1 : 0);
                u64 v299 = At<u64>((void*)v298, 0x0);
                Pair2 p40 = ((Pair2 (*)(u64, u64, f32, f32, f32))v299)(m314, (u64)t149, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                u64 r40 = p40.x;
                u64 y40 = p40.y;
                u32 v300 = (u32)self->mUnkCB8;
                m371 = v300;
                m370 = y40;
                m369 = r40;
            } else {
                m371 = m368;
                m370 = m367;
                m369 = m366;
            }
            u64 m372;
            if (((m371 >> 13) & 1) != 0) {
                f32 v301 = self->mUnkF88;
                u64 v302 = At<u64>(G_71018237D0, 0);
                u64 v303 = At<u64>((void*)v302, 0x0);
                u64 r41 = ((u64 (*)(u64, u64, f32, f32, f32))v303)(m314, m370, v301, JUNK_S(1), JUNK_S(2));
                m372 = r41;
            } else {
                m372 = m369;
            }
            self->mUnkCB8 = 0x0;
            m374 = m372;
        } else {
            m374 = m311;
        }
        u64 v304 = self->mUnk630;
        u64 v305 = self->mUnk698;
        u64 v306 = At<u64>((void*)v304, 0x3010);
        u64 v307 = self->mUnk640;
        u32 m399;
        u64 m414;
        u64 m425;
        u64 m421;
        u32 m413;
        u32 m424;
        u32 m434;
        u64 m435;
        u32 m450;
        u32 m458;
        u64 m398;
        u64 m412;
        u64 m423;
        u64 m433;
        u64 m449;
        u64 m457;
        u64 m467;
        u64 m395;
        u64 m409;
        u64 m419;
        u64 m463;
        u64 m475;
        if (v307 == 0) {
            goto tail61;
        }
        {
            if (v305 == 0) {
                goto tail61;
            }
            u64 v308 = self->mUnk6F0;
            u32 v309 = At<u32>(self, 0x64C);
            u32 v310 = At<u32>(self, 0x6A4);
            u32 v311 = At<u32>((void*)v308, 0x18);
            u64 r42 = Fn_7100020BC0((u8*)self + 0xFB0, v306, (u64)v309, (u64)v310);
            u64 r43 = Fn_710001F770((u8*)self + 0xFB0, self, v306, (u64)v311, (u64)(u32)r42);
            if (!(r43 == 0)) {
                u32 v312 = At<u32>((void*)r43, 0x70);
                At<u32>(frame, 0x70) = v312;
                if (!((s32)v312 < (s32)0x1u)) {
                    u64 l29 = (u64)(u64)(frame + 0x80);
                    u64 l30 = 0x0;
                    for (;;) {
                        u64 v313 = At<u64>((void*)r43, 0x78);
                        u64 v314 = At<u64>((void*)r43, 0x60);
                        u64 t150 = (u64)((u8*)v313) + l30;
                        u32 v315 = (u32)At<u8>((void*)t150, 0x0);
                        u64 t151 = (u64)((u8*)v314) + l30;
                        u32 v316 = (u32)At<u8>((void*)t151, 0x0);
                        void* m378;
                        u64 m377;
                        if (v316 == 0) {
                            m378 = (u8*)self + 0x658;  // warm 1
                            m377 = 0x0;  // warm 1
                        } else {
                            u64 t152 = (u64)((u8*)self + 0x840) + ((u64)v315 << 2);
                            u32 v317 = At<u32>((void*)t152, 0x0);
                            m378 = (u8*)self + 0x6B0;
                            m377 = (u64)v317;
                        }
                        u64 t153 = (u64)((u64)(u64)m378 + ((u64)v315 << 4));
                        u64 v318 = At<u64>((void*)t153, 0x0);
                        u64 v319 = At<u64>((void*)t153, 0x8);
                        u64 t154 = (u64)(v318 + m377);
                        u64 t155 = (u64)(v319 - m377);
                        At<u64>((void*)l29, -0x8) = t154;
                        At<u64>((void*)l29, 0x0) = t155;
                        if ((u64)v312 != (u64)((u64)l30 + 0x1)) {
                            u64 nl29 = (u64)((u64)l29 + 0x10);
                            u64 nl30 = (u64)((u64)l30 + 0x1);
                            l29 = nl29;
                            l30 = nl30;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u32 v320 = self->mUnk700;
                u64 t156 = (u64)(s32)v312;
                if (v312 != v320) {
                    m434 = v312;
                    m435 = t156;
                    m433 = r43;
                    goto tail65;
                }
                if (v312 == 0) {
                    m414 = t156;
                    m413 = v312;
                    m412 = r43;
                    m409 = r43;
                    goto tail63;
                }
                u64 t157 = (u64)(t156 << 4);
                u64 l31 = (u64)(u64)(frame + 0x78);
                u64 l32 = (u64)((u64)self + 0x708);
                u64 l33 = t157;
                for (;;) {
                    u64 v321 = At<u64>((void*)l31, 0x0);
                    u64 v322 = At<u64>((void*)l31, 0x8);
                    u64 v323 = At<u64>((void*)l32, 0x0);
                    u64 v324 = At<u64>((void*)l32, 0x8);
                    if ((v321 == v323) ? v322 != v324 : 1) {
                        m425 = t156;
                        m421 = l31;
                        m424 = v312;
                        m423 = r43;
                        m419 = r43;
                        goto tail64;
                    } else {
                        u64 t158 = (u64)(l33 - 0x10ull);
                        if (l33 != 0x10ull) {
                            u64 nl31 = (u64)((u64)l31 + 0x10);
                            u64 nl32 = (u64)((u64)l32 + 0x10);
                            u64 nl33 = t158;
                            l31 = nl31;
                            l32 = nl32;
                            l33 = nl33;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m467 = r43;
                m463 = r43;
                goto tail68;
            }
            m475 = r43;
            goto tail72;
        }
        tail61:;
        {
            u64 t159 = (u64)(v307 | v305);
            u64 m389;
            if (t159 == 0) {
                m389 = m374;
            } else {
                u64 v325 = self->mUnk6F0;
                u64 t160 = (u64)((v307 == 0x0ull) ? (u64)((u64)self + 0x698) : (u64)((u64)self + 0x640));
                u32 v326 = At<u32>((void*)t160, 0xC);
                u32 v327 = At<u32>((void*)v325, 0x18);
                u64 r44 = Fn_710001F770((u8*)self + 0xFB0, self, v306, (u64)v327, (u64)v326);
                if (!(r44 == 0)) {
                    u32 v328 = At<u32>((void*)r44, 0x70);
                    At<u32>(frame, 0x70) = v328;
                    if (!((s32)v328 < (s32)0x1u)) {
                        u64 t161 = (u64)(t160 + 0x18ull);
                        u64 l34 = (u64)(u64)(frame + 0x78);
                        u64 l35 = 0x0;
                        for (;;) {
                            u64 v329 = At<u64>((void*)r44, 0x78);
                            u64 t162 = (u64)((u8*)v329) + l35;
                            u32 v330 = (u32)At<u8>((void*)t162, 0x0);
                            u64 t163 = (u64)(t161 + ((u64)v330 << 4));
                            u64 v331 = At<u64>((void*)t163, 0x0);
                            u64 v332 = At<u64>((void*)t163, 0x8);
                            At<u64>((void*)l34, 0x0) = v331;
                            At<u64>((void*)l34, 0x8) = v332;
                            if ((u64)v328 != (u64)((u64)l35 + 0x1)) {
                                u64 nl34 = (u64)((u64)l34 + 0x10);
                                u64 nl35 = (u64)((u64)l35 + 0x1);
                                l34 = nl34;
                                l35 = nl35;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m399 = v328;
                    m398 = r44;
                    m395 = r44;
                    goto tail62;
                }
                m389 = r44;
            }
            m475 = m389;
            goto tail72;
        }
        tail62:;
        {
            u32 v333 = self->mUnk700;
            u64 t164 = (u64)(s32)m399;
            if (m399 != v333) {
                m434 = m399;
                m435 = t164;
                m433 = m398;
                goto tail65;
            }
            if (m399 == 0) {
                m414 = t164;
                m413 = m399;
                m412 = m398;
                m409 = m395;
                goto tail63;
            }
            u64 t165 = (u64)(t164 << 4);
            u64 l36 = (u64)(u64)(frame + 0x78);
            u64 l37 = (u64)((u64)self + 0x708);
            u64 l38 = t165;
            for (;;) {
                u64 v334 = At<u64>((void*)l36, 0x0);
                u64 v335 = At<u64>((void*)l36, 0x8);
                u64 v336 = At<u64>((void*)l37, 0x0);
                u64 v337 = At<u64>((void*)l37, 0x8);
                if ((v334 == v336) ? v335 != v337 : 1) {
                    m425 = t164;
                    m421 = l36;
                    m424 = m399;
                    m423 = m398;
                    m419 = m395;
                    goto tail64;
                } else {
                    u64 t166 = (u64)(l38 - 0x10ull);
                    if (l38 != 0x10ull) {
                        u64 nl36 = (u64)((u64)l36 + 0x10);
                        u64 nl37 = (u64)((u64)l37 + 0x10);
                        u64 nl38 = t166;
                        l36 = nl36;
                        l37 = nl37;
                        l38 = nl38;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m467 = m398;
            m463 = m395;
            goto tail68;
        }
        tail63:;
        {
            m425 = m414;
            m421 = (u64)(u64)(frame + 0x78);
            m424 = m413;
            m423 = m412;
            m419 = m409;
            goto tail64;
        }
        tail64:;
        {
            u64 t167 = (u64)((u64)(u64)((frame + 0x78)) + (m425 << 4));
            if (!(m421 == t167)) {
                m434 = m424;
                m435 = m425;
                m433 = m423;
                goto tail65;
            }
            m467 = m423;
            m463 = m419;
            goto tail68;
        }
        tail65:;
        {
            if (!((u64)((u64)self + 0x700) == (u64)(u64)((frame + 0x70)))) {
                if (!(m434 == 0)) {
                    u64 t168 = (u64)(m435 << 4);
                    Fn_memcpy((u64)((u64)self + 0x708), (u64)(u64)(frame + 0x78), t168);
                }
                m450 = m434;
                m449 = m433;
                goto tail66;
            }
            m458 = m434;
            m457 = m433;
            goto tail67;
        }
        tail66:;
        {
            self->mUnk700 = m450;
            m458 = m450;
            m457 = m449;
            goto tail67;
        }
        tail67:;
        {
            u64 v338 = At<u64>(G_71018236D0, 0x48);
            u64 v339 = At<u64>((void*)v338, 0x0);
            u64 r46 = ((u64 (*)(u64, u64, u64, void*))v339)(m314, 0x0, (u64)m458, (frame + 0x78));
            m467 = m457;
            m463 = r46;
            goto tail68;
        }
        tail68:;
        {
            u64 v340 = self->mUnk848;
            u64 m473;
            if (v340 == m467) {
                m473 = m463;
            } else {
                u32 v341 = At<u32>((void*)m467, 0x28);
                u64 v342 = At<u64>((void*)m467, 0x30);
                u64 v343 = At<u64>(G_71018236D0, 0x30);
                u64 v344 = At<u64>((void*)v343, 0x0);
                ((void (*)(u64, u64, u64))v344)(m314, (u64)v341, v342);
                u32 v345 = At<u32>((void*)m467, 0x40);
                u64 v346 = At<u64>((void*)m467, 0x48);
                u64 v347 = At<u64>(G_71018236D0, 0x38);
                u64 v348 = At<u64>((void*)v347, 0x0);
                u64 r48 = ((u64 (*)(u64, u64, u64))v348)(m314, (u64)v345, v346);
                self->mUnk848 = m467;
                m473 = r48;
            }
            m475 = m473;
            goto tail72;
        }
        tail72:;
        u64 v349 = self->mUnk6F0;
        At<u64>(frame, 0x188) = v349;
        u64 v350 = self->mUnk978;
        u64 v351 = At<u64>((void*)v349, 0xB0);
        u32 v352 = At<u32>((void*)v349, 0x38);
        u64 v353 = self->mUnk9A8;
        u64 t169 = (u64)(v351 + (u64)v352);
        u32 v354 = (u32)At<u8>((void*)t169, 0x0);
        u64 m499;
        u64 m494;
        void* m497;
        u64 m512;
        u32 m498;
        u32 m511;
        u64 m509;
        void* m510;
        if (v354 != 0) {
            u64 v355 = At<u64>(G_71018236D0, 0x70);
            u64 m483;
            u64 l39 = m475;
            u64 l40 = (u64)((u64)t169 + 0x1);
            u64 l41 = (u64)v354;
            for (;;) {
                u32 v356 = (u32)At<u8>((void*)l40, 0x0);
                u32 v357 = (u32)At<u8>((void*)l40, 0x1);
                u64 t170 = (u64)((u64)v356 >> 4);
                u32 t171 = (u32)(v356 & 0xFu);
                u64 v358 = At<u64>((void*)v353, 0x18);
                u32 t172 = (u32)((v357 < 0x8u) ? v357 : 0x8u);
                u64 t173 = (u64)((u8*)v353 + 0x8) + t170;
                u32 v359 = (u32)At<u8>((void*)t173, 0x0);
                u64 t174 = (u64)(v358 + ((u64)v359 << 3));
                u64 v360 = At<u64>(G_71018236D0, 0x68);
                u64 v361 = At<u64>((void*)v360, 0x0);
                ((void (*)(void*, u64, u64, u64, u64, f32, f32, f32))v361)((u8*)v350 + 0x28, (u64)t171, 0x0, (u64)v357, t174, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                u64 t175 = (u64)((u8*)v353 + 0x8) + t170;
                u32 v362 = (u32)At<u8>((void*)t175, 0x0);
                u64 v363 = At<u64>((void*)v353, 0x20);
                u64 t176 = (u64)(v363 + ((u64)v362 << 3));
                u64 v364 = At<u64>((void*)v355, 0x0);
                u64 r50 = ((u64 (*)(void*, u64, u64, u64, u64))v364)((u8*)v350 + 0x28, (u64)t171, 0x0, (u64)t172, t176);
                u32 t177 = (u32)((u32)l41 - 0x1u);
                if ((u32)l41 != 0x1u) {
                    u64 nl39 = r50;
                    u64 nl40 = (u64)((u64)l40 + 0x2);
                    u64 nl41 = (u64)t177;
                    l39 = nl39;
                    l40 = nl40;
                    l41 = nl41;
                    continue;
                } else {
                    m483 = r50;
                    break;
                }
            }
            u64 v365 = At<u64>(frame, 0x188);
            u64 v366 = At<u64>((void*)v365, 0xB0);
            u32 v367 = (u32)At<u8>((void*)l40, 0x2);
            if (v367 != 0) {
                m499 = v366;
                m494 = m483;
                m497 = (u8*)l40 + 0x2;
                m498 = v367;
                goto tail75;
            }
        } else {
            u32 v368 = (u32)At<u8>((void*)t169, 0x1);
            if (!(v368 == 0)) {
                m499 = v351;
                m494 = m475;
                m497 = (u8*)t169 + 0x1;
                m498 = v368;
                goto tail75;
            }
        }
        goto tail77;
        tail75:;
        {
            At<void*>(frame, 0x48) = (u8*)m499 + 0x4;
            u64 l42 = m494;
            u64 l43 = (u64)(u64)m497;
            u64 l44 = 0x0;
            for (;;) {
                u32 v369 = (u32)At<u8>((void*)l43, 0x1);
                u64 t178 = (u64)((u64)v369 >> 1);
                u64 v370 = At<u64>(frame, 0x188);
                u64 t179 = (u64)(t178 & 0x78ull);
                u64 t180 = (u64)(v370 + t179);
                u32 v371 = At<u32>((void*)t180, 0x6C);
                u64 m507;
                if (v371 == 0) {
                    m507 = l42;
                } else {
                    u32 t181 = (u32)(v369 & 0xFu);
                    u32 v372 = At<u32>((void*)t180, 0x68);
                    u64 v373 = At<u64>(frame, 0x48);
                    u64 t182 = (u64)(v373 + (u64)v372);
                    u64 m504;
                    u64 l45 = l42;
                    u64 l46 = t182;
                    u64 l47 = 0x0;
                    for (;;) {
                        u32 v374 = At<u32>((void*)l46, -0x4);
                        u32 v375 = At<u32>((void*)l46, 0x0);
                        u64 v376 = At<u64>((void*)v353, 0x30);
                        u64 v377 = At<u64>((void*)v353, 0x38);
                        u64 t183 = (u64)((u8*)v376) + ((u64)v375 << 3);
                        u64 v378 = At<u64>((void*)t183, 0x0);
                        u64 t184 = (u64)((u8*)v377) + ((u64)v375 << 2);
                        u32 v379 = At<u32>((void*)t184, 0x0);
                        u64 v380 = At<u64>(G_71018236D0, 0x50);
                        u64 v381 = At<u64>((void*)v380, 0x0);
                        u64 r51 = ((u64 (*)(void*, u64, u64, u64, u64, f32, f32, f32))v381)((u8*)v350 + 0x28, (u64)t181, (u64)v374, v378, (u64)v379, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                        u32 v382 = At<u32>((void*)t180, 0x6C);
                        if ((u64)((u64)l47 + 0x1) < (u64)v382) {
                            u64 nl45 = r51;
                            u64 nl46 = (u64)((u64)l46 + 0x8);
                            u64 nl47 = (u64)((u64)l47 + 0x1);
                            l45 = nl45;
                            l46 = nl46;
                            l47 = nl47;
                            continue;
                        } else {
                            m504 = r51;
                            break;
                        }
                    }
                    m507 = m504;
                }
                m512 = l44;
                m511 = m498;
                m509 = m507;
                m510 = (u8*)l43 + 0x1;
                goto tail76;
            }
        }
        tail76:;
        {
            u32 t185 = (u32)((u32)m512 + 0x1u);
            if (t185 != m511) {
                u64 l48 = m509;
                u64 l49 = (u64)(u64)m510;
                u64 l50 = (u64)t185;
                for (;;) {
                    u32 v383 = (u32)At<u8>((void*)l49, 0x1);
                    u64 t186 = (u64)((u64)v383 >> 1);
                    u64 v384 = At<u64>(frame, 0x188);
                    u64 t187 = (u64)(t186 & 0x78ull);
                    u64 t188 = (u64)(v384 + t187);
                    u32 v385 = At<u32>((void*)t188, 0x6C);
                    u64 m522;
                    if (v385 == 0) {
                        m522 = l48;
                    } else {
                        u32 t189 = (u32)(v383 & 0xFu);
                        u32 v386 = At<u32>((void*)t188, 0x68);
                        u64 v387 = At<u64>(frame, 0x48);
                        u64 t190 = (u64)(v387 + (u64)v386);
                        u64 m519;
                        u64 l51 = l48;
                        u64 l52 = t190;
                        u64 l53 = 0x0;
                        for (;;) {
                            u32 v388 = At<u32>((void*)l52, -0x4);
                            u32 v389 = At<u32>((void*)l52, 0x0);
                            u64 v390 = At<u64>((void*)v353, 0x30);
                            u64 v391 = At<u64>((void*)v353, 0x38);
                            u64 t191 = (u64)((u8*)v390) + ((u64)v389 << 3);
                            u64 v392 = At<u64>((void*)t191, 0x0);
                            u64 t192 = (u64)((u8*)v391) + ((u64)v389 << 2);
                            u32 v393 = At<u32>((void*)t192, 0x0);
                            u64 v394 = At<u64>(G_71018236D0, 0x50);
                            u64 v395 = At<u64>((void*)v394, 0x0);
                            u64 r52 = ((u64 (*)(void*, u64, u64, u64, u64, f32, f32, f32))v395)((u8*)v350 + 0x28, (u64)t189, (u64)v388, v392, (u64)v393, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                            u32 v396 = At<u32>((void*)t188, 0x6C);
                            if ((u64)((u64)l53 + 0x1) < (u64)v396) {
                                u64 nl51 = r52;
                                u64 nl52 = (u64)((u64)l52 + 0x8);
                                u64 nl53 = (u64)((u64)l53 + 0x1);
                                l51 = nl51;
                                l52 = nl52;
                                l53 = nl53;
                                continue;
                            } else {
                                m519 = r52;
                                break;
                            }
                        }
                        m522 = m519;
                    }
                    u32 t193 = (u32)((u32)l50 + 0x1u);
                    if (t193 != m511) {
                        u64 nl48 = m522;
                        u64 nl49 = (u64)((u64)l49 + 0x1);
                        u64 nl50 = (u64)t193;
                        l48 = nl48;
                        l49 = nl49;
                        l50 = nl50;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            goto tail77;
        }
        tail77:;
        u64 v397 = At<u64>(frame, 0x50);
        u32 t194 = (u32)((u32)v397 & 0xFFu);
        u32 m537;
        if (t194 > 0x8u) {
            m537 = 0x4;
        } else {
            u64 t195 = (u64)(s8)(u32)v397;
            u64 t196 = (u64)(G_71013C32CC) + (t195 << 2);
            u32 v398 = At<u32>((void*)t196, 0x0);
            m537 = v398;
        }
        u32 v399 = self->mUnk820;
        u32 v400 = At<u32>(frame, 0x5C);
        u32 v401 = At<u32>(frame, 0x60);
        u32 v402 = At<u32>(frame, 0x64);
        u64 v403 = At<u64>(frame, 0x68);
        u32 t197 = (u32)((v399 < 0x2u) ? v399 : 0x2u);
        u64 v404 = self->mUnk818;
        u32 t198 = (u32)(v400 << (v399 & 31));
        u64 t199 = (u64)(v404 + (u64)t198);
        u64 m544;
        if (v401 != 0) {
            u64 v405 = At<u64>(G_71018236D0, 0x98);  // warm 1
            u64 v406 = At<u64>((void*)v405, 0x0);  // warm 1
            u64 r53 = ((u64 (*)(u64, u64, u64, u64, u64, u64, f32, f32, f32))v406)(v403, (u64)m537, (u64)t197, (u64)v402, t199, (u64)v401, JUNK_S(0), JUNK_S(1), JUNK_S(2));  // warm 1
            m544 = r53;  // warm 1
        } else {
            u64 v407 = At<u64>(G_71018236D0, 0x90);
            u64 v408 = At<u64>((void*)v407, 0x0);
            u64 r54 = ((u64 (*)(u64, u64, u64, u64, u64, u64, f32, f32, f32))v408)(v403, (u64)m537, (u64)t197, (u64)v402, t199, (u64)v401, JUNK_S(0), JUNK_S(1), JUNK_S(2));
            m544 = r54;
        }
        m550 = m544;
    }
    return m550;
}

