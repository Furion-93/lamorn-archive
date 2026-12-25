// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: MP4_EQUIV_STRICT_BYTES=1 equiv --real --no-step-in over tools/synth/Ctor95A2C4.py REAL-EQUAL,
// 100 % / 100 %; 20 of 24 mutants differ.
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

extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
void Fn_7100065950(u64, void*, u64, void*) __asm__("Fn_7100065950");
void Fn_7100105EE0(u64, void*, u32, void*) __asm__("Fn_7100105EE0");
Result Fn_7100152C68(u64, void*, void*, void*) __asm__("Fn_7100152C68");
Result Fn_7100734984(void*) __asm__("Fn_7100734984");
Result Fn_71008280B4(void*, void*, u32, void*) __asm__("Fn_71008280B4");
u64 Fn_71008280D0(void*, void*) __asm__("Fn_71008280D0");
void Fn_710095A5F4(void*, u64, u64) __asm__("Fn_710095A5F4");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
void Fn_ReserveHeapPodElems71F37C(void*, u64) __asm__("_Z25ReserveHeapPodElems71F37CP12PodElemArrayILm48EEm");

struct Obj95A2C4 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x1B];
    u32 mUnk38;  // 0x38
};

void Fn_710095A2C4(Obj95A2C4* self, u8* a1, u8* a2) __asm__("Fn_710095A2C4");

// 0x710095A2C4
void Fn_710095A2C4(Obj95A2C4* self, u8* a1, u8* a2) {
    // frame: entry sp - 0x210
    alignas(4) u8 locC[0x204];
    alignas(8) u8 loc0[0xC];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(t0 != 0xD8u)) {
        At<void*>(locC, 0x19C) = G_71017BDB50;
        new ((locC + 0x164)) Result(Fn_71008280B4(self, (u8*)a1 + 0x38, 0x6E8453BA, (locC + 0x19C)));
        new ((locC + 0xFC)) Result(Fn_7100734984((locC + 0x164)));
        u64 v1 = At<u64>(locC, 0x164);
        u64 v2 = (u64)(s32)At<u32>((void*)v1, 0x10);
        u64 v3 = At<u64>((void*)v1, 0x18);
        At<u8>(locC, 0xC4) = 0x0;
        At<u32>(locC, 0xCC) = 0xFFFFFFFF;
        At<u64>(locC, 0xD4) = 0x0;
        At<u64>(locC, 0xDC) = 0x0;
        At<u32>(locC, 0xF4) = 0xFFFFFFFF;
        u64 t1 = (u64)(v3 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x30u);
        At<u64>(locC, 0xE4) = 0x0;
        At<u64>(locC, 0xEC) = 0x0;
        At<u64>(locC, 0x94) = t1;
        At<u64>(locC, 0x9C) = t1;
        At<void*>(locC, 0xA4) = (locC + 0x164);
        u64 r2 = Fn_71008280D0((locC + 0xFC), (locC + 0x94));
        if (!((s32)(u32)r2 < (s32)0x1u)) {
            u32 v4 = self->mUnk38;
            u64 m15;
            u64 m11;
            EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v4, 0x7240E1B9u);
            if (!ent0) {
                m11 = 0x0;  // cold
            } else {
                u64 m7;
                u64 m3;
                u64 m0;
                u64 v5 = (u64)ent0;
                m0 = v5;
                m3 = m0;
                m7 = m3;
                m11 = m7;
            }
            m15 = m11;
            u64 t6 = (u64)(r2 & 0xFFFFFFFFull);
            At<u64>(locC, 0x84) = 0x0;
            At<u64>(locC, 0x8C) = 0x0;
            Fn_ReserveHeapPodElems71F37C((locC + 0x84), t6);
            new ((locC + 0x1C)) Result(Fn_7100734984((locC + 0x164)));
            u64 v10 = At<u64>(locC, 0x1C);
            u64 v11 = At<u64>(locC, 0x24);
            if (!(v10 == v11)) {
                u64 l0 = v11;
                for (;;) {
                    u32 v12 = At<u32>(locC, 0x7C);
                    u64 m21;
                    if ((u32)(v12 + 0x1u) == 0) {
                        m21 = l0;
                    } else {
                        u64 t7 = (u64)((u64)v12 & 0x1FFFFull);
                        u64 t9 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t7];
                        u64 v13 = At<u64>((void*)t9, 0x0);
                        u64 m20;
                        if (v13 == 0) {
                            m20 = l0;
                        } else {
                            u32 v14 = At<u32>((void*)v13, 0x18);
                            u64 m19;
                            if (v14 != v12) {
                                m19 = l0;
                            } else {
                                u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
                                u32 t10 = (u32)(v15 & 0x6u);
                                u64 m18;
                                if (t10 != 0x2u) {
                                    m18 = l0;
                                } else {
                                    u64 v16 = At<u64>((void*)v13, 0x20);
                                    u64 m17;
                                    if (v16 == 0) {
                                        m17 = l0;
                                    } else {
                                        u64 v17 = At<u64>((void*)v16, 0x38);
                                        Fn_710095A5F4((locC + 0x84), v17, l0);
                                        u64 v18 = At<u64>(locC, 0x24);
                                        m17 = v18;
                                    }
                                    m18 = m17;
                                }
                                m19 = m18;
                            }
                            m20 = m19;
                        }
                        m21 = m20;
                    }
                    u64 v19 = At<u64>(locC, 0x2C);
                    Fn_7100065950(v19, (locC + 0x1C), m21, (locC + 0x34));
                    u64 v20 = At<u64>(locC, 0x1C);
                    u64 v21 = At<u64>(locC, 0x24);
                    if (v20 != v21) {
                        l0 = v21;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            new ((locC + 0xC)) Result(Fn_7100152C68(m15, a1, (u8*)a2 + 0x8, (locC + 0x84)));
            u64 v22 = At<u64>(locC, 0x14);
            u64 v23 = (u64)(s32)At<u32>(locC, 0xC);
            u64 m44;
            if ((u32)v23 == 0) {
                m44 = v22;
            } else {
                u64 t11 = (u64)(v23 << 1);
                u64 l1 = v22;
                u64 l2 = (u64)(u64)self;
                u64 l3 = t11;
                for (;;) {
                    u32 v24 = (u32)At<u16>((void*)l1, 0x0);
                    u64 v25 = At<u64>((void*)l2, 0x48);
                    u64 t12 = (u64)((u8*)v25) + ((u64)v24 << 2);
                    u32 v26 = At<u32>((void*)t12, 0x0);
                    if (!((u32)(v26 + 0x1u) == 0)) {
                        u64 t13 = (u64)((u64)v26 & 0x1FFFFull);
                        u64 t15 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t13];
                        u64 v27 = At<u64>((void*)t15, 0x0);
                        if (!(v27 == 0)) {
                            u32 v28 = At<u32>((void*)v27, 0x18);
                            if (!(v28 != v26)) {
                                u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
                                u32 t16 = (u32)(v29 & 0x6u);
                                if (!(t16 != 0x2u)) {
                                    u64 v30 = At<u64>((void*)v27, 0x0);
                                    u64 v31 = At<u64>((void*)v30, 0x10);
                                    u64 r9 = ((u64 (*)(u64))v31)(v27);
                                    if (!((u32)r9 != 0xD898656Du)) {
                                        u64 v32 = At<u64>((void*)m15, 0x1B8);
                                        u64 v33 = At<u64>((void*)v27, 0x20);
                                        u32 v34 = At<u32>((void*)m15, 0x190);
                                        u64 t17 = (u64)(v32 + (u64)(u64)(u32)v24 * (u64)(u64)(u32)0x30u);
                                        u64 v35 = At<u64>((void*)v33, 0x38);
                                        u64 t18 = (u64)(((s32)v34 > (s32)v24) ? t17 : (u64)(u64)G_71013C0168);
                                        f32 v36 = At<f32>((void*)t18, 0xC);
                                        f32 v37 = At<f32>((void*)t18, 0x1C);
                                        f32 v38 = At<f32>((void*)t18, 0x2C);
                                        u64 v39 = At<u64>((void*)v35, 0x3C);
                                        At<u64>(loc0, 0x0) = v39;
                                        u32 v40 = At<u32>((void*)v35, 0x44);
                                        At<f32>(locC, 0x0) = v36;
                                        At<f32>(locC, 0x4) = v37;
                                        At<f32>(locC, 0x8) = v38;
                                        At<u32>(loc0, 0x8) = v40;
                                        new ((locC + 0x1C)) Result(Fn_LookAt12CDEC((locC + 0x0), (loc0 + 0x0), G_71013BFA88, 1.9073486328125e-06f));
                                        Fn_7100105EE0(m15, a1, (u64)v24, (locC + 0x1C));
                                    }
                                }
                            }
                        }
                    }
                    u64 t19 = (u64)(l3 - 0x2ull);
                    if (l3 != 0x2ull) {
                        u64 nl1 = (u64)((u64)l1 + 0x2);
                        u64 nl3 = t19;
                        l1 = nl1;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v41 = At<u64>(locC, 0x14);
                m44 = v41;
            }
            Fn_Free(m44);
            u64 v42 = At<u64>(locC, 0x8C);
            Fn_Free(v42);
        }
    }
}

