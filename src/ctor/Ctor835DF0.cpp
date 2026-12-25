// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D6FA6[] __asm__("g_71013D6FA6");  // "Y]["
u64 Fn_71006806D0(u64) __asm__("Fn_71006806D0");

struct Obj835DF0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x68];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u32 mUnkC8;  // 0xC8
    u32 mUnkCC;  // 0xCC
    u8 mUnkD0;  // 0xD0
    u8 mUnkD1;  // 0xD1
};

u64 Fn_7100835DF0(Obj835DF0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100835DF0");

// 0x7100835DF0
u64 Fn_7100835DF0(Obj835DF0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x70];
    u32 v0 = (u32)self->mUnkD0;
    u32 m0;
    u64 m8;
    u64 m48;
    u64 m93;
    u64 m138;
    void* m176;
    u64 m184;
    u64 m173;
    u64 m174;
    u64 m180;
    u64 m183;
    u64 m234;
    u64 m178;
    u64 m199;
    u64 m239;
    void* m197;
    void* m237;
    u64 m260;
    void* m258;
    u64 m319;
    void* m317;
    f32 m36;
    f32 m81;
    f32 m126;
    f32 m186;
    f32 m247;
    f32 m306;
    f32 m352;
    f32 m37;
    f32 m82;
    f32 m127;
    f32 m187;
    f32 m248;
    f32 m307;
    f32 m353;
    f32 m38;
    f32 m83;
    f32 m128;
    f32 m188;
    f32 m249;
    f32 m308;
    f32 m354;
    f32 m39;
    f32 m84;
    f32 m129;
    f32 m189;
    f32 m250;
    f32 m309;
    f32 m355;
    f32 m40;
    f32 m85;
    f32 m130;
    f32 m190;
    f32 m251;
    f32 m310;
    f32 m356;
    f32 m41;
    f32 m86;
    f32 m131;
    f32 m191;
    f32 m252;
    f32 m311;
    f32 m357;
    f32 m42;
    f32 m87;
    f32 m132;
    f32 m192;
    f32 m253;
    f32 m312;
    f32 m358;
    f32 m43;
    f32 m88;
    f32 m133;
    f32 m193;
    f32 m254;
    f32 m313;
    f32 m359;
    u64 m400;
    if (v0 == 0) {
        m0 = v0;
        goto tail0;
    } else {
        u32 v1 = self->mUnkCC;
        u32 t0 = (u32)(v1 - 0x3u);
        if (t0 <= 0x4u) {
            switch (t0) {
            case 3:
            case 5:
                {
                    u32 v2 = (u32)self->mUnkD1;
                    u32 t1 = (u32)((v2 != 0x0u) ? 0x4u + 1 : 0x4u);
                    m0 = t1;
                    goto tail0;
                }
            case 7:
            case 9:
                {
                    u32 t2 = (u32)((t0 != 0x0u) ? 0x4u + 1 : 0x4u);
                    m0 = t2;
                    goto tail0;
                }
            case 8:
                {
                    m176 = a1;
                    m184 = (u64)t0;
                    m173 = (u64)(u64)self;
                    m174 = (u64)(u64)a1;
                    m180 = a4;
                    m183 = a7;
                    m178 = 0x0;
                    goto tail5;
                }
            case 6:
                {
                    m234 = (u64)(u64)self;
                    m239 = 0x0;
                    m237 = a1;
                    goto tail7;
                }
            case 0:
                {
                    m0 = 0x2;
                    goto tail0;
                }
            case 2:
                {
                    m0 = 0x3;
                    goto tail0;
                }
            case 1:
            case 4:
                {
                    m0 = 0x6;
                    goto tail0;
                }
            }
        } else {
            m0 = 0x1;
            goto tail0;
        }
    }
    tail0:;
    {
        u32 v3 = self->mUnkC8;
        if (!(v3 == m0)) {
            self->mUnkC8 = m0;
            u64 t3 = (u64)(a1) + 0x6F0268ull;
            u64 v4 = At<u64>((void*)t3, 0x0);
            u64 v5 = self->mUnk20;
            u64 v6 = At<u64>((void*)v4, 0x820);
            At<u64>(frame, 0x58) = v6;
            if (v6 != 0) {
                __atomic_add_fetch((u32*)((u8*)v6 + 0x30), 0x1u, __ATOMIC_ACQ_REL);
            }
            m8 = v5;
            goto tail1;
        }
        m400 = (u64)(u64)self;
        goto tail12;
    }
    tail1:;
    {
        u64 v7 = self->mUnk90;
        f32 m17;
        f32 m18;
        f32 m19;
        f32 m20;
        f32 m21;
        f32 m22;
        f32 m23;
        f32 m24;
        if (v7 == 0) {
            m17 = f0;
            m18 = f1;
            m19 = f2;
            m20 = f3;
            m21 = f4;
            m22 = f5;
            m23 = f6;
            m24 = f7;
        } else {
            u32 v8 = self->mUnkC8;
            f32 m11;
            f32 m12;
            f32 m13;
            f32 m14;
            if (v8 == 0) {
                At<u8>(frame, 0x3C) = 0x0;
                u64 v9 = At<u64>((void*)v7, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x28);
                Floats4f r0 = ((Floats4f (*)(u64, u64, void*, u64, void*, u64, u64, void*))v10)(v7, m8, a1, 0x2, (frame + 0x58), 0x1, 0x0, (frame + 0xC));
                m11 = r0.f0;
                m12 = r0.f1;
                m13 = r0.f2;
                m14 = r0.f3;
            } else {
                u64 v11 = At<u64>((void*)v7, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x30);
                Floats4f r1 = ((Floats4f (*)(u64, u64))v12)(v7, 0x1);
                m11 = r1.f0;
                m12 = r1.f1;
                m13 = r1.f2;
                m14 = r1.f3;
            }
            m17 = m11;
            m18 = m12;
            m19 = m13;
            m20 = m14;
            m21 = JUNK_S(4);
            m22 = JUNK_S(5);
            m23 = JUNK_S(6);
            m24 = JUNK_S(7);
        }
        m48 = m8;
        m36 = m17;
        m37 = m18;
        m38 = m19;
        m39 = m20;
        m40 = m21;
        m41 = m22;
        m42 = m23;
        m43 = m24;
        goto tail2;
    }
    tail2:;
    {
        u64 v13 = self->mUnk98;
        f32 m62;
        f32 m63;
        f32 m64;
        f32 m65;
        f32 m66;
        f32 m67;
        f32 m68;
        f32 m69;
        if (v13 == 0) {
            m62 = m36;
            m63 = m37;
            m64 = m38;
            m65 = m39;
            m66 = m40;
            m67 = m41;
            m68 = m42;
            m69 = m43;
        } else {
            u32 v14 = self->mUnkC8;
            f32 m56;
            f32 m57;
            f32 m58;
            f32 m59;
            if (v14 == 0x1u) {
                At<u8>(frame, 0x3C) = 0x0;
                u64 v15 = At<u64>((void*)v13, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x28);
                Floats4f r2 = ((Floats4f (*)(u64, u64, void*, u64, void*, u64, u64, void*))v16)(v13, m48, a1, 0x2, (frame + 0x58), 0x1, 0x0, (frame + 0xC));
                m56 = r2.f0;
                m57 = r2.f1;
                m58 = r2.f2;
                m59 = r2.f3;
            } else {
                u64 v17 = At<u64>((void*)v13, 0x0);
                u64 v18 = At<u64>((void*)v17, 0x30);
                Floats4f r3 = ((Floats4f (*)(u64, u64))v18)(v13, 0x1);
                m56 = r3.f0;
                m57 = r3.f1;
                m58 = r3.f2;
                m59 = r3.f3;
            }
            m62 = m56;
            m63 = m57;
            m64 = m58;
            m65 = m59;
            m66 = JUNK_S(4);
            m67 = JUNK_S(5);
            m68 = JUNK_S(6);
            m69 = JUNK_S(7);
        }
        m93 = m48;
        m81 = m62;
        m82 = m63;
        m83 = m64;
        m84 = m65;
        m85 = m66;
        m86 = m67;
        m87 = m68;
        m88 = m69;
        goto tail3;
    }
    tail3:;
    {
        u64 v19 = self->mUnkA0;
        f32 m107;
        f32 m108;
        f32 m109;
        f32 m110;
        f32 m111;
        f32 m112;
        f32 m113;
        f32 m114;
        if (v19 == 0) {
            m107 = m81;
            m108 = m82;
            m109 = m83;
            m110 = m84;
            m111 = m85;
            m112 = m86;
            m113 = m87;
            m114 = m88;
        } else {
            u32 v20 = self->mUnkC8;
            f32 m101;
            f32 m102;
            f32 m103;
            f32 m104;
            if (v20 == 0x2u) {
                At<u8>(frame, 0x3C) = 0x0;
                u64 v21 = At<u64>((void*)v19, 0x0);
                u64 v22 = At<u64>((void*)v21, 0x28);
                Floats4f r4 = ((Floats4f (*)(u64, u64, void*, u64, void*, u64, u64, void*))v22)(v19, m93, a1, 0x2, (frame + 0x58), 0x1, 0x0, (frame + 0xC));
                m101 = r4.f0;
                m102 = r4.f1;
                m103 = r4.f2;
                m104 = r4.f3;
            } else {
                u64 v23 = At<u64>((void*)v19, 0x0);
                u64 v24 = At<u64>((void*)v23, 0x30);
                Floats4f r5 = ((Floats4f (*)(u64, u64))v24)(v19, 0x1);
                m101 = r5.f0;
                m102 = r5.f1;
                m103 = r5.f2;
                m104 = r5.f3;
            }
            m107 = m101;
            m108 = m102;
            m109 = m103;
            m110 = m104;
            m111 = JUNK_S(4);
            m112 = JUNK_S(5);
            m113 = JUNK_S(6);
            m114 = JUNK_S(7);
        }
        m138 = m93;
        m126 = m107;
        m127 = m108;
        m128 = m109;
        m129 = m110;
        m130 = m111;
        m131 = m112;
        m132 = m113;
        m133 = m114;
        goto tail4;
    }
    tail4:;
    {
        u64 v25 = self->mUnkA8;
        f32 m146;
        f32 m147;
        f32 m148;
        f32 m149;
        f32 m150;
        f32 m151;
        f32 m152;
        f32 m153;
        if (v25 == 0) {
            m146 = m126;
            m147 = m127;
            m148 = m128;
            m149 = m129;
            m150 = m130;
            m151 = m131;
            m152 = m132;
            m153 = m133;
        } else {
            u32 v26 = self->mUnkC8;
            if (v26 == 0x3u) {
                At<u8>(frame, 0x3C) = 0x0;
                u64 v27 = At<u64>((void*)v25, 0x0);
                m176 = a1;
                m184 = v27;
                m173 = v25;
                m174 = m138;
                m180 = (u64)(u64)(frame + 0x58);
                m183 = (u64)(u64)(frame + 0xC);
                m178 = m138;
                goto tail5;
            }
            u64 v28 = At<u64>((void*)v25, 0x0);
            u64 v29 = At<u64>((void*)v28, 0x30);
            Floats4f r6 = ((Floats4f (*)(u64, u64))v29)(v25, 0x1);
            m146 = r6.f0;
            m147 = r6.f1;
            m148 = r6.f2;
            m149 = r6.f3;
            m150 = JUNK_S(4);
            m151 = JUNK_S(5);
            m152 = JUNK_S(6);
            m153 = JUNK_S(7);
        }
        m199 = m138;
        m197 = a1;
        m186 = m146;
        m187 = m147;
        m188 = m148;
        m189 = m149;
        m190 = m150;
        m191 = m151;
        m192 = m152;
        m193 = m153;
        goto tail6;
    }
    tail5:;
    {
        u64 v30 = At<u64>((void*)m184, 0x28);
        Floats4f r7 = ((Floats4f (*)(u64, u64, void*, u64, u64, u64, u64, u64))v30)(m173, m174, m176, 0x2, m180, 0x1, 0x0, m183);
        m199 = m178;
        m197 = m176;
        m186 = r7.f0;
        m187 = r7.f1;
        m188 = r7.f2;
        m189 = r7.f3;
        m190 = JUNK_S(4);
        m191 = JUNK_S(5);
        m192 = JUNK_S(6);
        m193 = JUNK_S(7);
        goto tail6;
    }
    tail6:;
    {
        u64 v31 = self->mUnkB0;
        f32 m207;
        f32 m208;
        f32 m209;
        f32 m210;
        f32 m211;
        f32 m212;
        f32 m213;
        f32 m214;
        if (v31 == 0) {
            m207 = m186;
            m208 = m187;
            m209 = m188;
            m210 = m189;
            m211 = m190;
            m212 = m191;
            m213 = m192;
            m214 = m193;
        } else {
            u32 v32 = self->mUnkC8;
            if (v32 == 0x4u) {
                At<u8>(frame, 0x3C) = 0x0;
                m234 = v31;
                m239 = m199;
                m237 = m197;
                goto tail7;
            }
            u64 v33 = At<u64>((void*)v31, 0x0);
            u64 v34 = At<u64>((void*)v33, 0x30);
            Floats4f r8 = ((Floats4f (*)(u64, u64))v34)(v31, 0x1);
            m207 = r8.f0;
            m208 = r8.f1;
            m209 = r8.f2;
            m210 = r8.f3;
            m211 = JUNK_S(4);
            m212 = JUNK_S(5);
            m213 = JUNK_S(6);
            m214 = JUNK_S(7);
        }
        m260 = m199;
        m258 = m197;
        m247 = m207;
        m248 = m208;
        m249 = m209;
        m250 = m210;
        m251 = m211;
        m252 = m212;
        m253 = m213;
        m254 = m214;
        goto tail8;
    }
    tail7:;
    {
        u64 v35 = At<u64>((void*)m234, 0x0);
        u64 v36 = At<u64>((void*)v35, 0x28);
        Floats4f r9 = ((Floats4f (*)(u64, u64, void*, u64, void*, u64, u64, void*))v36)(m234, m239, m237, 0x2, (frame + 0x58), 0x1, 0x0, (frame + 0xC));
        m260 = m239;
        m258 = m237;
        m247 = r9.f0;
        m248 = r9.f1;
        m249 = r9.f2;
        m250 = r9.f3;
        m251 = JUNK_S(4);
        m252 = JUNK_S(5);
        m253 = JUNK_S(6);
        m254 = JUNK_S(7);
        goto tail8;
    }
    tail8:;
    {
        u64 v37 = self->mUnkB8;
        f32 m287;
        f32 m288;
        f32 m289;
        f32 m290;
        f32 m291;
        f32 m292;
        f32 m293;
        f32 m294;
        if (v37 == 0) {
            m287 = m247;
            m288 = m248;
            m289 = m249;
            m290 = m250;
            m291 = m251;
            m292 = m252;
            m293 = m253;
            m294 = m254;
        } else {
            u32 v38 = self->mUnkC8;
            f32 m268;
            f32 m269;
            f32 m270;
            f32 m271;
            f32 m272;
            f32 m273;
            f32 m274;
            f32 m275;
            if (v38 == 0x5u) {
                At<u8>(frame, 0x3C) = 0x0;
                u64 v39 = At<u64>((void*)v37, 0x0);
                u64 v40 = At<u64>((void*)v39, 0x28);
                Floats4f r10 = ((Floats4f (*)(u64, u64, void*, u64, void*, u64, u64, void*))v40)(v37, m260, m258, 0x2, (frame + 0x58), 0x1, 0x0, (frame + 0xC));
                m268 = r10.f0;
                m269 = r10.f1;
                m270 = r10.f2;
                m271 = r10.f3;
                m272 = JUNK_S(4);
                m273 = JUNK_S(5);
                m274 = JUNK_S(6);
                m275 = JUNK_S(7);
            } else {
                m268 = m247;
                m269 = m248;
                m270 = m249;
                m271 = m250;
                m272 = m251;
                m273 = m252;
                m274 = m253;
                m275 = m254;
            }
            m287 = m268;
            m288 = m269;
            m289 = m270;
            m290 = m271;
            m291 = m272;
            m292 = m273;
            m293 = m274;
            m294 = m275;
        }
        m319 = m260;
        m317 = m258;
        m306 = m287;
        m307 = m288;
        m308 = m289;
        m309 = m290;
        m310 = m291;
        m311 = m292;
        m312 = m293;
        m313 = m294;
        goto tail9;
    }
    tail9:;
    {
        u64 v41 = self->mUnkC0;
        f32 m333;
        f32 m334;
        f32 m335;
        f32 m336;
        f32 m337;
        f32 m338;
        f32 m339;
        f32 m340;
        if (v41 == 0) {
            m333 = m306;
            m334 = m307;
            m335 = m308;
            m336 = m309;
            m337 = m310;
            m338 = m311;
            m339 = m312;
            m340 = m313;
        } else {
            u32 v42 = self->mUnkC8;
            f32 m327;
            f32 m328;
            f32 m329;
            f32 m330;
            if (v42 == 0x6u) {
                At<u8>(frame, 0x3C) = 0x0;
                u64 v43 = At<u64>((void*)v41, 0x0);
                u64 v44 = At<u64>((void*)v43, 0x28);
                Floats4f r11 = ((Floats4f (*)(u64, u64, void*, u64, void*, u64, u64, void*))v44)(v41, m319, m317, 0x2, (frame + 0x58), 0x1, 0x0, (frame + 0xC));
                m327 = r11.f0;
                m328 = r11.f1;
                m329 = r11.f2;
                m330 = r11.f3;
            } else {
                u64 v45 = At<u64>((void*)v41, 0x0);
                u64 v46 = At<u64>((void*)v45, 0x30);
                Floats4f r12 = ((Floats4f (*)(u64, u64))v46)(v41, 0x1);
                m327 = r12.f0;
                m328 = r12.f1;
                m329 = r12.f2;
                m330 = r12.f3;
            }
            m333 = m327;
            m334 = m328;
            m335 = m329;
            m336 = m330;
            m337 = JUNK_S(4);
            m338 = JUNK_S(5);
            m339 = JUNK_S(6);
            m340 = JUNK_S(7);
        }
        m352 = m333;
        m353 = m334;
        m354 = m335;
        m355 = m336;
        m356 = m337;
        m357 = m338;
        m358 = m339;
        m359 = m340;
        goto tail10;
    }
    tail10:;
    {
        u64 v47 = At<u64>(frame, 0x58);
        u64 m381;
        if (v47 == 0) {
            m381 = v47;
        } else {
            u64 r13 = Fn_71006806D0(v47);
            m381 = r13;
        }
        m400 = m381;
        goto tail12;
    }
    tail12:;
    return m400;
}
