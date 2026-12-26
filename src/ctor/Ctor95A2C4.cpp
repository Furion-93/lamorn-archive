// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
// Status M: MP4_EQUIV_STRICT_BYTES=1 equiv --real --no-step-in over tools/synth/Ctor95A2C4.py REAL-EQUAL,
// 100 % / 100 %; 20 of 24 mutants differ.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

struct Result {
    u8 mData[0x18];
};

extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
void Advance(u64, void*, u64, void*) __asm__("Fn_7100065950");
void Fn_7100105EE0(u64, void*, u32, void*) __asm__("Fn_7100105EE0");
Result Fn_7100152C68(u64, void*, void*, void*) __asm__("Fn_7100152C68");
Result Fn_7100734984(void*) __asm__("Fn_7100734984");
Result Fn_71008280B4(void*, void*, u32, void*) __asm__("Fn_71008280B4");
u64 Fn_71008280D0(void*, void*) __asm__("Fn_71008280D0");
void PushCopy(void*, u64, u64) __asm__("Fn_710095A5F4");
u64 Free(u64) __asm__("_Z4FreePv");
Result LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
void ReserveHeapPodElems71F37C(void*, u64) __asm__("_Z25ReserveHeapPodElems71F37CP12PodElemArrayILm48EEm");

struct Obj95A2C4 {
    u8 mPad00[0x1C];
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
    if ((self->mUnk1C & 0xF8u) == 0xD8u) {
        At<void*>(locC, 0x19C) = G_71017BDB50;
        new (locC + 0x164) Result(Fn_71008280B4(self, (u8*)a1 + 0x38, 0x6E8453BA, locC + 0x19C));
        new (locC + 0xFC) Result(Fn_7100734984(locC + 0x164));
        u8* v1 = At<u8*>(locC, 0x164);
        u64 v2 = (u64)(s32)At<u32>(v1, 0x10);
        u64 v3 = At<u64>(v1, 0x18);
        At<u8>(locC, 0xC4) = 0;
        At<u32>(locC, 0xCC) = 0xFFFFFFFF;
        At<u64>(locC, 0xD4) = 0;
        At<u64>(locC, 0xDC) = 0;
        At<u32>(locC, 0xF4) = 0xFFFFFFFF;
        u64 t1 = v3 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x30u;
        At<u64>(locC, 0xE4) = 0;
        At<u64>(locC, 0xEC) = 0;
        At<u64>(locC, 0x94) = t1;
        At<u64>(locC, 0x9C) = t1;
        At<void*>(locC, 0xA4) = (locC + 0x164);
        u64 r2 = Fn_71008280D0(locC + 0xFC, locC + 0x94);
        if (!((s32)(u32)r2 < (s32)1)) {
            u32 v4 = self->mUnk38;
            u64 m15;
            u64 m11;
            EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v4, 0x7240E1B9u);
            if (!ent0) {
                m11 = 0;  // cold
            } else {
                u64 m7;
                u64 m3 = (u64)ent0;
                m7 = m3;
                m11 = m7;
            }
            m15 = m11;
            At<u64>(locC, 0x84) = 0;
            At<u64>(locC, 0x8C) = 0;
            ReserveHeapPodElems71F37C(locC + 0x84, r2 & 0xFFFFFFFFull);
            new (locC + 0x1C) Result(Fn_7100734984(locC + 0x164));
            u64 v11 = At<u64>(locC, 0x24);
            if (At<u64>(locC, 0x1C) != v11) {
                u64 l0 = v11;
                for (;;) {
                    u32 v12 = At<u32>(locC, 0x7C);
                    u64 m21;
                    if ((u32)(v12 + 1) == 0) {
                        m21 = l0;
                    } else {
                        u8* t9 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v12 & 0x1FFFFull)]);
                        u8* v13 = At<u8*>(t9, 0);
                        u64 m20;
                        if (v13 == 0) {
                            m20 = l0;
                        } else {
                            u32 v14 = At<u32>(v13, 0x18);
                            u64 m19;
                            if (v14 != v12) {
                                m19 = l0;
                            } else {
                                u32 t10 = At<u8>(v13, 0x1C) & 6;
                                u64 m18;
                                if (t10 != 2) {
                                    m18 = l0;
                                } else {
                                    u8* v16 = At<u8*>(v13, 0x20);
                                    u64 m17;
                                    if (v16 == 0) {
                                        m17 = l0;
                                    } else {
                                        PushCopy(locC + 0x84, At<u64>(v16, 0x38), l0);
                                        m17 = At<u64>(locC, 0x24);
                                    }
                                    m18 = m17;
                                }
                                m19 = m18;
                            }
                            m20 = m19;
                        }
                        m21 = m20;
                    }
                    Advance(At<u64>(locC, 0x2C), locC + 0x1C, m21, locC + 0x34);
                    u64 v21 = At<u64>(locC, 0x24);
                    if (At<u64>(locC, 0x1C) == v21) {
                        break;
                    }
                    l0 = v21;
                }
            }
            new (locC + 0xC) Result(Fn_7100152C68(m15, a1, (u8*)a2 + 0x8, locC + 0x84));
            u64 v22 = At<u64>(locC, 0x14);
            u64 v23 = (u64)(s32)At<u32>(locC, 0xC);
            u64 m44;
            if ((u32)v23 == 0) {
                m44 = v22;
            } else {
                u64 l1 = v22;
                u8* l2 = (u8*)((u64)self);
                u64 l3 = v23 << 1;
                for (;;) {
                    u32 v24 = At<u16>(l1, 0);
                    u8* t12 = (u8*)((u64)(At<u8*>(l2, 0x48)) + ((u64)v24 << 2));
                    u32 v26 = At<u32>(t12, 0);
                    if (!((u32)(v26 + 1) == 0)) {
                        u8* t15 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v26 & 0x1FFFFull)]);
                        u64 v27 = At<u64>(t15, 0);
                        if (v27 != 0) {
                            if (At<u32>(v27, 0x18) == v26) {
                                if ((At<u8>(v27, 0x1C) & 6) == 2) {
                                    u64 r9 = ((u64 (*)(u64))VtableEntry(v27, 0x10))(v27);
                                    if ((u32)r9 == 0xD898656Du) {
                                        u8* v33 = At<u8*>(v27, 0x20);
                                        u32 v34 = At<u32>(m15, 0x190);
                                        u64 t17 = At<u64>(m15, 0x1B8) + (u64)(u32)v24 * (u64)(u32)0x30u;
                                        u8* v35 = At<u8*>(v33, 0x38);
                                        u8* t18 = (u8*)((u64)(((s32)v34 > (s32)v24) ? t17 : (u64)kIdentity));
                                        f32 v36 = At<f32>(t18, 0xC);
                                        f32 v37 = At<f32>(t18, 0x1C);
                                        f32 v38 = At<f32>(t18, 0x2C);
                                        At<u64>(loc0, 0) = At<u64>(v35, 0x3C);
                                        u32 v40 = At<u32>(v35, 0x44);
                                        At<f32>(locC, 0) = v36;
                                        At<f32>(locC, 0x4) = v37;
                                        At<f32>(locC, 0x8) = v38;
                                        At<u32>(loc0, 0x8) = v40;
                                        new (locC + 0x1C) Result(LookAt12CDEC(locC, loc0, G_71013BFA88, 1.9073486328125e-06f));
                                        Fn_7100105EE0(m15, a1, (u64)v24, locC + 0x1C);
                                    }
                                }
                            }
                        }
                    }
                    u64 t19 = l3 - 2;
                    if (l3 == 2) {
                        break;
                    }
                    l1 = (u64)l1 + 0x2;
                    l3 = t19;
                }
                m44 = At<u64>(locC, 0x14);
            }
            Free(m44);
            Free(At<u64>(locC, 0x8C));
        }
    }
}
