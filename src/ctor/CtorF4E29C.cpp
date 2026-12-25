// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

extern u8 G_71013CE3C4[] __asm__("g_71013CE3C4");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void _ZN12DamageSourceC2EjjPKjj(void*, u64, u64, void*, u32) __asm__("_ZN12DamageSourceC2E12EntityHandleS0_PKjj");
void _ZN12DamageResultD2Ev(void*) __asm__("_ZN12DamageResultD2Ev");
Result _ZN16CDamageComponent13ProcessDamageEP12StateContextRK12DamageSourceRK10DamageInfo(u64, void*, void*, void*) __asm__("_ZN16CDamageComponent13ProcessDamageEP12StateContextRK12DamageSourceRK10DamageInfo");
u64 Fn_7100791E20() __asm__("Fn_7100791E20");
void _ZN10DamageInfoC2EfiiRK15GameVariableRefS2_RK11DamageLists(void*, f32, s32, s32, u64, u64, void*) __asm__("_ZN10DamageInfoC2EfiiRK15GameVariableRefS2_RK11DamageLists");
u64 Fn_FindEntity67D918(u64, void*) __asm__("_Z16FindEntity67D918RK8ParamSetP11EntityWorld");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_ParamUserUnk18(void*) __asm__("_Z14ParamUserUnk18PK9ParamUser");
void Fn_b5_Object301C94(void*) __asm__("_ZN2b512Object301C94D1Ev");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjF4E29C {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x114];
    u32 mUnk130;  // 0x130
    u8 mPad134[0x9C];
    u64 mUnk1D0;  // 0x1D0
    u8 mPad1D8[0x33];
    u8 mUnk20B;  // 0x20B
    u8 mUnk20C;  // 0x20C
};

u64 InitF4E29C(ObjF4E29C* self, u8* a1, f32 f0);

// 0x7100F4E29C
u64 InitF4E29C(ObjF4E29C* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x820];
    u64 v0 = (u64)(s32)self->mUnk130;
    u64 m17;
    if ((u32)v0 == 0) {
        m17 = (u64)(u64)self;
    } else {
        u32 v1 = (u32)self->mUnk20C;
        u32 v2 = (u32)self->mUnk20B;
        At<void*>(frame, 0x7B8) = (u8*)a1 + 0x6F0260;
        u64 v3 = self->mUnk1D0;
        At<void*>(frame, 0x18) = (frame + 0x100);
        At<void*>(frame, 0x20) = (frame + 0x34);
        At<void*>(frame, 0x8) = (frame + 0x120);
        At<void*>(frame, 0x10) = (frame + 0xDC);
        u64 t0 = (u64)(v0 << 2);
        u64 m15;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v3;
        u64 l3 = t0;
        for (;;) {
            u32 v4 = At<u32>((void*)l2, 0x0);
            u64 m14;
            u64 m13;
            EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v4);
            if (!ent0) {
                m13 = l1;
            } else {
                u64 m12;
                u64 m11;
                u64 v5 = (u64)ent0;
                u64 v8 = At<u64>((void*)v5, 0x20);
                u64 m10;
                if (v8 == 0) {
                    m10 = v8;
                } else {
                    u64 m9;
                    if (v1 != v2) {
                        u64 v9 = At<u64>(frame, 0x7B8);
                        u64 v10 = At<u64>((void*)v8, 0x90);
                        u32 v11 = (u32)self->mUnk20B;
                        u64 v12 = At<u64>((void*)v9, 0x0);
                        u32 v13 = At<u32>((void*)v10, 0xC);
                        u64 v14 = At<u64>((void*)v12, 0x0);
                        u32 v15 = At<u32>((void*)v14, 0xC);
                        u64 m6;
                        if (v11 == 0) {
                            u64 m2;
                            if (v13 != v15) {
                                u64 r0 = Fn_FindEntity67D918(v8, a1);  // warm 1
                                u64 m0;  // warm 1
                                if (r0 == 0) {  // warm 1
                                    m0 = r0;
                                } else {  // warm 1
                                    u32 v16 = self->mUnk18;
                                    u64 r1 = Fn_ParamUserUnk18(self);
                                    u32 v17 = At<u32>((void*)r1, 0x0);
                                    _ZN12DamageSourceC2EjjPKjj((frame + 0x5D8), (u64)v16, (u64)v17, G_71013CE3C4, 0x0);
                                    u64 r3 = Fn_7100791E20();
                                    u64 r4 = Fn_71001CFE90();
                                    Fn_memset((frame + 0x28), 0x0, 0xF8);
                                    u64 v18 = At<u64>(frame, 0x18);
                                    At<u64>((void*)v18, 0x0) = 0x0;
                                    At<u64>((void*)v18, 0x8) = 0x0;
                                    u64 v19 = At<u64>(frame, 0x20);
                                    At<u64>(frame, 0xC8) = v19;
                                    u64 v20 = At<u64>(frame, 0x10);
                                    At<u64>(frame, 0x110) = v20;
                                    u64 v21 = At<u64>(frame, 0x8);
                                    At<u64>((void*)v21, 0x0) = 0x0;
                                    At<u64>((void*)v21, 0x8) = 0x0;
                                    _ZN10DamageInfoC2EfiiRK15GameVariableRefS2_RK11DamageLists((frame + 0x130), 1.0f, 0x5, 0x9, r3, r4, (frame + 0x28));
                                    new ((frame + 0x670)) Result(_ZN16CDamageComponent13ProcessDamageEP12StateContextRK12DamageSourceRK10DamageInfo(r0, a1, (frame + 0x5D8), (frame + 0x130)));
                                    _ZN12DamageResultD2Ev((frame + 0x670));
                                    Fn_b5_Object301C94((frame + 0x130));
                                    u64 v22 = At<u64>(frame, 0x108);
                                    Fn_Free(v22);
                                    u64 v23 = At<u64>(frame, 0xC0);
                                    Fn_Free(v23);
                                    u64 v24 = At<u64>(frame, 0x658);
                                    u64 r12 = Fn_Free(v24);
                                    m0 = r12;
                                }
                                m2 = m0;  // warm 1
                            } else {
                                m2 = v8;
                            }
                            m6 = m2;
                        } else {
                            u64 m5;
                            if (v13 == v15) {
                                u64 r13 = Fn_FindEntity67D918(v8, a1);
                                u64 m3;
                                if (r13 == 0) {
                                    m3 = r13;
                                } else {
                                    u32 v25 = self->mUnk18;
                                    u64 r14 = Fn_ParamUserUnk18(self);
                                    u32 v26 = At<u32>((void*)r14, 0x0);
                                    _ZN12DamageSourceC2EjjPKjj((frame + 0x5D8), (u64)v25, (u64)v26, G_71013CE3C4, 0x0);
                                    u64 r16 = Fn_7100791E20();
                                    u64 r17 = Fn_71001CFE90();
                                    Fn_memset((frame + 0x28), 0x0, 0xF8);
                                    u64 v27 = At<u64>(frame, 0x18);
                                    At<u64>((void*)v27, 0x0) = 0x0;
                                    At<u64>((void*)v27, 0x8) = 0x0;
                                    u64 v28 = At<u64>(frame, 0x20);
                                    At<u64>(frame, 0xC8) = v28;
                                    u64 v29 = At<u64>(frame, 0x10);
                                    At<u64>(frame, 0x110) = v29;
                                    u64 v30 = At<u64>(frame, 0x8);
                                    At<u64>((void*)v30, 0x0) = 0x0;
                                    At<u64>((void*)v30, 0x8) = 0x0;
                                    _ZN10DamageInfoC2EfiiRK15GameVariableRefS2_RK11DamageLists((frame + 0x130), 1.0f, 0x5, 0x9, r16, r17, (frame + 0x28));
                                    new ((frame + 0x670)) Result(_ZN16CDamageComponent13ProcessDamageEP12StateContextRK12DamageSourceRK10DamageInfo(r13, a1, (frame + 0x5D8), (frame + 0x130)));
                                    _ZN12DamageResultD2Ev((frame + 0x670));
                                    Fn_b5_Object301C94((frame + 0x130));
                                    u64 v31 = At<u64>(frame, 0x108);
                                    Fn_Free(v31);
                                    u64 v32 = At<u64>(frame, 0xC0);
                                    Fn_Free(v32);
                                    u64 v33 = At<u64>(frame, 0x658);
                                    u64 r25 = Fn_Free(v33);
                                    m3 = r25;
                                }
                                m5 = m3;
                            } else {
                                m5 = v8;
                            }
                            m6 = m5;
                        }
                        m9 = m6;
                    } else {
                        u64 r26 = Fn_FindEntity67D918(v8, a1);
                        u64 m7;
                        if (r26 == 0) {
                            m7 = r26;
                        } else {
                            u32 v34 = self->mUnk18;
                            u64 r27 = Fn_ParamUserUnk18(self);
                            u32 v35 = At<u32>((void*)r27, 0x0);
                            _ZN12DamageSourceC2EjjPKjj((frame + 0x5D8), (u64)v34, (u64)v35, G_71013CE3C4, 0x0);
                            u64 r29 = Fn_7100791E20();
                            u64 r30 = Fn_71001CFE90();
                            Fn_memset((frame + 0x28), 0x0, 0xF8);
                            u64 v36 = At<u64>(frame, 0x18);
                            At<u64>((void*)v36, 0x0) = 0x0;
                            At<u64>((void*)v36, 0x8) = 0x0;
                            u64 v37 = At<u64>(frame, 0x20);
                            At<u64>(frame, 0xC8) = v37;
                            u64 v38 = At<u64>(frame, 0x10);
                            At<u64>(frame, 0x110) = v38;
                            u64 v39 = At<u64>(frame, 0x8);
                            At<u64>((void*)v39, 0x0) = 0x0;
                            At<u64>((void*)v39, 0x8) = 0x0;
                            _ZN10DamageInfoC2EfiiRK15GameVariableRefS2_RK11DamageLists((frame + 0x130), 1.0f, 0x5, 0x9, r29, r30, (frame + 0x28));
                            new ((frame + 0x670)) Result(_ZN16CDamageComponent13ProcessDamageEP12StateContextRK12DamageSourceRK10DamageInfo(r26, a1, (frame + 0x5D8), (frame + 0x130)));
                            _ZN12DamageResultD2Ev((frame + 0x670));
                            Fn_b5_Object301C94((frame + 0x130));
                            u64 v40 = At<u64>(frame, 0x108);
                            Fn_Free(v40);
                            u64 v41 = At<u64>(frame, 0xC0);
                            Fn_Free(v41);
                            u64 v42 = At<u64>(frame, 0x658);
                            u64 r38 = Fn_Free(v42);
                            m7 = r38;
                        }
                        m9 = m7;
                    }
                    m10 = m9;
                }
                m11 = m10;
                m12 = m11;
                m13 = m12;
            }
            m14 = m13;
            u64 t5 = (u64)(l3 - 0x4ull);
            if (l3 != 0x4ull) {
                u64 nl1 = m14;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                u64 nl3 = t5;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m15 = m14;
                break;
            }
        }
        m17 = m15;
    }
    return m17;
}
