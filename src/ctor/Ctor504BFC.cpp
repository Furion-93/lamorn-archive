// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_7100266F90[] __asm__("g_7100266F90");
extern u8 G_71002C2C24[] __asm__("g_71002C2C24");
extern u8 G_71009B3360[] __asm__("g_71009B3360");
extern u8 G_7100C3F6D0[] __asm__("g_7100C3F6D0");
extern u8 G_7101001D3C[] __asm__("g_7101001D3C");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern const f32 G_71013BEA10 __asm__("g_71013BEA10");
extern const f32 G_71013BEB64 __asm__("g_71013BEB64");
extern u8 G_71013BFAC4[] __asm__("g_71013BFAC4");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3CC[] __asm__("g_71013CE3CC") __attribute__((aligned(4)));
extern u8 G_71013CE3D4[] __asm__("g_71013CE3D4");
extern u8 G_71013CFDB0[] __asm__("g_71013CFDB0");
extern u8 G_71013CFDC0[] __asm__("g_71013CFDC0");
extern u8 G_71013D1C24[] __asm__("g_71013D1C24");
extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_71017CAD98[] __asm__("g_71017CAD98");
extern u8 G_71017D95E0[] __asm__("g_71017D95E0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182C348[] __asm__("g_710182C348");
void _ZN13DamageFilter1C2ERKNS_6SourceE(void*, void*) __asm__("_ZN13DamageFilter1C2ERKNS_6SourceE");
void _ZN13DamageFiltersC2EP16CDamageComponentPKj(void*, void*, void*) __asm__("_ZN13DamageFiltersC2EP16CDamageComponentPKj");
Pair2 Fn_71005059F0(void*, u64) __asm__("Fn_71005059F0");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
Result Fn_Init5054B0(void*) __asm__("_Z10Init5054B0P9Obj5054B0");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
Pair2 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
Pair2 Fn_memcpy(void*, void*, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj504BFC {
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
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x38];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    void* mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    void* mUnkE8;  // 0xE8
    void* mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u8 mPad118[0x28];
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    void* mUnk168;  // 0x168
    void* mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
    u64 mUnk1A0;  // 0x1A0
    void* mUnk1A8;  // 0x1A8
    void* mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    u64 mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u64 mUnk1E0;  // 0x1E0
    void* mUnk1E8;  // 0x1E8
    void* mUnk1F0;  // 0x1F0
    u64 mUnk1F8;  // 0x1F8
    u8 mPad200[0x3C0];
    u8 mUnk5C0;  // 0x5C0
    u8 mPad5C1[0x7];
    u64 mUnk5C8;  // 0x5C8
    u8 mUnk5D0;  // 0x5D0
    u8 mPad5D1[0x7];
    u64 mUnk5D8;  // 0x5D8
    u8 mUnk5E0;  // 0x5E0
    u8 mPad5E1[0x7];
    u64 mUnk5E8;  // 0x5E8
    u32 mUnk5F0;  // 0x5F0
    u8 mPad5F4[0x4];
    u64 mUnk5F8;  // 0x5F8
    u64 mUnk600;  // 0x600
    u64 mUnk608;  // 0x608
    u64 mUnk610;  // 0x610
    u64 mUnk618;  // 0x618
    u32 mUnk620;  // 0x620
    u8 mPad624[0x4];
    u64 mUnk628;  // 0x628
    u64 mUnk630;  // 0x630
    u64 mUnk638;  // 0x638
    u64 mUnk640;  // 0x640
    u64 mUnk648;  // 0x648
    u8 mPad650[0xA0];
    void* mUnk6F0;  // 0x6F0
    u8 mPad6F8[0x30];
    u64 mUnk728;  // 0x728
    u64 mUnk730;  // 0x730
    void* mUnk738;  // 0x738
    u8 mPad740[0x8];
    u64 mUnk748;  // 0x748
    u8 mPad750[0x10];
    u32 mUnk760;  // 0x760
    u8 mPad764[0x84];
    u64 mUnk7E8;  // 0x7E8
    u64 mUnk7F0;  // 0x7F0
    void* mUnk7F8;  // 0x7F8
    u64 mUnk800;  // 0x800
    u8 mPad808[0x10];
    u32 mUnk818;  // 0x818
    u8 mPad81C[0xC];
    u64 mUnk828;  // 0x828
    u64 mUnk830;  // 0x830
    void* mUnk838;  // 0x838
    u64 mUnk840;  // 0x840
    u64 mUnk848;  // 0x848
    u64 mUnk850;  // 0x850
    u64 mUnk858;  // 0x858
    u8 mUnk860;  // 0x860
    u8 mPad861[0x7];
    u64 mUnk868;  // 0x868
    u64 mUnk870;  // 0x870
    u64 mUnk878;  // 0x878
    u64 mUnk880;  // 0x880
    u8 mPad888[0x13];
    u8 mUnk89B;  // 0x89B
    u8 mPad89C[0x20];
    u32 mUnk8BC;  // 0x8BC
    u8 mPad8C0[0x50];
    u64 mUnk910;  // 0x910
    u64 mUnk918;  // 0x918
    u64 mUnk920;  // 0x920
    u64 mUnk928;  // 0x928
    u64 mUnk930;  // 0x930
    u64 mUnk938;  // 0x938
    u64 mUnk940;  // 0x940
    u8 mPad948[0x18];
    u8 mUnk960;  // 0x960
    u8 mPad961[0x7];
    u32 mUnk968;  // 0x968
    f32 mUnk96C;  // 0x96C
    u64 mUnk970;  // 0x970
    u64 mUnk978;  // 0x978
    u64 mUnk980;  // 0x980
    u64 mUnk988;  // 0x988
    u32 mUnk990;  // 0x990
    u8 mUnk994;  // 0x994
    u8 mPad995[0x3];
    u64 mUnk998;  // 0x998
    u32 mUnk9A0;  // 0x9A0
    f32 mUnk9A4;  // 0x9A4
    u64 mUnk9A8;  // 0x9A8
    u32 mUnk9B0;  // 0x9B0
    u8 mUnk9B4;  // 0x9B4
    u8 mPad9B5[0x3];
    f32 mUnk9B8;  // 0x9B8
    u8 mPad9BC[0x8];
    u8 mUnk9C4;  // 0x9C4
    u8 mPad9C5[0x3];
    u64 mUnk9C8;  // 0x9C8
    u8 mUnk9D0;  // 0x9D0
    u8 mPad9D1[0x3];
    u32 mUnk9D4;  // 0x9D4
    f32 mUnk9D8;  // 0x9D8
    u8 mUnk9DC;  // 0x9DC
    u8 mPad9DD[0x3];
    f32 mUnk9E0;  // 0x9E0
    u8 mPad9E4[0x78];
    u32 mUnkA5C;  // 0xA5C
    f32 mUnkA60;  // 0xA60
    u8 mPadA64[0x8];
    u32 mUnkA6C;  // 0xA6C
    u64 mUnkA70;  // 0xA70
    u32 mUnkA78;  // 0xA78
    f32 mUnkA7C;  // 0xA7C
    f32 mUnkA80;  // 0xA80
    f32 mUnkA84;  // 0xA84
    u64 mUnkA88;  // 0xA88
    u64 mUnkA90;  // 0xA90
    u64 mUnkA98;  // 0xA98
    u64 mUnkAA0;  // 0xAA0
    u64 mUnkAA8;  // 0xAA8
    u32 mUnkAB0;  // 0xAB0
    u8 mPadAB4[0x8];
    u32 mUnkABC;  // 0xABC
};

u64 Fn_7100504BFC(Obj504BFC* self, u8* a1) __asm__("Fn_7100504BFC");

// 0x7100504BFC
u64 Fn_7100504BFC(Obj504BFC* self, u8* a1) {
    alignas(16) u8 frame[0x80];
    self->mUnk00 = G_71017BDA60;
    u32 v0 = (u32)At<u8>(a1, 0x40);
    self->mUnk08 = (u8)v0;
    u64 v1 = At<u64>(a1, 0x48);
    self->mUnk10 = v1;
    At<u8>(a1, 0x40) = 0x0;
    u32 v2 = At<u32>(a1, 0x18);
    u32 v3 = (u32)self->mUnk1C;
    self->mUnk18 = v2;
    u32 t0 = (u32)(v3 & 0xF8u);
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
    self->mUnkB0 = G_7101001D3C;
    self->mUnkB8 = 0x0;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk00 = G_71017D95E0;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk110 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = self;
    self->mUnkC0 = 0x0;
    self->mUnkC8 = 0x0;
    self->mUnkD0 = 0x0;
    self->mUnkD8 = 0x0;
    self->mUnkE0 = 0x0;
    self->mUnkE8 = self;
    self->mUnk150 = 0x0;
    self->mUnk158 = 0x0;
    self->mUnk140 = 0x0;
    self->mUnk148 = 0x0;
    self->mUnk100 = 0x0;
    self->mUnk108 = 0x0;
    self->mUnk160 = 0x0;
    self->mUnk168 = self;
    self->mUnk180 = 0x0;
    self->mUnk188 = 0x0;
    self->mUnk190 = 0x0;
    self->mUnk198 = 0x0;
    self->mUnk1A0 = 0x0;
    self->mUnk1A8 = self;
    self->mUnk1D0 = 0x0;
    self->mUnk1D8 = 0x0;
    self->mUnk1C0 = 0x0;
    self->mUnk1C8 = 0x0;
    self->mUnk1E0 = 0x0;
    self->mUnk1E8 = self;
    self->mUnk170 = G_71002C2C24;
    self->mUnk178 = 0x0;
    self->mUnkF0 = G_7100266F90;
    self->mUnkF8 = 0x0;
    self->mUnk1B0 = G_71009B3360;
    self->mUnk1B8 = 0x0;
    self->mUnk1F0 = G_7100C3F6D0;
    self->mUnk1F8 = 0x0;
    _ZN13DamageFiltersC2EP16CDamageComponentPKj((u8*)self + 0x200, self, G_71013D1C24);
    u64 v7 = self->mUnk30;
    _ZN13DamageFilter1C2ERKNS_6SourceE((u8*)self + 0x570, (u8*)v7 + 0x168);
    u64 v8 = self->mUnk30;
    u64 v9 = At<u64>((void*)v8, 0x1B8);
    if (v9 == 0) {
        self->mUnk5C0 = 0x0;  // cold
        self->mUnk5C8 = 0x0;  // cold
    } else {
        u64 v10 = At<u64>((void*)v9, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x28);
        new ((u8*)self + 0x5C0) Result(((Result (*)(u64, void*))v11)(v9, (u8*)v8 + 0x1B8));
    }
    u64 v12 = At<u64>((void*)v8, 0x1C8);
    if (v12 == 0) {
        self->mUnk5D0 = 0x0;  // cold
        self->mUnk5D8 = 0x0;  // cold
    } else {
        u64 v13 = At<u64>((void*)v12, 0x0);
        u64 v14 = At<u64>((void*)v13, 0x28);
        new ((u8*)self + 0x5D0) Result(((Result (*)(u64, void*))v14)(v12, (u8*)v8 + 0x1C8));
    }
    u64 v15 = At<u64>((void*)v8, 0x1D8);
    if (v15 == 0) {
        self->mUnk5E0 = 0x0;  // cold
        self->mUnk5E8 = 0x0;  // cold
    } else {
        u64 v16 = At<u64>((void*)v15, 0x0);
        u64 v17 = At<u64>((void*)v16, 0x28);
        new ((u8*)self + 0x5E0) Result(((Result (*)(u64, void*))v17)(v15, (u8*)v8 + 0x1D8));
    }
    self->mUnk5F8 = 0x0;
    u64 v18 = At<u64>(G_71013CFDB0, 0);
    u64 v19 = At<u64>(G_71013CFDB0, 0x8);
    u32 v20 = At<u32>(G_71013CFDC0, 0);
    self->mUnk600 = 0x0;
    self->mUnk608 = 0x0;
    self->mUnk5F0 = 0xFFFFFFFF;
    self->mUnk610 = v18;
    self->mUnk620 = v20;
    self->mUnk618 = v19;
    self->mUnk630 = 0x0;
    self->mUnk628 = 0xFFFFFFFF00000000;
    self->mUnk638 = 0x0;
    self->mUnk648 = 0x100000000;
    self->mUnk640 = 0x0;
    Fn_memset((u8*)self + 0x650, 0x0, 0xF8);
    u64 v21 = self->mUnk30;
    self->mUnk738 = (u8*)self + 0x704;
    At<u64>(self, 0x750) = 0x0;
    At<u64>(self, 0x755) = 0x0;
    self->mUnk7F8 = (u8*)self + 0x764;
    self->mUnk6F0 = (u8*)self + 0x65C;
    self->mUnk728 = 0x0;
    self->mUnk730 = 0x0;
    self->mUnk760 = 0x0;
    self->mUnk7E8 = 0x0;
    self->mUnk7F0 = 0x0;
    self->mUnk748 = 0x0;
    self->mUnk818 = 0x0;
    self->mUnk828 = 0x0;
    self->mUnk830 = 0x0;
    self->mUnk800 = 0x0;
    At<u64>(self, 0x808) = 0x0;
    At<u64>(self, 0x80D) = 0x0;
    self->mUnk838 = (u8*)self + 0x81C;
    self->mUnk860 = 0x0;
    self->mUnk858 = 0x0;
    self->mUnk850 = 0x0;
    self->mUnk848 = 0x0;
    self->mUnk840 = 0x0;
    u32 v22 = (u32)At<u8>((void*)v21, 0x5CE);
    u64 m23;
    if (v22 != 0) {
        new ((u8*)self + 0x868) Result(Fn_Init5054B0((u8*)v21 + 0x1E8));  // cold
        u64 v23 = self->mUnk30;  // cold
        m23 = v23;  // cold
    } else {
        self->mUnk868 = 0x0;
        m23 = v21;
    }
    u32 v24 = (u32)At<u8>((void*)m23, 0x5CF);
    u64 m31;
    if (v24 != 0) {
        new ((u8*)self + 0x870) Result(Fn_Init5054B0((u8*)m23 + 0x2D8));  // cold
        u64 v25 = self->mUnk30;  // cold
        m31 = v25;  // cold
    } else {
        self->mUnk870 = 0x0;
        m31 = m23;
    }
    u64 v26 = At<u64>((void*)m31, 0x88);
    u64 v27 = (u64)Got_7101822E08;
    u64 m48;
    u64 m58;
    if (v26 == 0) {
        At<u8>(frame, 0x10) = 0x0;  // cold
        At<u64>(frame, 0x18) = 0x0;  // cold
        m48 = (u64)((u64)m31 + 0x88);  // cold
        goto tail0;  // cold
    }
    {
        u64 v28 = At<u64>((void*)v26, 0x0);
        u64 v29 = At<u64>((void*)v28, 0x28);
        new ((frame + 0x10)) Result(((Result (*)(u64, void*))v29)(v26, (u8*)m31 + 0x88));
        u32 v30 = (u32)At<u8>(frame, 0x10);
        u64 m38;
        if (v30 == 0) {
            m48 = 0x0;  // cold
            goto tail0;  // cold
        }
        {
            u64 v31 = At<u64>(frame, 0x18);
            At<u8>(frame, 0x10) = 0x0;
            self->mUnk880 = 0x0;
            self->mUnk878 = v31;
            if (v31 == 0) {
                goto tail1;  // cold
            }
            Pair2 p9 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
            u64 r9 = p9.x;
            u64 y9 = p9.y;
            At<u64>((void*)r9, 0x10) = v31;
            At<u32>((void*)r9, 0x8) = 0x1;
            At<void*>((void*)r9, 0x0) = G_71017CAD98;
            self->mUnk880 = r9;
            m38 = y9;
            goto tail2;
        }
        tail1:;
        {
            self->mUnk880 = v27;
            __atomic_add_fetch((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m38 = 0x0;
        }
        tail2:;
        m58 = m38;
        goto tail3;
    }
    tail0:;
    {
        self->mUnk878 = 0x0;
        self->mUnk880 = 0x0;
        self->mUnk880 = v27;
        __atomic_add_fetch((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m58 = m48;
    }
    tail3:;
    u32 v32 = (u32)At<u8>(frame, 0x10);
    if (v32 != 0) {
        u64 v33 = At<u64>(frame, 0x18);  // cold
        if (!(v33 == 0)) {  // cold
            u64 v34 = At<u64>((void*)v33, 0x0);  // cold
            u64 v35 = At<u64>((void*)v34, 0x8);  // cold
            ((void (*)(u64, u64))v35)(v33, m58);  // cold
        }
    }
    u64 v36 = self->mUnk30;
    At<u64>(self, 0x890) = 0x0;
    At<u64>(self, 0x888) = 0x0;
    At<u32>(self, 0x897) = 0x0;
    u32 v37 = (u32)At<u8>((void*)v36, 0x63F);
    self->mUnk89B = (u8)v37;
    Fn_memset((u8*)self + 0x8C8, 0x0, 0x48);
    self->mUnk8BC = 0x0;
    At<u64>(self, 0x89C) = 0x0;
    At<u64>(self, 0x8A4) = 0x0;
    At<u64>(self, 0x8AC) = 0x0;
    At<u64>(self, 0x8B4) = 0x0;
    u64 r12 = Fn_AllocGameMemory(0x34, 0x1, 0xF, 0x0);
    At<u64>((void*)r12, 0x0) = 0x0;
    At<u64>((void*)r12, 0x8) = 0x0;
    At<u32>((void*)r12, 0x30) = 0x0;
    At<u64>((void*)r12, 0x10) = 0x0;
    At<u64>((void*)r12, 0x18) = 0x0;
    At<u64>((void*)r12, 0x20) = 0x0;
    At<u64>((void*)r12, 0x28) = 0x0;
    self->mUnk910 = r12;
    __atomic_add_fetch((u32*)((u8*)r12 + 0x30), 0x1u, __ATOMIC_ACQ_REL);
    u64 v38 = self->mUnk910;
    At<void*>((void*)v38, 0x20) = (u8*)self + 0x8A8;
    self->mUnk960 = 0x0;
    self->mUnk918 = 0x0;
    self->mUnk920 = 0x0;
    self->mUnk928 = 0x0;
    u64 v39 = self->mUnk30;
    self->mUnk930 = 0x0;
    self->mUnk938 = 0x0;
    self->mUnk940 = 0x0;
    self->mUnk968 = 0xFFFFFFFF;
    f32 v40 = At<f32>((void*)v39, 0x148);
    self->mUnk970 = 0x0;
    self->mUnk978 = 0x0;
    self->mUnk980 = 0x0;
    self->mUnk988 = 0x0;
    self->mUnk990 = 0xFFFFFFFF;
    self->mUnk96C = v40;
    u32 v41 = (u32)At<u8>((void*)v39, 0x15E);
    At<u16>(self, 0x995) = 0x0;
    self->mUnk998 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk9A0 = 0x0;
    self->mUnk994 = (u8)v41;
    f32 v42 = At<f32>((void*)v39, 0x5C8);
    self->mUnk9A8 = 0x0;
    self->mUnk9B0 = 0x0;
    f32 t14 = (v42 >= 0.0f) ? v42 : 0.0f;
    self->mUnk9A4 = t14;
    f32 v43 = G_71013BEB64;
    u32 v44 = (u32)At<u8>((void*)v39, 0x158);
    self->mUnk9B4 = (u8)v44;
    f32 m83;
    if (v44 != 0) {
        f32 v45 = At<f32>((void*)v39, 0x13C);  // cold
        m83 = v45;  // cold
    } else {
        m83 = v43;
    }
    self->mUnk9B8 = m83;
    At<u64>(self, 0x9BC) = 0x0;
    self->mUnk9C4 = 0x0;
    At<u16>(self, 0x9C5) = 0x1;
    self->mUnk9C8 = 0x0;
    u32 v46 = (u32)At<u8>((void*)v39, 0x159);
    self->mUnk9D4 = 0x0;
    self->mUnk9D0 = (u8)v46;
    f32 m84;
    if (v46 != 0) {
        f32 v47 = At<f32>((void*)v39, 0x140);  // cold
        m84 = v47;  // cold
    } else {
        m84 = v43;
    }
    self->mUnk9D8 = m84;
    u32 v48 = (u32)At<u8>((void*)v39, 0x15A);
    self->mUnk9DC = (u8)v48;
    f32 m85;
    if (v48 != 0) {
        f32 v49 = At<f32>((void*)v39, 0x144);  // cold
        m85 = v49;  // cold
    } else {
        m85 = v43;
    }
    self->mUnk9E0 = m85;
    At<u64>(self, 0x9FC) = 0x0;
    At<u64>(self, 0xA04) = 0xFFFFFFFF00000000;
    u64 v50 = At<u64>(G_71013CE3CC, 0);
    u64 v51 = At<u64>(G_71013CE3D4, 0);
    At<u64>(self, 0x9EC) = v50;
    At<u64>(self, 0x9F4) = v51;
    At<u64>(self, 0x9E4) = 0x0;
    At<u64>(self, 0xA0C) = 0x0;
    At<u64>(self, 0xA14) = 0x0;
    At<u64>(self, 0xA1C) = 0x0;
    Pair2 p13 = Fn_memcpy((u8*)self + 0xA24, G_71013C0168, 0x30);
    u64 r13 = p13.x;
    u64 y13 = p13.y;
    self->mUnkA5C = 0x0;
    At<u64>(self, 0xA54) = 0x0;
    f32 v52 = At<f32>((void*)v39, 0x154);
    f32 v53 = G_71013BEA10;
    u32 v54 = At<u32>(G_71013BFAC4, 0x8);
    u64 v55 = At<u64>(G_71013BFAC4, 0);
    self->mUnkA6C = v54;
    At<u64>(self, 0xA64) = v55;
    self->mUnkA78 = v54;
    self->mUnkA70 = v55;
    f32 t15 = v52 * v53;
    self->mUnkA60 = t15;
    f32 v56 = At<f32>((void*)v39, 0x11C);
    f32 t16 = v56 * v53;
    self->mUnkA7C = t16;
    v4f m86;
    if (t16 > 1.1920928955078125e-07f) {
        v4f t17 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // cold
        v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t16, vdupq_n_f32(0), 0), 0), t17, 0);  // cold
        v4f t19 = vcombine_f32(vget_low_f32(vrecpeq_f32(t18)), vdup_n_f32(0));  // cold
        m86 = t19;  // cold
    } else {
        m86 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    }
    self->mUnkA80 = vgetq_lane_f32(m86, 0);
    f32 v57 = At<f32>((void*)v39, 0x120);
    self->mUnkA88 = 0x0;
    f32 t20 = v57 * v53;
    self->mUnkA90 = v27;
    self->mUnkA84 = t20;
    __atomic_add_fetch((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnkA98 = 0x0;
    self->mUnkAA0 = v27;
    __atomic_add_fetch((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnkAA8 = 0xFFFFFFFFFFFFFFFF;
    u32 v58 = At<u32>(self, 0x88C);
    At<u64>(self, 0xAB4) = 0x0;
    u64 v59 = self->mUnk30;
    self->mUnkAB0 = 0xFFFFFFFF;
    self->mUnkABC = 0x0;
    u32 v60 = At<u32>((void*)v59, 0x618);
    u32 m174;
    u64 m176;
    u64 m167;
    u64 m168;
    if (v58 >= v60) {
        m174 = v60;
        m176 = v59;
        m167 = r13;
        m168 = y13;
    } else {
        u64 t29 = (u64)(s32)v60;
        u64 t30 = (u64)(t29 << 4);
        Pair2 p14 = Fn__ZnamPKcPv(t30, G_71013B3A56, 0x0);
        u64 r14 = p14.x;
        u64 y14 = p14.y;
        u64 v61 = At<u64>(self, 0x890);
        u64 v62 = (u64)(s32)At<u32>(self, 0x888);
        u64 m137;
        u64 m132;
        u64 m133;
        if ((u32)v62 != 0) {
            u64 t31 = (u64)(v61 + (v62 << 4));  // cold
            u64 l0 = v61;  // cold
            u64 l1 = r14;  // cold
            for (;;) {  // cold
                u64 v63 = At<u64>((void*)l0, 0x0);  // cold
                At<u64>((void*)l1, 0x0) = v63;  // cold
                u64 v64 = At<u64>((void*)l0, 0x8);  // cold
                At<u64>((void*)l1, 0x8) = v64;  // cold
                At<u64>((void*)l0, 0x0) = 0x0;  // cold
                At<u64>((void*)l0, 0x8) = v27;  // cold
                __atomic_add_fetch((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                if ((u64)((u64)l0 + 0x10) != t31) {  // cold
                    u64 nl0 = (u64)((u64)l0 + 0x10);  // cold
                    u64 nl1 = (u64)((u64)l1 + 0x10);  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v65 = At<u64>(self, 0x890);  // cold
            u64 v66 = (u64)(s32)At<u32>(self, 0x888);  // cold
            u64 m124;  // cold
            u64 m119;  // cold
            u64 m120;  // cold
            if ((u32)v66 == 0) {  // cold
                m124 = v65;  // cold
                m119 = r14;  // cold
                m120 = y14;  // cold
            } else {
                u64 t36 = (u64)(v65 + (v66 << 4));  // cold
                u64 m110;  // cold
                u64 m111;  // cold
                u64 l2 = y14;  // cold
                u64 l3 = v65;  // cold
                for (;;) {  // cold
                    u64 v67 = At<u64>((void*)l3, 0x8);  // cold
                    u32 m96;  // cold
                    u32 t38 = __atomic_sub_fetch((u32*)((u8*)v67 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m96 = t38;  // cold
                    u64 m102;  // cold
                    u64 m101;  // cold
                    if ((s32)m96 > (s32)0x0u) {  // cold
                        m102 = l2;  // cold
                        m101 = 0x0;  // cold
                    } else {
                        u64 v68 = At<u64>((void*)l3, 0x8);  // cold
                        u64 v69 = At<u64>((void*)v68, 0x0);  // cold
                        u64 v70 = At<u64>((void*)v69, 0x8);  // cold
                        Pair2 p15 = ((Pair2 (*)(u64))v70)(v68);  // cold
                        u64 r15 = p15.x;  // cold
                        u64 y15 = p15.y;  // cold
                        m102 = y15;  // cold
                        m101 = r15;  // cold
                    }
                    if ((u64)((u64)l3 + 0x10) != t36) {  // cold
                        u64 nl2 = m102;  // cold
                        u64 nl3 = (u64)((u64)l3 + 0x10);  // cold
                        l2 = nl2;  // cold
                        l3 = nl3;  // cold
                        continue;
                    } else {
                        m110 = m101;  // cold
                        m111 = m102;  // cold
                        break;
                    }
                }
                u64 v71 = At<u64>(self, 0x890);  // cold
                m124 = v71;  // cold
                m119 = m110;  // cold
                m120 = m111;  // cold
            }
            m137 = m124;  // cold
            m132 = m119;  // cold
            m133 = m120;  // cold
        } else {
            m137 = v61;
            m132 = r14;
            m133 = y14;
        }
        u64 m156;
        u64 m157;
        if (m137 != 0) {
            u64 v72 = At<u64>(G_710182C348, 0x10);  // cold
            u64 v73 = At<u64>(G_710182C348, 0);  // cold
            u64 t41 = (u64)(m137 - v73);  // cold
            u64 t42 = (u64)(t41 >> 17);  // cold
            u64 t43 = (u64)(t42 & 0x7FFFFFFFFFF8ull);  // cold
            u64 t44 = (u64)((u8*)v72) + t43;  // cold
            u64 v74 = At<u64>((void*)t44, 0x0);  // cold
            u64 v75 = At<u64>(G_710182C348, 0x20);  // cold
            u64 t45 = (u64)((v74 == 0x0ull) ? v75 : v74);  // cold
            u64 m145;  // cold
            u64 m146;  // cold
            if (t45 == 0) {  // cold
                m145 = t45;  // cold
                m146 = m133;  // cold
            } else {
                u64 v76 = At<u64>((void*)t45, 0x0);  // cold
                u64 v77 = At<u64>((void*)v76, 0x30);  // cold
                Pair2 p16 = ((Pair2 (*)(u64, u64))v77)(t45, m137);  // cold
                u64 r16 = p16.x;  // cold
                u64 y16 = p16.y;  // cold
                m145 = r16;  // cold
                m146 = y16;  // cold
            }
            m156 = m145;  // cold
            m157 = m146;  // cold
        } else {
            m156 = m132;
            m157 = m133;
        }
        u64 v78 = self->mUnk30;
        At<u64>(self, 0x890) = r14;
        At<u32>(self, 0x88C) = v60;
        u32 v79 = At<u32>((void*)v78, 0x618);
        m174 = v79;
        m176 = v78;
        m167 = m156;
        m168 = m157;
    }
    u64 m244;
    if (m174 == 0) {
        m244 = m167;
    } else {
        u64 v80 = At<u64>((void*)m176, 0x620);
        u64 t46 = (u64)(v80 + ((u64)(s32)m174 << 4));
        u64 m234;
        u64 l4 = m167;
        u64 l5 = m168;
        u64 l6 = v80;
        for (;;) {
            u64 v81 = At<u64>((void*)l6, 0x0);
            u64 m184;
            u64 m187;
            u64 m179;
            u64 m185;
            if (v81 == 0) {
                At<u8>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = 0x0;
                m179 = l5;
                goto tail4;
            }
            {
                u64 v82 = At<u64>((void*)v81, 0x0);
                u64 v83 = At<u64>((void*)v82, 0x28);
                new ((frame + 0x10)) Result(((Result (*)(u64, u64, f32, f32, f32, f32))v83)(v81, l6, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3)));
                u32 v84 = (u32)At<u8>(frame, 0x10);
                if (v84 == 0) {
                    m179 = 0x0;
                    goto tail4;
                }
                u64 v85 = At<u64>(frame, 0x18);
                At<u8>(frame, 0x10) = 0x0;
                if (v85 == 0) {
                    m179 = 0x0;
                    goto tail4;
                }
                Pair2 p18 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                u64 r18 = p18.x;
                u64 y18 = p18.y;
                At<u32>((void*)r18, 0x8) = 0x1;
                At<void*>((void*)r18, 0x0) = G_71017CAD98;
                At<u64>((void*)r18, 0x10) = v85;
                m184 = r18;
                m187 = v85;
                m185 = y18;
                goto tail6;
            }
            tail4:;
            {
                __atomic_add_fetch((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m184 = v27;
                m187 = 0x0;
                m185 = m179;
            }
            tail6:;
            u32 v86 = At<u32>(self, 0x888);
            u32 v87 = At<u32>(self, 0x88C);
            u32 m197;
            u64 m194;
            u64 m195;
            if ((s32)v86 >= (s32)v87) {
                u32 t51 = (u32)(v87 << 1);  // cold
                At<u64>(frame, 0x8) = m184;  // cold
                u32 t52 = (u32)((v87 == 0x0u) ? 0x4u : t51);  // cold
                u64 t53 = (u64)(s32)t52;  // cold
                Pair2 p19 = Fn_71005059F0((u8*)self + 0x888, t53);  // cold
                u64 r19 = p19.x;  // cold
                u64 y19 = p19.y;  // cold
                u64 v88 = At<u64>(frame, 0x8);  // cold
                u32 v89 = At<u32>(self, 0x888);  // cold
                m197 = v89;  // cold
                m194 = v88;  // cold
                m195 = y19;  // cold
            } else {
                m197 = v86;
                m194 = m184;
                m195 = m185;
            }
            u64 v90 = At<u64>(self, 0x890);
            u32 t54 = (u32)(m197 + 0x1u);
            At<u32>(self, 0x888) = t54;
            u64 t55 = (u64)(v90 + ((u64)(s32)m197 << 4));
            At<u64>((void*)t55, 0x0) = m187;
            At<u64>((void*)t55, 0x8) = m194;
            __atomic_add_fetch((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 m202;
            u32 t61 = __atomic_sub_fetch((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m202 = t61;
            u64 m207;
            u64 m208;
            if ((s32)m202 > (s32)0x0u) {
                m207 = m194;
                m208 = m195;
            } else {
                u64 v91 = At<u64>((void*)v27, 0x0);
                u64 v92 = At<u64>((void*)v91, 0x8);
                Pair2 p20 = ((Pair2 (*)(u64, f32, f32, f32, f32))v92)(v27, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                u64 r20 = p20.x;
                u64 y20 = p20.y;
                m207 = r20;
                m208 = y20;
            }
            u32 v93 = (u32)At<u8>(frame, 0x10);
            u64 m225;
            u64 m226;
            if (v93 != 0) {
                u64 v94 = At<u64>(frame, 0x18);
                u64 m216;
                u64 m217;
                if (v94 == 0) {
                    m216 = v94;
                    m217 = m208;
                } else {
                    u64 v95 = At<u64>((void*)v94, 0x0);
                    u64 v96 = At<u64>((void*)v95, 0x8);
                    Pair2 p21 = ((Pair2 (*)(u64, f32, f32, f32, f32))v96)(v94, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                    u64 r21 = p21.x;
                    u64 y21 = p21.y;
                    m216 = r21;
                    m217 = y21;
                }
                m225 = m216;
                m226 = m217;
            } else {
                m225 = m207;
                m226 = m208;
            }
            if ((u64)((u64)l6 + 0x10) != t46) {
                u64 nl4 = m225;
                u64 nl5 = m226;
                u64 nl6 = (u64)((u64)l6 + 0x10);
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                m234 = m225;
                break;
            }
        }
        m244 = m234;
    }
    return m244;
}
