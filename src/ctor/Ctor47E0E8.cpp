// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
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

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern ENGINE_API u8 G_7101785000[] __asm__("g_7101785000");
extern u8 G_71017F9CD8[] __asm__("g_71017F9CD8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Floats4f Fn_7100019F00(void*, f32, f32, f32, f32) __asm__("Fn_7100019F00");
Floats4f Fn_710047E560(void*, void*, f32, f32, f32, f32) __asm__("Fn_710047E560");
u64 Fn_7100480868(void*, f32, f32, f32, f32) __asm__("Fn_7100480868");
Floats4f Fn_7100480E60(void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100480E60");
f32 Fn_7100480EC0(f32, f32, f32, f32) __asm__("Fn_7100480EC0");
Result Fn_7100916BB0(f32, f32, f32) __asm__("Fn_7100916BB0");
Floats4f Fn_AcquireAsset(u64) __asm__("_Z12AcquireAssetP11AssetObject");
Floats4f Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
Floats4f Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj47E0E8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x8];
    u8 mUnk34;  // 0x34
    u8 mUnk35;  // 0x35
    u8 mPad36[0x12];
    u64 mUnk48;  // 0x48
    u8 mUnk50;  // 0x50
    u8 mPad51[0x7];
    u64 mUnk58;  // 0x58
    u8 mUnk60;  // 0x60
    u8 mPad61[0x7];
    u64 mUnk68;  // 0x68
    u8 mUnk70;  // 0x70
    u8 mPad71[0x37];
    u8 mUnkA8;  // 0xA8
    u8 mPadA9[0x3];
    u8 mUnkAC;  // 0xAC
    u8 mUnkAD;  // 0xAD
    u8 mUnkAE;  // 0xAE
    u8 mUnkAF;  // 0xAF
    u8 mUnkB0;  // 0xB0
    u8 mUnkB1;  // 0xB1
    u8 mUnkB2;  // 0xB2
    u8 mUnkB3;  // 0xB3
    u8 mUnkB4;  // 0xB4
    u8 mUnkB5;  // 0xB5
    u8 mUnkB6;  // 0xB6
    u8 mPadB7[0x1];
    u64 mUnkB8;  // 0xB8
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x10];
    u8 mUnkD4;  // 0xD4
    u8 mPadD5[0x33];
    u32 mUnk108;  // 0x108
    u8 mUnk10C;  // 0x10C
    u8 mPad10D[0x3];
    u64 mUnk110;  // 0x110
    u32 mUnk118;  // 0x118
    u8 mPad11C[0x10];
    u8 mUnk12C;  // 0x12C
    u8 mPad12D[0x3];
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u8 mPad158[0x228];
    u8 mUnk380;  // 0x380
    u8 mPad381[0x1F];
    u64 mUnk3A0;  // 0x3A0
    u8 mPad3A8[0x30];
    u32 mUnk3D8;  // 0x3D8
    u8 mUnk3DC;  // 0x3DC
    u8 mPad3DD[0x2];
    u8 mUnk3DF;  // 0x3DF
    u64 mUnk3E0;  // 0x3E0
    u64 mUnk3E8;  // 0x3E8
    u32 mUnk3F0;  // 0x3F0
    u8 mPad3F4[0x4];
    u64 mUnk3F8;  // 0x3F8
    u64 mUnk400;  // 0x400
    u64 mUnk408;  // 0x408
    u64 mUnk410;  // 0x410
    u64 mUnk418;  // 0x418
    u64 mUnk420;  // 0x420
    u32 mUnk428;  // 0x428
    u8 mPad42C[0x4];
    u64 mUnk430;  // 0x430
    u8 mUnk438;  // 0x438
};

void Fn_710047E0E8(Obj47E0E8* self, u64 a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710047E0E8");

// 0x710047E0E8
void Fn_710047E0E8(Obj47E0E8* self, u64 a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x60];
    u64 v0 = At<u64>(a3, 0x0);
    u64 v1 = At<u64>(a3, 0x8);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk20 = v1;
    self->mUnk10 = 0x0;
    self->mUnk18 = v0;
    self->mUnk00 = (G_7101785000 + 0x10);
    self->mUnk08 = 0x0;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk28 = (u32)a1;
    self->mUnk34 = 0x0;
    At<u64>(self, 0x2C) = 0xFFFFFFFFFFFFFFFF;
    u32 v2 = (u32)self->mUnk35;
    u32 t8 = (u32)(v2 & 0xF0u);
    self->mUnk35 = (u8)t8;
    u32 m5;
    u32 t10 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t10;
    f32 m6;
    f32 m7;
    f32 m8;
    f32 m9;
    f32 m10;
    f32 m11;
    f32 m12;
    f32 m13;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v3 = At<u64>((void*)v1, 0x0);  // warm 10
        u64 v4 = At<u64>((void*)v3, 0x8);  // warm 10
        Floats4f r0 = ((Floats4f (*)(u64))v4)(v1);  // warm 10
        m6 = r0.f0;  // warm 10
        m7 = r0.f1;  // warm 10
        m8 = r0.f2;  // warm 10
        m9 = r0.f3;  // warm 10
        m10 = JUNK_S(4);  // warm 10
        m11 = JUNK_S(5);  // warm 10
        m12 = JUNK_S(6);  // warm 10
        m13 = JUNK_S(7);  // warm 10
    } else {
        m6 = f0;
        m7 = f1;
        m8 = f2;
        m9 = f3;
        m10 = f4;
        m11 = f5;
        m12 = f6;
        m13 = f7;
    }
    self->mUnk00 = G_71017F9CD8;
    u64 v5 = At<u64>(a2, 0x40);
    f32 m26;
    f32 m27;
    f32 m28;
    f32 m29;
    f32 m30;
    f32 m31;
    f32 m32;
    f32 m33;
    if (v5 != 0) {
        self->mUnk50 = 0x0;  // cold
        m26 = m6;  // cold
        m27 = m7;  // cold
        m28 = m8;  // cold
        m29 = m9;  // cold
        m30 = m10;  // cold
        m31 = m11;  // cold
        m32 = m12;  // cold
        m33 = m13;  // cold
    } else {
        u64 v6 = At<u64>(a2, 0x8);
        At<u32>(frame, 0x30) = 0x54585452;
        u64 v7 = At<u64>(a2, 0x10);
        u64 v8 = At<u64>(a2, 0x18);
        At<u64>(frame, 0x58) = 0x0;
        At<u64>(frame, 0x34) = v7;
        At<u64>(frame, 0x3C) = v8;
        u64 v9 = At<u64>(a2, 0x30);
        u64 v10 = At<u64>(a2, 0x38);
        At<u64>(frame, 0x44) = v9;
        At<u64>(frame, 0x4C) = v10;
        u64 v11 = At<u64>((void*)v6, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x20);
        new ((frame + 0x8)) Result(((Result (*)(u64, void*))v12)(v6, (frame + 0x30)));
        Floats4f r2 = Fn_AssetRef_C1ERKS_((frame + 0x18), (frame + 0x8));
        At<u64>(frame, 0x28) = 0x0;
        Fn_7100019F00((frame + 0x8), r2.f0, r2.f1, r2.f2, r2.f3);
        self->mUnk50 = 0x1;
        Floats4f r4 = Fn_AssetRef_C1ERKS_((u8*)self + 0x38, (frame + 0x18));
        self->mUnk48 = 0x0;
        Floats4f r5 = Fn_7100019F00((frame + 0x18), r4.f0, r4.f1, r4.f2, r4.f3);
        m26 = r5.f0;
        m27 = r5.f1;
        m28 = r5.f2;
        m29 = r5.f3;
        m30 = JUNK_S(4);
        m31 = JUNK_S(5);
        m32 = JUNK_S(6);
        m33 = JUNK_S(7);
    }
    u64 v13 = At<u64>(a2, 0x20);
    u64 v14 = At<u64>(a2, 0x28);
    u64 t13 = (u64)(v13 | v14);
    f32 m48;
    f32 m49;
    f32 m50;
    f32 m51;
    f32 m52;
    f32 m53;
    f32 m54;
    f32 m55;
    if (t13 == 0) {
        goto tail0;  // cold
    }
    {
        u64 v15 = At<u64>(a2, 0x8);
        if (v15 == 0) {
            goto tail0;  // cold
        }
        At<u64>(frame, 0x58) = 0x0;
        At<u32>(frame, 0x30) = 0x4D415449;
        u64 v16 = At<u64>(a2, 0x20);
        u64 v17 = At<u64>(a2, 0x28);
        At<u64>(frame, 0x34) = v16;
        At<u64>(frame, 0x3C) = v17;
        u64 v18 = At<u64>(a2, 0x30);
        u64 v19 = At<u64>(a2, 0x38);
        At<u64>(frame, 0x44) = v18;
        At<u64>(frame, 0x4C) = v19;
        u64 v20 = At<u64>((void*)v15, 0x0);
        u64 v21 = At<u64>((void*)v20, 0x20);
        new ((frame + 0x8)) Result(((Result (*)(u64, void*))v21)(v15, (frame + 0x30)));
        Floats4f r7 = Fn_AssetRef_C1ERKS_((frame + 0x18), (frame + 0x8));
        At<u64>(frame, 0x28) = 0x0;
        Fn_7100019F00((frame + 0x8), r7.f0, r7.f1, r7.f2, r7.f3);
        self->mUnk70 = 0x1;
        Floats4f r9 = Fn_AssetRef_C1ERKS_((u8*)self + 0x58, (frame + 0x18));
        self->mUnk68 = 0x0;
        Floats4f r10 = Fn_7100019F00((frame + 0x18), r9.f0, r9.f1, r9.f2, r9.f3);
        m48 = r10.f0;
        m49 = r10.f1;
        m50 = r10.f2;
        m51 = r10.f3;
        m52 = JUNK_S(4);
        m53 = JUNK_S(5);
        m54 = JUNK_S(6);
        m55 = JUNK_S(7);
        goto tail1;
    }
    tail0:;
    {
        self->mUnk70 = 0x0;
        m48 = m26;
        m49 = m27;
        m50 = m28;
        m51 = m29;
        m52 = m30;
        m53 = m31;
        m54 = m32;
        m55 = m33;
    }
    tail1:;
    self->mUnkA8 = 0x0;
    u32 v22 = (u32)At<u8>(a2, 0xA4);
    u32 m68;
    if (v22 == 0) {
        u32 v23 = (u32)At<u8>(a2, 0xDC);  // cold
        u32 t14 = (u32)((v23 == 0x0u) ? 1 : 0);  // cold
        m68 = t14;  // cold
    } else {
        m68 = 0x0;
    }
    self->mUnkAC = (u8)m68;
    u32 v24 = (u32)At<u8>(a2, 0x80);
    u32 t15 = (u32)(v24 & 0x1u);
    self->mUnkAD = (u8)t15;
    u32 v25 = (u32)At<u16>(a2, 0x80);
    u32 m69;
    if (((v25 >> 0) & 1) != 0) {
        u32 t16 = (u32)(((u32)(v25 & 0x4u) == 0) ? 1 : 0);  // cold
        m69 = t16;  // cold
    } else {
        m69 = 0x0;
    }
    self->mUnkAE = (u8)m69;
    u32 v26 = (u32)At<u16>(a2, 0x80);
    u32 t17 = (u32)(v26 & 0x3u);
    u32 t18 = (u32)((t17 == 0x2u) ? 1 : 0);
    self->mUnkAF = (u8)t18;
    u32 v27 = (u32)At<u8>(a2, 0x80);
    u32 t19 = (u32)((v27 >> 2) & 0x1);
    self->mUnkB0 = (u8)t19;
    u32 v28 = (u32)At<u16>(a2, 0x80);
    u32 t20 = (u32)(v28 & 0x9u);
    u32 t21 = (u32)((t20 == 0x8u) ? 1 : 0);
    self->mUnkB1 = (u8)t21;
    u32 v29 = (u32)At<u8>(a2, 0x80);
    u32 t22 = (u32)((v29 >> 4) & 0x1);
    self->mUnkB2 = (u8)t22;
    u32 v30 = (u32)At<u8>(a2, 0x80);
    u32 t23 = (u32)((v30 >> 5) & 0x1);
    self->mUnkB3 = (u8)t23;
    u32 v31 = (u32)At<u8>(a2, 0x80);
    u32 t24 = (u32)((v31 >> 6) & 0x1);
    self->mUnkB4 = (u8)t24;
    u32 v32 = (u32)At<u16>(a2, 0x80);
    u32 t25 = (u32)((v32 >> 7) & 0x1);
    self->mUnkB5 = (u8)t25;
    u32 v33 = (u32)At<u8>(a2, 0x81);
    self->mUnkB8 = 0x0;
    u32 t26 = (u32)(v33 & 0x1u);
    self->mUnkB6 = (u8)t26;
    u32 v34 = At<u32>(a2, 0x58);
    self->mUnkC0 = v34;
    u64 v35 = At<u64>(a2, 0x50);
    At<u64>(self, 0xC4) = v35;
    u32 v36 = (u32)At<u8>(a2, 0xA4);
    self->mUnkD4 = (u8)v36;
    u32 v37 = (u32)At<u8>(a2, 0xA4);
    if (v37 != 0) {
        u64 v38 = At<u64>(a2, 0x9C);  // cold
        At<u64>(self, 0xCC) = v38;  // cold
    }
    u32 v39 = (u32)At<u8>(a2, 0xDC);
    self->mUnk10C = (u8)v39;
    u32 v40 = (u32)At<u8>(a2, 0xDC);
    f32 m71;
    f32 m72;
    f32 m73;
    f32 m74;
    f32 m75;
    f32 m76;
    f32 m77;
    f32 m78;
    if (v40 != 0) {
        Floats4f r11 = Fn_memcpy((u8*)self + 0xD8, (u8*)a2 + 0xA8, 0x30);  // warm 1
        u32 v41 = At<u32>(a2, 0xD8);  // warm 1
        self->mUnk108 = v41;  // warm 1
        m71 = r11.f0;  // warm 1
        m72 = r11.f1;  // warm 1
        m73 = r11.f2;  // warm 1
        m74 = r11.f3;  // warm 1
        m75 = JUNK_S(4);  // warm 1
        m76 = JUNK_S(5);  // warm 1
        m77 = JUNK_S(6);  // warm 1
        m78 = JUNK_S(7);  // warm 1
    } else {
        m71 = m48;
        m72 = m49;
        m73 = m50;
        m74 = m51;
        m75 = m52;
        m76 = m53;
        m77 = m54;
        m78 = m55;
    }
    u64 v42 = At<u64>(a2, 0x64);
    u32 v43 = At<u32>(a2, 0x6C);
    self->mUnk118 = v43;
    self->mUnk110 = v42;
    u64 v44 = At<u64>(a2, 0x70);
    u64 v45 = At<u64>(a2, 0x78);
    At<u64>(self, 0x11C) = v44;
    At<u64>(self, 0x124) = v45;
    u32 v46 = (u32)At<u8>(a2, 0x82);
    self->mUnk12C = (u8)v46;
    u64 v47 = At<u64>(a2, 0x84);
    u64 v48 = (u64)Got_7101822E08;
    self->mUnk130 = v47;
    u64 v49 = At<u64>(a2, 0x8C);
    u64 v50 = At<u64>(a2, 0x94);
    self->mUnk148 = 0x0;
    self->mUnk150 = v48;
    self->mUnk138 = v49;
    self->mUnk140 = v50;
    __atomic_add_fetch((u32*)((u8*)v48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk380 = 0x0;
    u64 v51 = At<u64>(a2, 0x5C);
    self->mUnk3A0 = v51;
    u32 v52 = (u32)self->mUnkAC;
    u64 m99;
    f32 m93;
    f32 m94;
    f32 m95;
    f32 m96;
    if (v52 != 0) {
        Floats4f r12 = Fn_7100480E60((u8*)self + 0x3A8, m71, m72, m73, m74, m75, m76, m77, m78);  // cold
        f32 r13 = Fn_7100480EC0(r12.f0, r12.f1, r12.f2, r12.f3);  // cold
        u64 v53 = (u64)Got_7101822E08;  // cold
        new ((u8*)self + 0x3A8) Result(Fn_7100916BB0(r12.f0, r13, 1.0f));  // cold
        m99 = v53;  // cold
        m93 = JUNK_S(0);  // cold
        m94 = JUNK_S(1);  // cold
        m95 = JUNK_S(2);  // cold
        m96 = JUNK_S(3);  // cold
    } else {
        Floats4f r15 = Fn_memcpy((u8*)self + 0x3A8, G_71013C0168, 0x30);
        m99 = v48;
        m93 = r15.f0;
        m94 = r15.f1;
        m95 = r15.f2;
        m96 = r15.f3;
    }
    self->mUnk3D8 = 0x0;
    u32 v54 = (u32)At<u16>(a2, 0x80);
    At<u16>(self, 0x3DD) = 0x1;
    u32 t31 = (u32)((v54 >> 9) & 0x1);
    self->mUnk3DF = 0x0;
    self->mUnk3E0 = 0x0;
    self->mUnk3E8 = m99;
    self->mUnk3DC = (u8)t31;
    __atomic_add_fetch((u32*)((u8*)m99 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk3F0 = 0x0;
    self->mUnk3F8 = 0x0;
    self->mUnk400 = m99;
    __atomic_add_fetch((u32*)((u8*)m99 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk430 = 0x0;
    self->mUnk438 = 0x0;
    self->mUnk408 = 0x0;
    self->mUnk410 = 0x0;
    self->mUnk418 = 0x0;
    self->mUnk420 = 0x0;
    self->mUnk428 = 0x0;
    Floats4f r16 = Fn_710047E560(self, (u8*)a2 + 0x40, m93, m94, m95, m96);
    u64 xj16_0 = JUNK_X(0);
    u32 v55 = (u32)self->mUnk70;
    if (v55 != 0) {
        u32 v56 = (u32)self->mUnk60;  // cold
        f32 m104;  // cold
        f32 m105;  // cold
        f32 m106;  // cold
        f32 m107;  // cold
        if (v56 != 0) {  // cold
            m104 = r16.f0;  // cold
            m105 = r16.f1;  // cold
            m106 = r16.f2;  // cold
            m107 = r16.f3;  // cold
        } else {
            u64 v57 = self->mUnk58;  // cold
            Floats4f r17 = Fn_AcquireAsset(v57);  // cold
            self->mUnk60 = 0x1;  // cold
            m104 = r17.f0;  // cold
            m105 = r17.f1;  // cold
            m106 = r17.f2;  // cold
            m107 = r17.f3;  // cold
        }
        Fn_7100480868((u8*)self + 0x58, m104, m105, m106, m107);  // warm 1
    }
}
