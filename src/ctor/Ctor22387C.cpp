// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710190F798[] __asm__("g_710190F798");
extern u8 G_710190F7C8[] __asm__("g_710190F7C8") __attribute__((aligned(8)));
bool Fn_71002458B0(void*, void*, void*, void*) __asm__("Fn_71002458B0");
u32 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj22387C {
    u8 mData[1];
};

u32 Fn_710022387C(Obj22387C* self, u8* a1, f32 f0, f32 f1, u32 a2, u64 a3, u64 a4, u64 a5, u8* a6) __asm__("Fn_710022387C");

// 0x710022387C
u32 Fn_710022387C(Obj22387C* self, u8* a1, f32 f0, f32 f1, u32 a2, u64 a3, u64 a4, u64 a5, u8* a6) {
    alignas(16) u8 frame[0xA0];
    At<void*>(frame, 0x10) = self;
    u64 m106;
    u64 m96;
    u64 m98;
    u64 m105;
    u64 m117;
    u64 m148;
    bool m4;
    bool m102;
    bool m122;
    bool m147;
    bool m164;
    u64 m174;
    u64 m101;
    u64 m121;
    u64 m146;
    u64 m163;
    u64 m180;
    u64 m196;
    u64 m214;
    u64 m232;
    f32 m228;
    f32 m220;
    f32 m221;
    f32 m207;
    f32 m225;
    f32 m208;
    f32 m226;
    f32 m209;
    f32 m227;
    f32 m243;
    f32 m244;
    f32 m245;
    f32 m189;
    f32 m204;
    f32 m222;
    f32 m240;
    u64 m253;
    u64 m286;
    u64 m276;
    u64 m278;
    u64 m285;
    u64 m305;
    f32 m238;
    f32 m261;
    f32 m290;
    f32 m239;
    f32 m262;
    f32 m291;
    f32 m246;
    f32 m269;
    f32 m297;
    f32 m248;
    f32 m271;
    f32 m299;
    f32 m249;
    f32 m272;
    f32 m300;
    f32 m250;
    f32 m273;
    f32 m301;
    u64 m281;
    u64 m309;
    u64 m488;
    bool m184;
    bool m200;
    bool m218;
    bool m236;
    bool m257;
    bool m284;
    bool m312;
    bool m493;
    u64 m1;
    u64 m6;
    u64 m104;
    u64 m124;
    u64 m149;
    u64 m166;
    u64 m183;
    u64 m199;
    u64 m217;
    u64 m235;
    u64 m256;
    u64 m283;
    u64 m311;
    u64 m492;
    u64 m513;
    u64 m519;
    f32 m266;
    f32 m294;
    f32 m472;
    f32 m501;
    f32 m190;
    f32 m205;
    f32 m223;
    f32 m241;
    f32 m264;
    f32 m292;
    f32 m470;
    f32 m499;
    f32 m268;
    f32 m296;
    f32 m474;
    f32 m503;
    f32 m191;
    f32 m206;
    f32 m224;
    f32 m242;
    f32 m265;
    f32 m293;
    f32 m471;
    f32 m500;
    f32 m511;
    f32 m267;
    f32 m295;
    f32 m473;
    f32 m502;
    f32 m510;
    u64 m520;
    bool m5;
    bool m577;
    if ((u32)((u32)a3 + 0x1u) == 0) {
        goto tail0;
    }
    {
        EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, a3);
        if (!ent0) {
            goto tail0;
        } else {
            u64 v0 = (u64)ent0;
            u64 v3 = At<u64>((void*)v0, 0x20);
            if (v3 == 0) {
                m1 = v3;
                goto tail1;
            }
            u64 v4 = At<u64>((void*)v3, 0x90);
            u64 t4 = (u64)(v4 + 0x3ECFull);
            u32 v5 = (u32)At<u8>((void*)t4, 0x0);
            u32 v6 = (u32)At<u8>((void*)t4, 0x1);
            if ((v5 != 0x0u) ? v6 == 0x0u : 0) {
                u32 v7 = (u32)At<u8>((void*)v3, 0x1C);
                u32 t5 = (u32)(v7 & 0xF8u);
                bool t6 = (t5 == 0xD8u);
                m4 = 0x0;
                m6 = v3;
                m5 = t6;
                goto tail2;
            }
            m577 = 0x0;
            goto tail20;
        }
    }
    tail0:;
    {
        m1 = 0x0;
        goto tail1;
    }
    tail1:;
    {
        m4 = 0x1;
        m6 = m1;
        m5 = 0x0;
        goto tail2;
    }
    tail2:;
    {
        if (!((u32)((u32)a4 + 0x1u) == 0)) {
            u64 t7 = (u64)((u64)a4 & 0x1FFFFull);
            u64 t9 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t7];
            u64 v8 = At<u64>((void*)t9, 0x0);
            if (!(v8 == 0)) {
                u32 v9 = At<u32>((void*)v8, 0x18);
                if (!(v9 != (u32)a4)) {
                    u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                    u32 t10 = (u32)(v10 & 0x6u);
                    if (!(t10 != 0x2u)) {
                        u64 v11 = At<u64>((void*)v8, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        u32 r0 = ((u32 (*)(u64))v12)(v8);
                        if (!(r0 != 0xCEAFD99Cu)) {
                            u64 v13 = At<u64>(frame, 0x10);
                            u64 v14 = At<u64>((void*)v13, 0x20);
                            u64 v15 = At<u64>((void*)v14, 0xF0);
                            u64 v16 = (u64)(s32)At<u32>((void*)v14, 0xE8);
                            if ((u32)v16 == 0) {
                                m106 = v15;
                                m96 = v16;
                                m98 = v15;
                                m105 = v14;
                                m102 = m4;
                                m101 = v8;
                                m104 = m6;
                                goto tail3;
                            }
                            u64 t11 = (u64)(v16 << 2);
                            u64 l0 = v15;
                            u64 l1 = t11;
                            for (;;) {
                                u32 v17 = At<u32>((void*)l0, 0x0);
                                if (v17 == 0x97E16E10u) {
                                    m106 = v15;
                                    m96 = v16;
                                    m98 = l0;
                                    m105 = v14;
                                    m102 = m4;
                                    m101 = v8;
                                    m104 = m6;
                                    goto tail3;
                                } else {
                                    u64 t12 = (u64)(l1 - 0x4ull);
                                    if (l1 != 0x4ull) {
                                        u64 nl0 = (u64)((u64)l0 + 0x4);
                                        u64 nl1 = t12;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m117 = (u64)(u64)G_71013CE3C0;
                            m122 = m4;
                            m121 = v8;
                            m124 = m6;
                            goto tail4;
                        }
                    }
                }
            }
        }
        m577 = m5;
        goto tail20;
    }
    tail3:;
    {
        u64 t13 = (u64)&((f32*)(m106))[m96];
        u64 m107;
        if (m98 == t13) {
            m107 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v18 = At<u64>((void*)m105, 0xB0);
            u64 t14 = (u64)(m98 - m106);
            u64 t15 = (u64)(v18 + t14);
            m107 = t15;
        }
        m117 = m107;
        m122 = m102;
        m121 = m101;
        m124 = m104;
        goto tail4;
    }
    tail4:;
    {
        u32 v19 = At<u32>((void*)m117, 0x0);
        if ((u32)(v19 + 0x1u) == 0) {
            m164 = m122;
            m163 = m121;
            m166 = m124;
            goto tail6;
        } else {
            u64 t16 = (u64)((u64)v19 & 0x1FFFFull);
            u64 t18 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t16];
            u64 v20 = At<u64>((void*)t18, 0x0);
            if (v20 == 0) {
                m164 = m122;
                m163 = m121;
                m166 = m124;
                goto tail6;
            } else {
                u32 v21 = At<u32>((void*)v20, 0x18);
                if (v21 != v19) {
                    m164 = m122;
                    m163 = m121;
                    m166 = m124;
                    goto tail6;
                } else {
                    u32 v22 = (u32)At<u8>((void*)v20, 0x1C);
                    u32 t19 = (u32)(v22 & 0x6u);
                    if (t19 != 0x2u) {
                        m164 = m122;
                        m163 = m121;
                        m166 = m124;
                        goto tail6;
                    } else {
                        u64 v23 = At<u64>((void*)v20, 0x0);
                        u64 v24 = At<u64>((void*)v23, 0x10);
                        u32 r1 = ((u32 (*)(u64))v24)(v20);
                        if (r1 != 0x97E16E10u) {
                            m164 = m122;
                            m163 = m121;
                            m166 = m124;
                            goto tail6;
                        } else {
                            u64 v25 = At<u64>((void*)v20, 0x0);
                            u64 v26 = At<u64>((void*)v25, 0x10);
                            u32 r2 = ((u32 (*)(u64))v26)(v20);
                            if (r2 != 0x97E16E10u) {
                                m164 = m122;
                                m163 = m121;
                                m166 = m124;
                                goto tail6;
                            } else {
                                u8 t20 = __atomic_load_n((u8*)(G_710190F7C8), __ATOMIC_ACQUIRE);
                                if ((((u32)t20 >> 0) & 1) == 0) {
                                    u32 r3 = Fn___cxa_guard_acquire(G_710190F7C8);
                                    if (!(r3 == 0)) {
                                        Fn_memcpy(G_710190F798, (u64)(u64)G_71013C0168, 0x30);
                                        Fn___cxa_guard_release(G_710190F7C8);
                                    }
                                }
                                m148 = v20;
                                m147 = m122;
                                m146 = m121;
                                m149 = m124;
                                goto tail5;
                            }
                        }
                    }
                }
            }
        }
    }
    tail5:;
    {
        u32 v27 = (u32)At<u8>((void*)m148, 0x11C);
        void* m151;
        if (v27 != 0) {
            m151 = (u8*)m148 + 0xEC;
        } else {
            m151 = G_710190F798;
        }
        m174 = (u64)(u64)m151;
        m180 = m146;
        m184 = m147;
        m183 = m149;
        goto tail7;
    }
    tail6:;
    {
        u64 v28 = At<u64>(frame, 0x10);
        u64 v29 = At<u64>((void*)v28, 0x20);
        u64 v30 = At<u64>((void*)v29, 0x38);
        m174 = v30;
        m180 = m163;
        m184 = m164;
        m183 = m166;
        goto tail7;
    }
    tail7:;
    {
        Fn_memcpy((frame + 0x68), m174, 0x30);
        f32 v31 = At<f32>(frame, 0x74);
        f32 v32 = At<f32>(frame, 0x84);
        f32 v33 = At<f32>(frame, 0x94);
        u64 v34 = At<u64>((void*)m180, 0x98);
        if (!(v34 != 0)) {
            m196 = m180;
            m189 = v32;
            m200 = m184;
            m199 = m183;
            m190 = v31;
            m191 = v33;
            goto tail8;
        }
        u64 v35 = At<u64>((void*)v34, 0x0);
        u64 v36 = At<u64>((void*)m180, 0x20);
        u64 v37 = At<u64>((void*)v35, 0x18);
        new ((frame + 0x1C)) Result(((Result (*)(u64, void*, u64, u64, u64))v37)(v34, a1, v36, (u64)(u32)a5, 0x0));
        u32 v38 = (u32)At<u8>(frame, 0x28);
        if (v38 == 0) {
            m196 = m180;
            m189 = v32;
            m200 = m184;
            m199 = m183;
            m190 = v31;
            m191 = v33;
            goto tail8;
        }
        f32 v39 = At<f32>(frame, 0x1C);
        f32 v40 = At<f32>(frame, 0x20);
        f32 v41 = At<f32>(frame, 0x24);
        m214 = m180;
        m207 = v39;
        m208 = v40;
        m209 = v41;
        m204 = v32;
        m218 = m184;
        m217 = m183;
        m205 = v31;
        m206 = v33;
        goto tail9;
    }
    tail8:;
    {
        u64 v42 = At<u64>((void*)m196, 0x20);
        u64 v43 = At<u64>((void*)v42, 0x38);
        f32 v44 = At<f32>((void*)v43, 0x44);
        f32 v45 = At<f32>((void*)v43, 0x3C);
        f32 v46 = At<f32>((void*)v43, 0x40);
        m214 = m196;
        m207 = v45;
        m208 = v46;
        m209 = v44;
        m204 = m189;
        m218 = m200;
        m217 = m199;
        m205 = m190;
        m206 = m191;
        goto tail9;
    }
    tail9:;
    {
        u64 v47 = At<u64>((void*)m214, 0x30);
        f32 v48 = At<f32>((void*)v47, 0x8);
        f32 v49 = At<f32>((void*)v47, 0xC);
        f32 v50 = At<f32>((void*)v47, 0x10);
        if (!(v48 == 0.0f)) {
            m232 = m214;
            m228 = v49;
            m220 = v48;
            m221 = v50;
            m225 = m207;
            m226 = m208;
            m227 = m209;
            m222 = m204;
            m236 = m218;
            m235 = m217;
            m223 = m205;
            m224 = m206;
            goto tail10;
        }
        if (!(v49 == 0.0f)) {
            m232 = m214;
            m228 = v49;
            m220 = v48;
            m221 = v50;
            m225 = m207;
            m226 = m208;
            m227 = m209;
            m222 = m204;
            m236 = m218;
            m235 = m217;
            m223 = m205;
            m224 = m206;
            goto tail10;
        }
        if (!(v50 == 0.0f)) {
            m232 = m214;
            m228 = v49;
            m220 = v48;
            m221 = v50;
            m225 = m207;
            m226 = m208;
            m227 = m209;
            m222 = m204;
            m236 = m218;
            m235 = m217;
            m223 = m205;
            m224 = m206;
            goto tail10;
        }
        m243 = m207;
        m244 = m208;
        m245 = m209;
        m240 = m204;
        m253 = m214;
        m238 = v48;
        m239 = v50;
        m246 = v49;
        m248 = JUNK_S(4);
        m249 = JUNK_S(5);
        m250 = JUNK_S(6);
        m257 = m218;
        m256 = m217;
        m241 = m205;
        m242 = m206;
        goto tail11;
    }
    tail10:;
    {
        u64 v51 = At<u64>((void*)m232, 0x20);
        u64 v52 = At<u64>((void*)v51, 0x38);
        f32 v53 = At<f32>((void*)v52, 0x0);
        f32 v54 = At<f32>((void*)v52, 0x4);
        f32 t21 = m228 * v54;
        f32 v55 = At<f32>((void*)v52, 0x8);
        f32 t22 = __builtin_elementwise_fma(v53, m220, t21);
        f32 t23 = __builtin_elementwise_fma(v55, m221, t22);
        f32 v56 = At<f32>((void*)v52, 0x10);
        f32 v57 = At<f32>((void*)v52, 0x14);
        f32 t24 = m228 * v57;
        f32 v58 = At<f32>((void*)v52, 0x18);
        f32 t25 = __builtin_elementwise_fma(v56, m220, t24);
        f32 t26 = __builtin_elementwise_fma(v58, m221, t25);
        f32 v59 = At<f32>((void*)v52, 0x20);
        f32 v60 = At<f32>((void*)v52, 0x24);
        f32 t27 = m225 + t23;
        f32 t28 = m228 * v60;
        f32 t29 = __builtin_elementwise_fma(v59, m220, t28);
        f32 v61 = At<f32>((void*)v52, 0x28);
        f32 t30 = m226 + t26;
        f32 t31 = __builtin_elementwise_fma(v61, m221, t29);
        f32 t32 = m227 + t31;
        m243 = t27;
        m244 = t30;
        m245 = t32;
        m240 = m222;
        m253 = m232;
        m238 = t31;
        m239 = m221;
        m246 = v61;
        m248 = t26;
        m249 = v59;
        m250 = v60;
        m257 = m236;
        m256 = m235;
        m241 = m223;
        m242 = m224;
        goto tail11;
    }
    tail11:;
    {
        At<f32>(frame, 0x5C) = m243;
        At<f32>(frame, 0x60) = m244;
        At<f32>(frame, 0x64) = m245;
        At<f32>(frame, 0xC) = m240;
        if (!((((u32)a2 >> 0) & 1) == 0)) {
            u64 v62 = At<u64>((void*)m253, 0x20);
            u64 v63 = At<u64>((void*)v62, 0xF0);
            u64 v64 = (u64)(s32)At<u32>((void*)v62, 0xE8);
            if ((u32)v64 == 0) {
                m286 = v63;
                m276 = v64;
                m278 = v63;
                m285 = v62;
                m261 = m238;
                m262 = m239;
                m269 = m246;
                m271 = m248;
                m272 = m249;
                m273 = m250;
                m281 = m253;
                m284 = m257;
                m283 = m256;
                m266 = m243;
                m264 = m241;
                m268 = m245;
                m265 = m242;
                m267 = m244;
                goto tail12;
            }
            u64 t33 = (u64)(v64 << 2);
            u64 l2 = v63;
            u64 l3 = t33;
            for (;;) {
                u32 v65 = At<u32>((void*)l2, 0x0);
                if (v65 == 0x7240E1B9u) {
                    m286 = v63;
                    m276 = v64;
                    m278 = l2;
                    m285 = v62;
                    m261 = m238;
                    m262 = m239;
                    m269 = m246;
                    m271 = m248;
                    m272 = m249;
                    m273 = m250;
                    m281 = m253;
                    m284 = m257;
                    m283 = m256;
                    m266 = m243;
                    m264 = m241;
                    m268 = m245;
                    m265 = m242;
                    m267 = m244;
                    goto tail12;
                } else {
                    u64 t34 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        u64 nl3 = t34;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m305 = (u64)(u64)G_71013CE3C0;
            m290 = m238;
            m291 = m239;
            m297 = m246;
            m299 = m248;
            m300 = m249;
            m301 = m250;
            m309 = m253;
            m312 = m257;
            m311 = m256;
            m294 = m243;
            m292 = m241;
            m296 = m245;
            m293 = m242;
            m295 = m244;
            goto tail13;
        }
        m488 = m253;
        m493 = m257;
        m492 = m256;
        m472 = m243;
        m470 = m241;
        m474 = m245;
        m471 = m242;
        m473 = m244;
        goto tail14;
    }
    tail12:;
    {
        u64 t35 = (u64)&((f32*)(m286))[m276];
        u64 m287;
        if ((u8*)m278 == (u8*)t35) {
            m287 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v66 = At<u64>((void*)m285, 0xB0);
            u64 t36 = (u64)(m278 - m286);
            u64 t37 = (u64)(v66 + t36);
            m287 = t37;
        }
        m305 = m287;
        m290 = m261;
        m291 = m262;
        m297 = m269;
        m299 = m271;
        m300 = m272;
        m301 = m273;
        m309 = m281;
        m312 = m284;
        m311 = m283;
        m294 = m266;
        m292 = m264;
        m296 = m268;
        m293 = m265;
        m295 = m267;
        goto tail13;
    }
    tail13:;
    {
        u32 v67 = At<u32>((void*)m305, 0x0);
        f32 m449;
        f32 m451;
        f32 m450;
        if ((u32)(v67 + 0x1u) != 0) {
            u64 t38 = (u64)((u64)v67 & 0x1FFFFull);
            u64 t40 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t38];
            u64 v68 = At<u64>((void*)t40, 0x0);
            f32 m429;
            f32 m431;
            f32 m430;
            if (v68 == 0) {
                m429 = m294;
                m431 = m296;
                m430 = m295;
            } else {
                u32 v69 = At<u32>((void*)v68, 0x18);
                f32 m409;
                f32 m411;
                f32 m410;
                if (v69 != v67) {
                    m409 = m294;
                    m411 = m296;
                    m410 = m295;
                } else {
                    u32 v70 = (u32)At<u8>((void*)v68, 0x1C);
                    u32 t41 = (u32)(v70 & 0x6u);
                    f32 m389;
                    f32 m391;
                    f32 m390;
                    if (t41 != 0x2u) {
                        m389 = m294;
                        m391 = m296;
                        m390 = m295;
                    } else {
                        u64 v71 = At<u64>((void*)v68, 0x0);
                        u64 v72 = At<u64>((void*)v71, 0x10);
                        u32 r8 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v72)(v68, m290, m291, m297, JUNK_S(3), m299, m300, m301);
                        f32 m369;
                        f32 m371;
                        f32 m370;
                        if (r8 != 0x7240E1B9u) {
                            m369 = m294;
                            m371 = m296;
                            m370 = m295;
                        } else {
                            u64 v73 = At<u64>((void*)v68, 0x0);
                            u64 v74 = At<u64>((void*)v73, 0x10);
                            u32 r9 = ((u32 (*)(u64))v74)(v68);
                            f32 m351;
                            f32 m353;
                            f32 m352;
                            if (r9 != 0x7240E1B9u) {
                                m351 = m294;
                                m353 = m296;
                                m352 = m295;
                            } else {
                                u64 v75 = (u64)(s32)At<u32>((void*)v68, 0x1C0);
                                f32 m333;
                                f32 m335;
                                f32 m334;
                                if ((u32)v75 == 0) {
                                    m333 = m294;
                                    m335 = m296;
                                    m334 = m295;
                                } else {
                                    u64 v76 = At<u64>(frame, 0x10);
                                    u64 t42 = (u64)(v75 << 1);
                                    u64 v77 = At<u64>((void*)v68, 0x1C8);
                                    u64 v78 = At<u64>((void*)v76, 0x20);
                                    u64 v79 = At<u64>((void*)v78, 0x38);
                                    u64 v80 = At<u64>((void*)v68, 0x1B8);
                                    f32 v81 = At<f32>((void*)v79, 0x3C);
                                    f32 v82 = At<f32>((void*)v79, 0x40);
                                    f32 v83 = At<f32>((void*)v79, 0x44);
                                    u32 m323;
                                    f32 l4 = 3.4028234663852886e+38f;
                                    u64 l5 = v77;
                                    u64 l6 = t42;
                                    u64 l7 = 0xFFFF;
                                    for (;;) {
                                        u32 v84 = (u32)At<u16>((void*)l5, 0x0);
                                        u64 t43 = (u64)(v80 + (u64)(u64)(u32)v84 * (u64)(u64)(u32)0x30u);
                                        f32 v85 = At<f32>((void*)t43, 0xC);
                                        f32 v86 = At<f32>((void*)t43, 0x1C);
                                        f32 v87 = At<f32>((void*)t43, 0x2C);
                                        f32 t44 = v81 - v85;
                                        f32 t45 = v82 - v86;
                                        f32 t46 = v83 - v87;
                                        f32 t47 = t45 * t45;
                                        f32 t48 = __builtin_elementwise_fma(t44, t44, t47);
                                        f32 t49 = __builtin_elementwise_fma(t46, t46, t48);
                                        f32 t50 = (t49 < l4) ? t49 : l4;
                                        u32 t51 = (u32)((t49 < l4) ? v84 : (u32)l7);
                                        u64 t52 = (u64)(l6 - 0x2ull);
                                        if (l6 != 0x2ull) {
                                            f32 nl4 = t50;
                                            u64 nl5 = (u64)((u64)l5 + 0x2);
                                            u64 nl6 = t52;
                                            u64 nl7 = (u64)t51;
                                            l4 = nl4;
                                            l5 = nl5;
                                            l6 = nl6;
                                            l7 = nl7;
                                            continue;
                                        } else {
                                            m323 = t51;
                                            break;
                                        }
                                    }
                                    f32 m324;
                                    f32 m326;
                                    f32 m325;
                                    if ((u32)(0xFFFFu & (u32)~m323) == 0) {
                                        m324 = m294;
                                        m326 = m296;
                                        m325 = m295;
                                    } else {
                                        u32 v88 = At<u32>((void*)v68, 0x190);
                                        u64 t53 = (u64)((u64)m323 & 0xFFFFull);
                                        u64 t54 = (u64)(v80 + (u64)(u64)(u32)(u32)t53 * (u64)(u64)(u32)0x30u);
                                        u64 t55 = (u64)(((s32)v88 > (s32)(u32)(u16)m323) ? t54 : (u64)(u64)G_71013C0168);
                                        f32 v89 = At<f32>((void*)t55, 0xC);
                                        f32 v90 = At<f32>((void*)t55, 0x1C);
                                        f32 v91 = At<f32>((void*)t55, 0x2C);
                                        At<f32>(frame, 0x5C) = v89;
                                        At<f32>(frame, 0x60) = v90;
                                        At<f32>(frame, 0x64) = v91;
                                        m324 = v89;
                                        m326 = v91;
                                        m325 = v90;
                                    }
                                    m333 = m324;
                                    m335 = m326;
                                    m334 = m325;
                                }
                                m351 = m333;
                                m353 = m335;
                                m352 = m334;
                            }
                            m369 = m351;
                            m371 = m353;
                            m370 = m352;
                        }
                        m389 = m369;
                        m391 = m371;
                        m390 = m370;
                    }
                    m409 = m389;
                    m411 = m391;
                    m410 = m390;
                }
                m429 = m409;
                m431 = m411;
                m430 = m410;
            }
            m449 = m429;
            m451 = m431;
            m450 = m430;
        } else {
            m449 = m294;
            m451 = m296;
            m450 = m295;
        }
        m488 = m309;
        m493 = m312;
        m492 = m311;
        m472 = m449;
        m470 = m292;
        m474 = m451;
        m471 = m293;
        m473 = m450;
        goto tail14;
    }
    tail14:;
    {
        u64 v92 = At<u64>((void*)m488, 0x30);
        f32 v93 = At<f32>((void*)v92, 0xD8);
        f32 v94 = At<f32>((void*)v92, 0xD0);
        f32 v95 = At<f32>((void*)v92, 0xD4);
        f32 t56 = f1 - v95;
        f32 v96 = At<f32>(a6, 0x0);
        f32 v97 = At<f32>(a6, 0x4);
        f32 t57 = v93 + v96;
        f32 t58 = v93 + v97;
        At<f32>(frame, 0x4C) = t57;
        At<f32>(frame, 0x50) = t58;
        f32 t59 = (t56 >= 0.0f) ? t56 : 0.0f;
        f32 v98 = At<f32>(a6, 0x8);
        f32 v99 = At<f32>(a6, 0xC);
        f32 t60 = v93 + v99;
        f32 t61 = v93 + v98;
        At<f32>(frame, 0x54) = t61;
        At<f32>(frame, 0x58) = t60;
        u64 m496;
        if (!m493) {
            u64 v100 = At<u64>((void*)m492, 0x38);
            m496 = v100;
        } else {
            m496 = (u64)(u64)G_71013C0168;
        }
        m513 = m496;
        m519 = m488;
        m501 = m472;
        m499 = m470;
        m503 = m474;
        m500 = m471;
        m511 = t59;
        m502 = m473;
        m510 = v94;
        m520 = v92;
        goto tail15;
    }
    tail15:;
    {
        Fn_memcpy((frame + 0x1C), m513, 0x30);
        u32 v101 = (u32)At<u8>((void*)m519, 0x1C);
        u32 t62 = (u32)(v101 & 0xF8u);
        bool m550;
        if (t62 != 0xD8u) {
            m550 = 0x0;
        } else {
            f32 v102 = At<f32>(frame, 0xC);
            f32 t63 = m501 - m499;
            f32 t64 = m503 - m500;
            f32 t65 = m511 * m511;
            f32 t66 = m502 - v102;
            f32 t67 = t66 * t66;
            f32 t68 = __builtin_elementwise_fma(t63, t63, t67);
            f32 t69 = m510 + f0;
            f32 t70 = __builtin_elementwise_fma(t64, t64, t68);
            f32 t71 = t69 * t69;
            bool m542;
            if ((t70 <= t71) ? !(t70 >= t65) : 1) {
                m542 = 0x0;
            } else {
                u32 v103 = (u32)At<u8>((void*)m520, 0xDD);
                bool m534;
                if (v103 == 0) {
                    m534 = 0x1;
                } else {
                    bool r11 = Fn_71002458B0((frame + 0x4C), (frame + 0x68), (frame + 0x1C), (frame + 0x5C));
                    m534 = r11;
                }
                m542 = m534;
            }
            m550 = m542;
        }
        m577 = m550;
        goto tail20;
    }
    tail20:;
    u32 t72 = m577;
    return t72;
}
