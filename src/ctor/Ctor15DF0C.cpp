// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M: equiv --real REAL-EQUAL with hand-made states (tools/synth/Ctor15DF0C.py), 92 % / 90 % covered, 480
// states, no notes; --mutate 32: 27 of the 30 executed mutants are noticed (23 differ, 4 weak). The others: +0x5E0 moves
// the address of a local that a stub gets, +0x2D20 skips to another round of an atomic loop, +0x7B4 drops a zero of a
// state block that is not compared. The function returns nothing (the draft's leftover x0 is gone).
//   tools/synthsnap.py 0x710015DF0C tools/synth/Ctor15DF0C.py
//   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_VCALL_ARITY=8:0
//   MP4_EQUIV_POINTEE_AT=0x71000239C4=0x30,0x710006DEC0=0x110,0x71001609D8=0x40
//   MP4_EQUIV_ARITY=0x7100002A38=1:0,0x71000227C0=3:0,0x71000239C4=2:0,0x710004A314=2:0,0x710004A820=2:0,0x710006DEC0=2:0,0x710013003C=2:0,0x7100160830=2:0,0x71001608F4=2:0,0x7100160978=2:0,0x71001609D8=2:0,0x7100160A3C=2:0,0x7100160AA0=2:0,0x7100160B10=8:0,0x7100160C30=1:0,0x7100160D20=1:0,0x7100160D6C=0:0,0x7100160E3C=2:0,0x7100160EF4=4:0,0x7100161064=5:0,0x7100161240=3:0,0x71001614CC=2:0,0x71001616C0=1:0,0x7100161A20=2:0,0x7100161D48=6:0,0x71001624B0=0:0,0x7100162668=3:0,0x71001627B0=8:0,0x7100165ABC=4:0,0x7100166740=3:0,0x710016973C=0:0,0x7100169C10=2:0,0x7100169ED8=2:0,0x710016BEC0=2:0,0x710016C0F0=1:0,0x710016C19C=1:0,0x710016C2B4=1:0,0x710016C33C=1:0,0x710016CE78=2:0,0x710016CFE4=8:0,0x7100D5ABDC=2:1,0x71008C5330=1:0,0x71000033F0=1:0,0x7100004BE0=1:0,0x71009982A0=3:0,0x7100004C48=2:0,0x7100004C5C=2:0,0x7100005298=2:0
//   tools/equiv.py 0x710015DF0C --real --no-step-in --max-insns 60000 --max-calls 900
// Stack arguments: the original passes 3 to _Z10Init1627B0P9Obj1627B0mPhmS1_S1_mmmS1_m; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE6AC[] __asm__("g_71013BE6AC") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEF94[] __asm__("g_71013BEF94") __attribute__((aligned(4)));
extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern u8 G_71013C2D38[] __asm__("g_71013C2D38");
extern u8 G_71013C3324[] __asm__("g_71013C3324");
extern u8 G_7101782E58[] __asm__("g_7101782E58");
extern u8 G_7101782EC8[] __asm__("g_7101782EC8");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_7101822F88[] __asm__("g_7101822F88") __attribute__((aligned(8)));
extern u8 G_71018238F8[] __asm__("g_71018238F8") __attribute__((aligned(8)));
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern u8 G_710182C000[] __asm__("g_710182C000");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u64 G_710182EFA0 __asm__("g_710182EFA0");
extern u64 G_710182EFA8 __asm__("g_710182EFA8");
extern u32 G_710182EFB0 __asm__("g_710182EFB0");
extern u64 G_710182FB28 __asm__("g_710182FB28");
extern u8 G_7101832000[] __asm__("g_7101832000");
extern u8 G_7101832A28[] __asm__("g_7101832A28") __attribute__((aligned(8)));
extern u8 G_7101832A34[] __asm__("g_7101832A34") __attribute__((aligned(4)));
void Fn_710004A314(u64, void*) __asm__("Fn_710004A314");
Floats4f Fn_710004A820(u64, void*) __asm__("Fn_710004A820");
void Fn_710013003C(u64, u64) __asm__("Fn_710013003C");
Floats4f Fn_7100160830(void*, u64) __asm__("Fn_7100160830");
void Fn_7100160978(void*, void*) __asm__("Fn_7100160978");
Floats4f Fn_71001609D8(u64, void*) __asm__("Fn_71001609D8");
Floats4f Fn_7100160A3C(u64, void*) __asm__("Fn_7100160A3C");
Result Fn_7100160B10(void*, u64, u64, u64, u64, void*, u64, void*) __asm__("Fn_7100160B10");
Result Fn_7100160C30(void*) __asm__("Fn_7100160C30");
Result Fn_7100160D20(void*) __asm__("Fn_7100160D20");
u64 Fn_7100160D6C(u64) __asm__("Fn_7100160D6C");
Floats4f Fn_7100161064(void*, void*, void*, void*, void*) __asm__("Fn_7100161064");
Pair2 Fn_71001614CC(u64, void*) __asm__("Fn_71001614CC");
Pair2 Fn_7100161A20(void*, void*) __asm__("Fn_7100161A20");
u64 Fn_71001627B0(void*, u64, u64, u64, u64, void*, void*, void*, u64, u64, u64) __asm__("Fn_71001627B0");
Result Fn_7100166740(void*, void*, u64) __asm__("Fn_7100166740");
Result Fn_710016973C(void*) __asm__("Fn_710016973C");
void Fn_7100169C10(u64, void*) __asm__("Fn_7100169C10");
u64 Fn_7100169ED8(void*, void*) __asm__("Fn_7100169ED8");
Floats4f Fn_710016BEC0(void*, u64) __asm__("Fn_710016BEC0");
f32 Fn_710016C19C(void*) __asm__("Fn_710016C19C");
Floats4f Fn_710016C2B4(u64, u64) __asm__("Fn_710016C2B4");
Floats4f Fn_710016C33C(u64, u64, f32, f32, f32, f32) __asm__("Fn_710016C33C");
Result Fn_710016CFE4(u64, u64, u64, u64, u64, u64, void*, void*) __asm__("Fn_710016CFE4");
Floats4f Fn_7100D5ABDC(void*, void*, f32) __asm__("Fn_7100D5ABDC");
void Fn_FloatArray1608F4_C2ERKS_(void*, void*) __asm__("_ZN16FloatArray1608F4C2ERKS_");
Floats4f Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_Init160EF4(u64, u64, u64, u64) __asm__("_Z10Init160EF4P9Obj160EF4mPhm");
Floats4f Fn_Init161240(u64, void*, void*) __asm__("_Z10Init161240P9Obj161240PhS1_f");
u64 Fn_Init161D48(void*, void*, void*, u64, void*, u64) __asm__("_Z10Init161D48P9Obj161D48PhmS1_mm");
Result Fn_Init1624B0() __asm__("_Z10Init1624B0P9Obj1624B0");
Floats4f Fn_Init162668(void*, void*, void*) __asm__("_Z10Init162668P9Obj162668mPh");
void Fn_Init165ABC(u64, u64, u64, u64) __asm__("_Z10Init165ABCP9Obj165ABCmPhm");
Floats4f Fn_Init16C0F0(void*) __asm__("_Z10Init16C0F0P9Obj16C0F0");
Floats4f Fn_PushMaybeOwned(u64, void*) __asm__("_Z14PushMaybeOwnedP12PolicyVectorI13MaybeOwnedPtr16HeapInlinePolicyEOS0_");
Floats4f Fn_RenderDrawContext_SetStates(u64, void*) __asm__("_ZN17RenderDrawContext9SetStatesEPK16RenderStateBlock");
Pair2 Fn_ReserveHeapSharedInline(void*, u64) __asm__("_Z23ReserveHeapSharedInlineP12PolicyVectorI10TSharedPtrIvE16HeapInlinePolicyEm");
Floats4f Fn_ReservePodElems160E3C(void*, u64) __asm__("_Z21ReservePodElems160E3CP12PodElemArrayILm336EEm");
void Fn_ResourceBindingSet_D1Ev(void*) __asm__("_ZN18ResourceBindingSetD1Ev");
Floats4f Fn_ViewTransforms_SetView(u64, void*) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
Floats4f Fn_memcpy(u64, u64, u64) __asm__("memcpy");
Floats4f Fn_memset(void*, int, u64) __asm__("memset");
f32 Fn_tanf(f32) __asm__("tanf");

struct Obj15DF0C {
    u8 mData[1];
};

void Init15DF0C(Obj15DF0C* self, u64 a1, u8* a2, u8* a3, u64 a4, u64 a5, u64 a6, u8* a7, u32 a8, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710015DF0C
void Init15DF0C(Obj15DF0C* self, u64 a1, u8* a2, u8* a3, u64 a4, u64 a5, u64 a6, u8* a7, u32 a8, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 loc0[0x170];
    alignas(16) u8 loc170[0x4F0];
    u64 v0 = At<u64>(a2, 0xB0);
    At<u64>(loc0, 0x98) = a6;
    At<u64>(loc0, 0x148) = a4;
    At<u64>(loc0, 0x158) = a1;
    u64 t0 = (u64)(v0 + 0x1084ull);
    At<void*>(loc170, 0x468) = self;
    u32 v1 = (u32)At<u8>((void*)t0, 0x0);
    if (v1 != 0) {
        goto tail0;
    }
    {
        f32 v2 = At<f32>((void*)v0, 0x10A8);
        f32 m0;
        u64 m1593;
        if (!(v2 == 0.0f)) {
            m0 = v2;
            goto tail1;
        } else {
            f32 v3 = At<f32>((void*)v0, 0x10AC);
            if (!(v3 == 0.0f)) {
                m0 = v3;
                goto tail1;
            } else {
                f32 v4 = At<f32>((void*)v0, 0x10B0);
                if (v4 == 0.0f) {
                    f32 v5 = At<f32>((void*)v0, 0x10B8);
                    if (!(v5 == 0.0f)) {
                        m0 = v5;
                        goto tail1;
                    } else {
                        f32 v6 = At<f32>((void*)v0, 0x10BC);
                        if (!(v6 == 0.0f)) {
                            m0 = v6;
                            goto tail1;
                        } else {
                            f32 v7 = At<f32>((void*)v0, 0x10C0);
                            if (!(v7 == 0.0f)) {
                                m0 = v7;
                                goto tail1;
                            } else {
                                f32 v8 = At<f32>((void*)v0, 0x10D8);
                                if (!(v8 == 0.0f)) {
                                    m0 = v8;
                                    goto tail1;
                                } else {
                                    f32 v9 = At<f32>((void*)v0, 0x10DC);
                                    if (!(v9 == 0.0f)) {
                                        m0 = v9;
                                        goto tail1;
                                    } else {
                                        f32 v10 = At<f32>((void*)v0, 0x10E0);
                                        if (!(v10 == 0.0f)) {
                                            m0 = v10;
                                            goto tail1;
                                        } else {
                                            f32 v11 = At<f32>((void*)v0, 0x5C);
                                            if (!(v11 == 0.0f)) {
                                                m0 = v11;
                                                goto tail1;
                                            } else {
                                                f32 v12 = At<f32>((void*)v0, 0x60);
                                                if (!(v12 == 0.0f)) {
                                                    m0 = v12;
                                                    goto tail1;
                                                } else {
                                                    f32 v13 = At<f32>((void*)v0, 0x64);
                                                    if (!(v13 == 0.0f)) {
                                                        m0 = v13;
                                                        goto tail1;
                                                    } else {
                                                        f32 v14 = At<f32>((void*)v0, 0x68);
                                                        if (!(v14 == 1.0f)) {
                                                            m0 = v14;
                                                            goto tail1;
                                                        } else {
                                                            u32 v15 = At<u32>((void*)v0, 0x0);
                                                            if (v15 != 0) {
                                                                m0 = v14;
                                                                goto tail1;
                                                            } else {
                                                                u32 v16 = (u32)At<u8>((void*)t0, 0x3);
                                                                if (v16 == 0) {
                                                                    goto tail0;
                                                                } else {
                                                                    u32 v17 = (u32)At<u8>((void*)t0, 0x2);
                                                                    if (v17 != 0) {
                                                                        m0 = v14;
                                                                        goto tail1;
                                                                    } else {
                                                                        goto tail0;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    m0 = v4;
                    goto tail1;
                }
            }
        }
        tail1:;
        {
            u32 v18 = (u32)At<u8>((void*)t0, 0x1);
            u64 m1570;
            if (v18 != 0) {
                goto tail17;
            }
            {
                u32 v19 = (u32)At<u8>(a3, 0x79);
                if (((v19 >> 3) & 1) != 0) {
                    goto tail17;
                }
                u64 v20 = At<u64>(loc170, 0x468);
                At<u64>(loc170, 0xB8) = 0x10000;
                At<u64>(loc170, 0xC0) = 0x10000;
                u64 v21 = At<u64>(loc0, 0x158);
                At<u64>(loc170, 0x168) = 0x10000;
                At<u64>(loc170, 0x170) = 0x10000;
                At<u64>(loc170, 0x218) = 0x10000;
                u64 v22 = (u64)(s32)At<u32>((void*)v20, 0x550);
                At<u64>(loc170, 0x220) = 0x10000;
                u64 v23 = At<u64>((void*)v20, 0x558);
                At<u64>(loc170, 0xB0) = 0x0;
                At<void*>(loc170, 0xC8) = (loc170 + 0xB0);
                At<u64>(loc170, 0xD0) = 0x0;
                At<u64>(loc170, 0xD8) = 0x0;
                At<void*>(loc170, 0xE0) = (loc170 + 0xB0);
                At<u64>(loc170, 0xE8) = 0x0;
                At<u64>(loc170, 0xF0) = 0x0;
                At<void*>(loc170, 0xF8) = (loc170 + 0xB0);
                At<u64>(loc170, 0x100) = 0x0;
                At<u64>(loc170, 0x108) = 0x0;
                At<void*>(loc170, 0x110) = (loc170 + 0xB0);
                At<u64>(loc170, 0x118) = 0x0;
                At<u64>(loc170, 0x120) = 0x0;
                At<void*>(loc170, 0x128) = (loc170 + 0xB0);
                At<u64>(loc170, 0x138) = 0x0;
                At<u64>(loc170, 0x130) = 0x0;
                At<u8>(loc170, 0x158) = 0x0;
                At<u64>(loc170, 0x150) = 0x0;
                At<void*>(loc170, 0x140) = (loc170 + 0xB0);
                At<u64>(loc170, 0x148) = 0x0;
                At<u64>(loc170, 0x160) = 0x0;
                At<void*>(loc170, 0x178) = (loc170 + 0x160);
                At<u64>(loc170, 0x180) = 0x0;
                At<u64>(loc170, 0x188) = 0x0;
                At<void*>(loc170, 0x190) = (loc170 + 0x160);
                At<u64>(loc170, 0x198) = 0x0;
                At<u64>(loc170, 0x1A0) = 0x0;
                At<void*>(loc170, 0x1A8) = (loc170 + 0x160);
                At<u64>(loc170, 0x1B0) = 0x0;
                At<u64>(loc170, 0x1B8) = 0x0;
                At<void*>(loc170, 0x1C0) = (loc170 + 0x160);
                At<u64>(loc170, 0x1C8) = 0x0;
                At<u64>(loc170, 0x1D0) = 0x0;
                At<void*>(loc170, 0x1D8) = (loc170 + 0x160);
                At<u64>(loc170, 0x1E8) = 0x0;
                At<u64>(loc170, 0x1E0) = 0x0;
                At<u8>(loc170, 0x208) = 0x0;
                At<u64>(loc170, 0x200) = 0x0;
                At<void*>(loc170, 0x1F0) = (loc170 + 0x160);
                At<u64>(loc170, 0x1F8) = 0x0;
                At<u64>(loc170, 0x210) = 0x0;
                At<void*>(loc170, 0x228) = (loc170 + 0x210);
                At<u64>(loc170, 0x230) = 0x0;
                At<u64>(loc170, 0x238) = 0x0;
                At<void*>(loc170, 0x240) = (loc170 + 0x210);
                At<u64>(loc170, 0x248) = 0x0;
                At<u64>(loc170, 0x250) = 0x0;
                At<void*>(loc170, 0x258) = (loc170 + 0x210);
                At<u64>(loc170, 0x268) = 0x0;
                At<u64>(loc170, 0x260) = 0x0;
                At<void*>(loc170, 0x270) = (loc170 + 0x210);
                At<u64>(loc170, 0x278) = 0x0;
                At<u64>(loc170, 0x280) = 0x0;
                At<void*>(loc170, 0x288) = (loc170 + 0x210);
                At<u64>(loc170, 0x298) = 0x0;
                At<u64>(loc170, 0x290) = 0x0;
                At<u8>(loc170, 0x2B8) = 0x0;
                At<u64>(loc170, 0x2B0) = 0x0;
                At<void*>(loc170, 0x2A0) = (loc170 + 0x210);
                At<u64>(loc170, 0x2A8) = 0x0;
                At<u64>(loc170, 0xA8) = 0x0;
                At<u64>(loc170, 0xA0) = 0x0;
                At<u64>(loc170, 0x2C0) = v23;
                At<u64>(loc170, 0x2C8) = v22;
                Floats4f r0 = Fn_Init161240(v21, a2, (loc170 + 0x2C0));
                u64 v24 = At<u64>((void*)v20, 0x558);
                u64 v25 = (u64)(s32)At<u32>((void*)v20, 0x550);
                u32 v26 = (u32)At<u8>((void*)v20, 0x0);
                At<u64>(loc170, 0x2C0) = v24;
                At<u64>(loc170, 0x2C8) = v25;
                u64 r1 = Fn_Init161D48((loc170 + 0xB0), a2, a3, a5, (loc170 + 0x2C0), (u64)v26);
                u32 v27 = At<u32>(loc170, 0x230);
                void* m15;
                u64 m13;
                if (v27 != 0) {
                    At<u32>(loc170, 0x2C0) = 0x0;
                    At<u32>(loc170, 0x324) = 0x0;
                    At<u8>(loc170, 0x388) = 0x0;
                    Floats4f r2 = Fn_memset((loc170 + 0x390), 0x0, 0x50);
                    At<u64>(loc170, 0x3E4) = 0x0;
                    At<u32>(loc170, 0x3EC) = 0x3;
                    u64 v28 = At<u64>(loc170, 0x468);
                    At<u8>(loc170, 0x3E2) = 0x1;
                    u32 v29 = (u32)At<u16>((void*)v28, 0x548);
                    At<u16>(loc170, 0x3E0) = (u16)v29;
                    Floats4f r3 = Fn_Init162668(a2, (loc170 + 0x2C0), (loc170 + 0xA0));
                    u64 xj3_0 = JUNK_X(0);
                    u32 v30 = At<u32>(loc170, 0xA0);
                    u64 m6;
                    if (v30 != 0) {
                        m6 = xj3_0;
                    } else {
                        u64 r4 = Fn_7100169ED8((loc170 + 0xB0), (loc170 + 0x210));
                        At<u32>(loc170, 0x2A8) = 0x0;
                        At<u32>(loc170, 0x230) = 0x0;
                        At<u32>(loc170, 0x248) = 0x0;
                        At<u32>(loc170, 0x260) = 0x0;
                        At<u32>(loc170, 0x278) = 0x0;
                        At<u32>(loc170, 0x290) = 0x0;
                        At<u8>(loc170, 0x2B8) = 0x0;
                        m6 = r4;
                    }
                    m15 = (loc170 + 0x3E4);
                    m13 = m6;
                } else {
                    m15 = (loc170 + 0x2C0);
                    m13 = r1;
                }
                u32 v31 = At<u32>(loc170, 0x148);
                At<void*>(loc0, 0x160) = a2;
                At<u64>(loc0, 0x168) = a5;
                At<void*>(loc0, 0x150) = a3;
                u32 m17;
                if (v31 != 0) {
                    m17 = 0x1;
                } else {
                    u32 v32 = At<u32>(loc170, 0x2A8);
                    u32 v33 = At<u32>(loc170, 0x1F8);
                    u32 t1 = (u32)(v33 | v32);
                    u32 t2 = (u32)((t1 != 0x0u) ? 1 : 0);
                    m17 = t2;
                }
                u64 v34 = At<u64>(loc170, 0x468);
                u32 v35 = (u32)At<u8>((void*)v34, 0xC);
                u64 v36 = At<u64>(G_7101822E08, 0);
                At<u32>(loc0, 0xA4) = (u32)(u32)(u64)a8;
                u64 m553;
                if (v35 == 0) {
                    goto tail18;
                }
                {
                    if (m17 == 0) {
                        goto tail18;
                    }
                    u64 v37 = At<u64>(a7, 0x0);
                    if (v37 == 0) {
                        goto tail18;
                    }
                    u32 v38 = (u32)At<u8>(loc170, 0x208);
                    At<void*>(loc170, 0x430) = (loc170 + 0x210);
                    At<void*>(loc170, 0x420) = (loc170 + 0xB0);
                    At<void*>(loc170, 0x428) = (loc170 + 0x160);
                    u32 v39 = (u32)At<u8>(loc170, 0x158);
                    u32 t3 = (u32)(v38 | v39);
                    u32 v40 = (u32)At<u8>(loc170, 0x2B8);
                    u32 t4 = (u32)(t3 | v40);
                    u32 m441;
                    if (t4 == 0) {
                        m441 = (u32)(u32)(u64)a8;
                    } else {
                        u64 v41 = At<u64>(loc170, 0x468);
                        At<u64>(loc170, 0x10) = 0x0;
                        At<u64>(loc170, 0x18) = v36;
                        u64 v42 = At<u64>((void*)v41, 0x538);
                        __atomic_add_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v43 = At<u64>(loc170, 0x10);
                        if (v43 == 0) {
                            At<u64>(loc170, 0x2C8) = 0x0;
                            At<u64>(loc170, 0x2C0) = 0x0;
                        } else {
                            At<void*>(loc170, 0x2C0) = (loc170 + 0x10);
                            At<u64>(loc170, 0x2C8) = 0x1;
                        }
                        u64 v44 = At<u64>((void*)v42, 0x0);
                        u64 v45 = At<u64>((void*)v44, 0x10);
                        Floats4f r5 = ((Floats4f (*)(u64, void*, void*))v45)(v42, (loc170 + 0x2C0), a7);
                        u64 v46 = At<u64>(loc170, 0x18);
                        u32 m24;
                        u32 t10 = __atomic_sub_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m24 = t10;
                        f32 m25;
                        f32 m26;
                        f32 m27;
                        f32 m28;
                        if ((s32)m24 <= (s32)0x0u) {
                            u64 v47 = At<u64>(loc170, 0x18);
                            u64 v48 = At<u64>((void*)v47, 0x0);
                            u64 v49 = At<u64>((void*)v48, 0x8);
                            Floats4f r6 = ((Floats4f (*)(u64))v49)(v47);
                            m25 = r6.f0;
                            m26 = r6.f1;
                            m27 = r6.f2;
                            m28 = r6.f3;
                        } else {
                            m25 = r5.f0;
                            m26 = r5.f1;
                            m27 = r5.f2;
                            m28 = r5.f3;
                        }
                        u64 v50 = At<u64>(loc170, 0x468);
                        u64 v51 = At<u64>(loc0, 0x158);
                        u64 v52 = At<u64>((void*)v50, 0x538);
                        Fn_710013003C(v51, v52);
                        u64 v53 = At<u64>(loc0, 0x160);
                        u64 v54 = At<u64>((void*)v53, 0xB0);
                        At<u64>(loc0, 0x120) = v54;
                        new ((loc170 + 0x88)) Result(Fn_Init1624B0());
                        At<u64>(loc170, 0x2D4) = 0x0;
                        At<u16>(loc170, 0x2F5) = 0xFFFF;
                        u64 v55 = At<u64>(G_71013C2D30, 0);
                        u64 v56 = At<u64>(G_71013C2D38, 0);
                        At<u64>(loc170, 0x2DC) = 0x0;
                        At<u64>(loc170, 0x2E4) = 0x0;
                        At<u64>(loc170, 0x2EC) = 0x0;
                        At<u8>(loc170, 0x2F4) = 0x0;
                        At<u8>(loc170, 0x2F7) = 0x0;
                        At<u32>(loc170, 0x364) = 0x0;
                        At<u32>(loc170, 0x3A8) = 0x1;
                        At<u32>(loc170, 0x2D0) = 0x0;
                        At<u64>(loc170, 0x3AC) = v55;
                        u32 v57 = At<u32>(G_7101825398, 0);
                        At<u64>(loc170, 0x3B4) = v56;
                        At<u64>(loc170, 0x3BC) = 0x3F800000;
                        At<u32>(loc170, 0x3C4) = v57;
                        u32 v58 = G_710182EFB0;
                        At<u32>(loc170, 0x3C8) = v58;
                        At<u64>(loc170, 0x3CC) = 0x3F80000000000000;
                        At<u16>(loc170, 0x360) = 0xFF00;
                        At<u64>(loc170, 0x2C8) = 0x400000001;
                        At<u64>(loc170, 0x300) = 0x0;
                        At<u64>(loc170, 0x308) = 0x1;
                        At<u32>(loc170, 0x318) = 0x0;
                        u64 v59 = G_710182EFA0;
                        u64 v60 = G_710182EFA8;
                        At<u64>(loc170, 0x324) = v60;
                        At<u64>(loc170, 0x31C) = v59;
                        At<u64>(loc170, 0x2F8) = 0x1FFFFFFFF;
                        At<u64>(loc170, 0x310) = 0x100000000;
                        At<u32>(loc170, 0x32C) = 0xFFFFFFFF;
                        At<void*>(loc0, 0x100) = (u8*)v50 + 0x560;
                        At<u32>(loc170, 0x2C0) = 0x40B;
                        At<u16>(loc170, 0x2C4) = 0x2;
                        Floats4f r9 = Fn_RenderDrawContext_SetStates(v51, (loc170 + 0x2C0));
                        u64 v61 = (u64)(s8)At<u8>((void*)v51, 0xC);
                        u64 v62 = At<u64>(loc0, 0x168);
                        u64 t13 = (u64)((u64)((u64)v51 + 0x10) + (u64)(s64)(s32)(u32)v61 * (u64)(s64)(s32)0x2CCu);
                        Floats4f r10 = Fn_710004A820(t13, (u8*)v62 + 0x48);
                        u64 v63 = (u64)(s8)At<u8>((void*)v51, 0xC);
                        u64 t14 = (u64)((u64)((u64)v51 + 0x10) + (u64)(s64)(s32)(u32)v63 * (u64)(s64)(s32)0x2CCu);
                        Fn_710004A314(t14, (u8*)v62 + 0x18);
                        f32 v64 = At<f32>(G_71013BE6AC, 0);
                        f32 v65 = At<f32>(G_71013BE960, 0);
                        At<void*>(loc0, 0xF0) = (u8*)v36 + 0x8;
                        u64 m400;
                        u64 m394;
                        u64 l0 = 0x0;
                        u64 l1 = v51;
                        u64 l2 = (u64)(u64)m15;
                        for (;;) {
                            u64 t15 = (u64)&((u64*)((loc170 + 0x420)))[l0];
                            u64 v66 = At<u64>((void*)t15, 0x0);
                            u32 v67 = (u32)At<u8>((void*)v66, 0xA8);
                            u64 m383;
                            u64 m385;
                            u64 m377;
                            if (v67 != 0) {
                                u32 v68 = At<u32>((void*)v66, 0x98);
                                u64 m367;
                                u64 m361;
                                if ((s32)v68 < (s32)0x1u) {
                                    m367 = l1;
                                    m361 = 0x0;
                                } else {
                                    u64 v69 = At<u64>((void*)v66, 0xA0);
                                    At<u64>(loc0, 0x130) = v69;
                                    u64 v70 = At<u64>(loc170, 0x88);
                                    At<u64>(loc0, 0x110) = v70;
                                    u64 m352;
                                    u64 m346;
                                    u64 l3 = l1;
                                    u64 l4 = 0x0;
                                    for (;;) {
                                        u64 v71 = At<u64>(loc0, 0x130);
                                        u64 v72 = At<u64>(loc0, 0x120);
                                        u64 v73 = At<u64>((void*)v72, 0x8);
                                        u64 t16 = (u64)&((f32*)(v71))[l4];
                                        u64 v74 = (u64)(s32)At<u32>((void*)t16, 0x0);
                                        u64 t17 = (u64)(v74 << 4);
                                        u64 t18 = (u64)((u8*)v73) + t17;
                                        u64 v75 = At<u64>((void*)t18, 0x0);
                                        u32 v76 = (u32)At<u16>((void*)v75, 0x32);
                                        u64 m337;
                                        u64 m331;
                                        if (((v76 >> 4) & 1) == 0) {
                                            m337 = l3;
                                            m331 = 0x0;
                                        } else {
                                            u64 v77 = At<u64>(loc0, 0x100);
                                            u32 v78 = At<u32>((void*)v77, 0x0);
                                            u64 m126;
                                            if ((s32)v78 < (s32)0x1u) {
                                                goto tail20;
                                            }
                                            {
                                                u64 v79 = At<u64>(loc170, 0x468);
                                                u64 v80 = At<u64>((void*)v79, 0x568);
                                                u64 l5 = (u64)v78;
                                                u64 l6 = (u64)((u64)v80 + 0x8);
                                                for (;;) {
                                                    u64 v81 = At<u64>((void*)l6, 0x0);
                                                    u32 v82 = At<u32>((void*)v81, 0x8);
                                                    if (v82 == 0x1u) {
                                                        u64 v83 = At<u64>((void*)l6, -0x8);
                                                        At<u64>(loc170, 0x410) = v83;
                                                        At<u64>(loc170, 0x418) = v81;
                                                        __atomic_add_fetch((u32*)((u8*)v81 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        break;
                                                    } else {
                                                        u64 t23 = (u64)(l5 - 0x1ull);
                                                        if (l5 != 0x1ull) {
                                                            u64 nl5 = t23;
                                                            u64 nl6 = (u64)((u64)l6 + 0x10);
                                                            l5 = nl5;
                                                            l6 = nl6;
                                                            continue;
                                                        } else {
                                                            goto tail20;
                                                        }
                                                    }
                                                }
                                                m126 = l3;
                                                goto tail21;
                                            }
                                            tail20:;
                                            {
                                                new ((loc170 + 0x410)) Result(Fn_710016973C((loc170 + 0x10)));
                                                u64 v84 = At<u64>(loc170, 0x410);
                                                u64 m116;
                                                if (v84 == 0) {
                                                    m116 = l3;
                                                } else {
                                                    u64 v85 = At<u64>(loc170, 0x468);
                                                    u32 v86 = At<u32>((void*)v85, 0x560);
                                                    u64 v87 = (u64)(s32)At<u32>((void*)v85, 0x564);
                                                    u64 t24 = (u64)(s32)v86;
                                                    u64 t25 = (u64)(t24 + 0x1ull);
                                                    f32 m99;
                                                    f32 m100;
                                                    f32 m101;
                                                    f32 m102;
                                                    u64 m107;
                                                    if (t25 > v87) {
                                                        u32 t26 = (u32)((u32)v87 << 1);
                                                        u32 t27 = (u32)((t26 > 0x1u) ? t26 : 0x0u + 1);
                                                        u64 t28 = (u64)(s32)t27;
                                                        u64 l7 = t28;
                                                        for (;;) {
                                                            u64 t29 = (u64)(l7 << 1);
                                                            At<u64>(loc0, 0xE0) = l7;
                                                            if (l7 < t25) {
                                                                l7 = t29;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        u64 v88 = At<u64>(loc0, 0xE0);
                                                        u64 t30 = (u64)(v88 << 4);
                                                        u32 m51;
                                                        u64 m50;
                                                        u64 m45;
                                                        if (t30 == 0) {
                                                            At<u64>(loc0, 0xD0) = 0x0;
                                                            m51 = v86;
                                                            m50 = t24;
                                                            m45 = t30;
                                                        } else {
                                                            u64 r13 = Fn__ZnamPKcPv(t30, G_71013B3A56, 0x0);
                                                            u64 v89 = At<u64>(loc0, 0x100);
                                                            At<u64>(loc0, 0xD0) = r13;
                                                            u32 v90 = At<u32>((void*)v89, 0x0);
                                                            u64 t31 = (u64)(s32)v90;
                                                            m51 = v90;
                                                            m50 = t31;
                                                            m45 = r13;
                                                        }
                                                        u64 v91 = At<u64>(loc170, 0x468);
                                                        u64 v92 = At<u64>((void*)v91, 0x568);
                                                        u64 m96;
                                                        f32 m87;
                                                        f32 m88;
                                                        f32 m89;
                                                        f32 m90;
                                                        if (m51 == 0) {
                                                            m96 = v92;
                                                            m87 = 0.0f;
                                                            m88 = 0.0f;
                                                            m89 = 0.0f;
                                                            m90 = 0.0f;
                                                        } else {
                                                            u64 v93 = At<u64>(loc0, 0xD0);
                                                            u64 t32 = (u64)&((Stride<16>*)(v92))[m50];
                                                            u64 l8 = v92;
                                                            u64 l9 = v93;
                                                            for (;;) {
                                                                u64 v94 = At<u64>((void*)l8, 0x0);
                                                                At<u64>((void*)l9, 0x0) = v94;
                                                                u64 v95 = At<u64>((void*)l8, 0x8);
                                                                At<u64>((void*)l9, 0x8) = v95;
                                                                At<u64>((void*)l8, 0x0) = 0x0;
                                                                At<u64>((void*)l8, 0x8) = v36;
                                                                __atomic_add_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                if ((u64)((u64)l8 + 0x10) != t32) {
                                                                    u64 nl8 = (u64)((u64)l8 + 0x10);
                                                                    u64 nl9 = (u64)((u64)l9 + 0x10);
                                                                    l8 = nl8;
                                                                    l9 = nl9;
                                                                    continue;
                                                                } else {
                                                                    break;
                                                                }
                                                            }
                                                            u64 v96 = At<u64>(loc170, 0x468);
                                                            u64 v97 = At<u64>((void*)v96, 0x568);
                                                            u64 v98 = (u64)(s32)At<u32>((void*)v96, 0x560);
                                                            u64 m84;
                                                            f32 m75;
                                                            f32 m76;
                                                            f32 m77;
                                                            f32 m78;
                                                            if ((u32)v98 == 0) {
                                                                m84 = v97;
                                                                m75 = 0.0f;
                                                                m76 = 0.0f;
                                                                m77 = 0.0f;
                                                                m78 = 0.0f;
                                                            } else {
                                                                u64 t37 = (u64)&((Stride<16>*)(v97))[v98];
                                                                At<u64>(loc0, 0xC0) = t37;
                                                                f32 m67;
                                                                f32 m68;
                                                                f32 m69;
                                                                f32 m70;
                                                                u64 l10 = m45;
                                                                u64 l11 = v97;
                                                                for (;;) {
                                                                    u64 v99 = At<u64>((void*)l11, 0x8);
                                                                    u32 m57;
                                                                    u32 t39 = __atomic_sub_fetch((u32*)((u8*)v99 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    m57 = t39;
                                                                    u64 m62;
                                                                    f32 m58;
                                                                    f32 m59;
                                                                    f32 m60;
                                                                    f32 m61;
                                                                    if ((s32)m57 <= (s32)0x0u) {
                                                                        u64 v100 = At<u64>((void*)l11, 0x8);
                                                                        u64 v101 = At<u64>((void*)v100, 0x0);
                                                                        u64 v102 = At<u64>((void*)v101, 0x8);
                                                                        Floats4f r14 = ((Floats4f (*)(u64))v102)(v100);
                                                                        u64 xj14_0 = JUNK_X(0);
                                                                        m62 = xj14_0;
                                                                        m58 = r14.f0;
                                                                        m59 = r14.f1;
                                                                        m60 = r14.f2;
                                                                        m61 = r14.f3;
                                                                    } else {
                                                                        m62 = l10;
                                                                        m58 = 0.0f;
                                                                        m59 = 0.0f;
                                                                        m60 = 0.0f;
                                                                        m61 = 0.0f;
                                                                    }
                                                                    u64 v103 = At<u64>(loc0, 0xC0);
                                                                    if ((u64)((u64)l11 + 0x10) != v103) {
                                                                        u64 nl10 = m62;
                                                                        u64 nl11 = (u64)((u64)l11 + 0x10);
                                                                        l10 = nl10;
                                                                        l11 = nl11;
                                                                        continue;
                                                                    } else {
                                                                        m67 = m58;
                                                                        m68 = m59;
                                                                        m69 = m60;
                                                                        m70 = m61;
                                                                        break;
                                                                    }
                                                                }
                                                                u64 v104 = At<u64>(loc170, 0x468);
                                                                u64 v105 = At<u64>((void*)v104, 0x568);
                                                                m84 = v105;
                                                                m75 = m67;
                                                                m76 = m68;
                                                                m77 = m69;
                                                                m78 = m70;
                                                            }
                                                            m96 = m84;
                                                            m87 = m75;
                                                            m88 = m76;
                                                            m89 = m77;
                                                            m90 = m78;
                                                        }
                                                        Floats4f r15 = Fn_Free(m96);
                                                        u64 v106 = At<u64>(loc170, 0x468);
                                                        u64 v107 = At<u64>(loc0, 0xD0);
                                                        At<u64>((void*)v106, 0x568) = v107;
                                                        u64 v108 = At<u64>(loc0, 0xE0);
                                                        u64 v109 = At<u64>(loc0, 0x158);
                                                        At<u32>((void*)v106, 0x564) = (u32)v108;
                                                        m99 = r15.f0;
                                                        m100 = r15.f1;
                                                        m101 = r15.f2;
                                                        m102 = r15.f3;
                                                        m107 = v109;
                                                    } else {
                                                        m99 = 0.0f;
                                                        m100 = 0.0f;
                                                        m101 = 0.0f;
                                                        m102 = 0.0f;
                                                        m107 = l3;
                                                    }
                                                    u64 v110 = At<u64>(loc0, 0x100);
                                                    Fn_7100169C10(v110, (loc170 + 0x410));
                                                    m116 = m107;
                                                }
                                                m126 = m116;
                                            }
                                            tail21:;
                                            u64 v111 = At<u64>(loc170, 0x410);
                                            u64 v112 = At<u64>((void*)v111, 0x0);
                                            u64 v113 = At<u64>((void*)v112, 0x10);
                                            ((void (*)(u64, u64))v113)(v111, m126);
                                            u32 v114 = (u32)(s8)At<u8>((void*)v75, 0x38);
                                            if (v114 != 0x3u) {
                                                if (!(v114 != 0x1u)) {
                                                    f32 v115 = At<f32>((void*)v75, 0xD4);
                                                    f32 v116 = At<f32>((void*)v75, 0xD8);
                                                    f32 v117 = At<f32>(G_71013BEF94, 0);
                                                    u64 v118 = (u64)(s8)At<u8>((void*)m126, 0xC);
                                                    At<f32>(loc170, 0x3C) = v115;
                                                    u64 t42 = (u64)(m126 + (u64)(s64)(s32)(u32)v118 * (u64)(s64)(s32)0x2CCu);
                                                    u64 t43 = (u64)(t42 + 0x10ull);
                                                    f32 t44 = (v116 < v117) ? v117 : v116;
                                                    f32 v119 = At<f32>((void*)v75, 0xCC);
                                                    f32 v120 = At<f32>((void*)v75, 0xD0);
                                                    f32 t45 = t44 * 0.0f;
                                                    At<f32>(loc170, 0x38) = t44;
                                                    At<f32>(loc170, 0x24) = t44;
                                                    At<f32>(loc170, 0x10) = t44;
                                                    At<f32>(loc170, 0x2C) = v120;
                                                    At<f32>(loc170, 0x1C) = v119;
                                                    At<f32>(loc170, 0x18) = t45;
                                                    At<f32>(loc170, 0x20) = t45;
                                                    At<f32>(loc170, 0x14) = t45;
                                                    At<f32>(loc170, 0x30) = t45;
                                                    At<f32>(loc170, 0x34) = t45;
                                                    At<f32>(loc170, 0x28) = t45;
                                                    Floats4f r18 = Fn_ViewTransforms_SetView(t43, (loc170 + 0x10));
                                                    u64 v121 = At<u64>(G_71018238F8, 0);
                                                    u64 v122 = At<u64>(loc0, 0x110);
                                                    u64 v123 = At<u64>((void*)v121, 0x0);
                                                    Fn_Init165ABC(v123, m126, v122, 0xFFFFFFFF);
                                                }
                                            } else {
                                                u32 v124 = (u32)At<u8>((void*)v75, 0x78);
                                                f32 v125 = At<f32>((void*)v75, 0x80);
                                                f32 t46 = (v124 == 0x0u) ? v64 : v125;
                                                f32 v126 = At<f32>((void*)v75, 0xA8);
                                                f32 r20 = Fn_tanf(v126);
                                                f32 v127 = At<f32>((void*)v75, 0x68);
                                                f32 v128 = At<f32>((void*)v75, 0x6C);
                                                f32 v129 = At<f32>((void*)v75, 0x70);
                                                At<u32>(loc170, 0x18) = 0x0;
                                                At<u64>(loc170, 0x10) = 0x0;
                                                f32 t47 = __builtin_fabsf(v128);
                                                f32 t48 = __builtin_fabsf(v127);
                                                f32 t49 = __builtin_fabsf(v129);
                                                u32 t50 = (u32)((t49 < t48) ? 1 : 0);
                                                u64 t51 = (u64)(((u64)t50 & 0xFFFFFFFF) << 1);
                                                u64 t52 = (u64)((t49 < t47) ? 0x2ull : 0x0ull + 1);
                                                u64 t53 = (u64)((t47 < t48) ? t52 : t51);
                                                u64 t54 = (u64)&((f32*)((loc170 + 0x10)))[t53];
                                                At<u32>((void*)t54, 0x0) = 0x3F800000;
                                                f32 v130 = At<f32>(loc170, 0x14);
                                                f32 v131 = At<f32>(loc170, 0x18);
                                                f32 t55 = -(v130 * v129);
                                                f32 t56 = __builtin_elementwise_fma(v128, v131, t55);
                                                u32 t57 = __builtin_bit_cast(u32, t56);
                                                f32 m151;
                                                f32 m149;
                                                v4f m150;
                                                if ((u32)(0x7F800000u & (u32)~t57) == 0) {
                                                    goto tail22;
                                                }
                                                {
                                                    f32 v132 = At<f32>(loc170, 0x10);
                                                    f32 t58 = -(v131 * v127);
                                                    f32 t59 = __builtin_elementwise_fma(v129, v132, t58);
                                                    u32 t60 = __builtin_bit_cast(u32, t59);
                                                    if ((u32)(0x7F800000u & (u32)~t60) == 0) {
                                                        goto tail22;
                                                    }
                                                    f32 t61 = -(v132 * v128);
                                                    f32 t62 = __builtin_elementwise_fma(v127, v130, t61);
                                                    u32 t63 = __builtin_bit_cast(u32, t62);
                                                    if ((u32)(0x7F800000u & (u32)~t63) == 0) {
                                                        goto tail22;
                                                    }
                                                    f32 t64 = t59 * t59;
                                                    f32 t65 = __builtin_elementwise_fma(t56, t56, t64);
                                                    f32 t66 = __builtin_elementwise_fma(t62, t62, t65);
                                                    f32 m138;
                                                    f32 m136;
                                                    v4f m137;
                                                    if (!(t66 >= v65)) {
                                                        m138 = 0.0f;
                                                        m136 = 0.0f;
                                                        m137 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                    } else {
                                                        v4f t67 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t59, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t56, vdupq_n_f32(0), 0), 1);
                                                        f64 t68 = __builtin_bit_cast(f64, (u64)t63);
                                                        v4f t69 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t67)), vdup_n_f32(0));
                                                        v4f t70 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t68, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t67), 1));
                                                        v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t68, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t68, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                        v4f t72 = vcombine_f32(vget_low_f32(vaddq_f32(t71, t69)), vdup_n_f32(0));
                                                        v4f t73 = vcombine_f32(vpadd_f32(vget_low_f32(t72), vget_low_f32(t72)), vdup_n_f32(0));
                                                        v4f t74 = vcombine_f32(vrsqrte_f32(vget_low_f32(t73)), vdup_n_f32(0));
                                                        v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t74), vget_low_f32(t74)), vdup_n_f32(0));
                                                        v4f t76 = vcombine_f32(vrsqrts_f32(vget_low_f32(t73), vget_low_f32(t75)), vdup_n_f32(0));
                                                        v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t74), vget_low_f32(t76)), vdup_n_f32(0));
                                                        v4f t78 = vcombine_f32(vmul_f32(vget_low_f32(t77), vget_low_f32(t77)), vdup_n_f32(0));
                                                        v4f t79 = vcombine_f32(vrsqrts_f32(vget_low_f32(t73), vget_low_f32(t78)), vdup_n_f32(0));
                                                        v4f t80 = vcombine_f32(vmul_f32(vget_low_f32(t77), vget_low_f32(t79)), vdup_n_f32(0));
                                                        v4f t81 = vmulxq_laneq_f32(t70, t80, 0);
                                                        f32 t82 = vgetq_lane_f32(t81, 2);
                                                        f32 t83 = vgetq_lane_f32(t81, 1);
                                                        m138 = t82;
                                                        m136 = t83;
                                                        m137 = t81;
                                                    }
                                                    m151 = m138;
                                                    m149 = m136;
                                                    m150 = m137;
                                                    goto tail24;
                                                }
                                                tail22:;
                                                {
                                                    m151 = 0.0f;
                                                    m149 = 0.0f;
                                                    m150 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                }
                                                tail24:;
                                                u32 v133 = (u32)At<u8>((void*)v75, 0x78);
                                                f32 t84 = -(v128 * m151);
                                                f32 t85 = __builtin_elementwise_fma(m149, v129, t84);
                                                f32 v134 = At<f32>((void*)v75, 0x80);
                                                f32 t86 = t46 * r20;
                                                f32 v135 = At<f32>((void*)v75, 0x5C);
                                                f32 v136 = At<f32>((void*)v75, 0x60);
                                                u64 v137 = (u64)(s8)At<u8>((void*)m126, 0xC);
                                                At<f32>(loc170, 0x2C) = v136;
                                                f32 t87 = (v133 == 0x0u) ? v64 : v134;
                                                At<f32>(loc170, 0x1C) = v135;
                                                f32 t88 = -(v129 * vgetq_lane_f32(m150, 0));
                                                f32 t89 = __builtin_elementwise_fma(m151, v127, t88);
                                                f32 t90 = -(m151 * t86);
                                                f32 t91 = v127 * t87;
                                                f32 t92 = -(v127 * m149);
                                                f32 t93 = __builtin_elementwise_fma(vgetq_lane_f32(m150, 0), v128, t92);
                                                f32 t94 = v128 * t87;
                                                f32 t95 = -(vgetq_lane_f32(m150, 0) * t86);
                                                f32 t96 = -(m149 * t86);
                                                f32 t97 = v129 * t87;
                                                u64 t98 = (u64)(m126 + (u64)(s64)(s32)(u32)v137 * (u64)(s64)(s32)0x2CCu);
                                                f32 t99 = t86 * t85;
                                                At<f32>(loc170, 0x30) = t90;
                                                u64 t100 = (u64)(t98 + 0x10ull);
                                                At<f32>(loc170, 0x28) = t94;
                                                f32 v138 = At<f32>((void*)v75, 0x64);
                                                At<f32>(loc170, 0x18) = t91;
                                                At<f32>(loc170, 0x38) = t97;
                                                At<f32>(loc170, 0x10) = t95;
                                                At<f32>(loc170, 0x20) = t96;
                                                f32 t101 = t86 * t89;
                                                At<f32>(loc170, 0x14) = t99;
                                                f32 t102 = t86 * t93;
                                                At<f32>(loc170, 0x3C) = v138;
                                                At<f32>(loc170, 0x24) = t101;
                                                At<f32>(loc170, 0x34) = t102;
                                                Floats4f r21 = Fn_ViewTransforms_SetView(t100, (loc170 + 0x10));
                                                u64 v139 = At<u64>(G_71018238F8, 0);
                                                u64 v140 = At<u64>(loc0, 0x110);
                                                u64 v141 = At<u64>((void*)v139, 0x0);
                                                Fn_Init160EF4(v141, m126, v140, 0xFFFFFFFF);
                                            }
                                            u64 v142 = At<u64>(loc170, 0x410);
                                            u64 v143 = At<u64>((void*)v142, 0x0);
                                            u64 v144 = At<u64>((void*)v143, 0x18);
                                            Floats4f r23 = ((Floats4f (*)(u64, u64))v144)(v142, m126);
                                            u64 xj23_1 = JUNK_X(1);
                                            u32 v145 = At<u32>((void*)v34, 0x550);
                                            u32 v146 = At<u32>((void*)v75, 0x28);
                                            u64 m193;
                                            f32 m185;
                                            f32 m186;
                                            f32 m187;
                                            f32 m188;
                                            u64 m190;
                                            if ((s32)v145 < (s32)0x1u) {
                                                goto tail25;
                                            }
                                            {
                                                u64 v147 = At<u64>(loc170, 0x468);
                                                u64 v148 = At<u64>((void*)v147, 0x558);
                                                u64 l12 = v148;
                                                u64 l13 = (u64)v145;
                                                for (;;) {
                                                    u32 v149 = At<u32>((void*)l12, 0x0);
                                                    if (v149 == v146) {
                                                        break;
                                                    } else {
                                                        u64 t103 = (u64)(l13 - 0x1ull);
                                                        if (l13 != 0x1ull) {
                                                            u64 nl12 = (u64)((u64)l12 + 0x18);
                                                            u64 nl13 = t103;
                                                            l12 = nl12;
                                                            l13 = nl13;
                                                            continue;
                                                        } else {
                                                            goto tail25;
                                                        }
                                                    }
                                                }
                                                m193 = l12;
                                                m185 = r23.f0;
                                                m186 = r23.f1;
                                                m187 = r23.f2;
                                                m188 = r23.f3;
                                                m190 = xj23_1;
                                                goto tail26;
                                            }
                                            tail25:;
                                            {
                                                u64 t104 = (u64)(s32)v145;
                                                u64 t105 = (u64)(t104 + 0x1ull);
                                                u64 v150 = At<u64>(loc170, 0x468);
                                                u64 v151 = (u64)(s32)At<u32>((void*)v150, 0x554);
                                                u32 m174;
                                                u64 m175;
                                                f32 m167;
                                                f32 m168;
                                                f32 m169;
                                                f32 m170;
                                                u64 m172;
                                                if (t105 > v151) {
                                                    u32 t106 = (u32)((u32)v151 << 1);
                                                    u32 t107 = (u32)((t106 > 0x1u) ? t106 : 0x0u + 1);
                                                    u64 t108 = (u64)(s32)t107;
                                                    u64 l14 = t108;
                                                    for (;;) {
                                                        u64 t109 = (u64)(l14 << 1);
                                                        if (l14 < t105) {
                                                            l14 = t109;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    Floats4f r24 = Fn_710016BEC0((u8*)v34 + 0x550, l14);
                                                    u64 xj24_1 = JUNK_X(1);
                                                    u64 v152 = At<u64>(loc170, 0x468);
                                                    u32 v153 = At<u32>((void*)v152, 0x550);
                                                    u32 v154 = At<u32>((void*)v152, 0x554);
                                                    m174 = v153;
                                                    m175 = (u64)v154;
                                                    m167 = r24.f0;
                                                    m168 = r24.f1;
                                                    m169 = r24.f2;
                                                    m170 = r24.f3;
                                                    m172 = xj24_1;
                                                } else {
                                                    m174 = v145;
                                                    m175 = v151;
                                                    m167 = r23.f0;
                                                    m168 = r23.f1;
                                                    m169 = r23.f2;
                                                    m170 = r23.f3;
                                                    m172 = xj23_1;
                                                }
                                                u32 m183;
                                                f32 m176;
                                                f32 m177;
                                                f32 m178;
                                                f32 m179;
                                                u64 m181;
                                                if ((s32)m174 >= (s32)(u32)m175) {
                                                    u32 t110 = (u32)((u32)m175 << 1);
                                                    u32 t111 = (u32)(((u32)m175 == 0x0u) ? 0x4u : t110);
                                                    u64 t112 = (u64)(s32)t111;
                                                    Floats4f r25 = Fn_710016BEC0((u8*)v34 + 0x550, t112);
                                                    u64 xj25_1 = JUNK_X(1);
                                                    u32 v155 = At<u32>((void*)v34, 0x550);
                                                    m183 = v155;
                                                    m176 = r25.f0;
                                                    m177 = r25.f1;
                                                    m178 = r25.f2;
                                                    m179 = r25.f3;
                                                    m181 = xj25_1;
                                                } else {
                                                    m183 = m174;
                                                    m176 = m167;
                                                    m177 = m168;
                                                    m178 = m169;
                                                    m179 = m170;
                                                    m181 = m172;
                                                }
                                                u64 v156 = At<u64>(loc170, 0x468);
                                                u32 t113 = (u32)(m183 + 0x1u);
                                                At<u32>((void*)v156, 0x550) = t113;
                                                u64 v157 = At<u64>((void*)v156, 0x558);
                                                u64 t114 = (u64)(v157 + (u64)(s64)(s32)m183 * (u64)(s64)(s32)0x18u);
                                                At<u32>((void*)t114, 0x0) = v146;
                                                At<u8>((void*)t114, 0x4) = 0x1;
                                                At<u64>((void*)t114, 0x8) = 0x0;
                                                At<u64>((void*)t114, 0x10) = 0x0;
                                                u64 v158 = At<u64>((void*)v156, 0x558);
                                                u64 v159 = (u64)(s32)At<u32>((void*)v156, 0x550);
                                                u64 t115 = (u64)(v158 + (u64)(s64)(s32)(u32)v159 * (u64)(s64)(s32)0x18u);
                                                u64 t116 = (u64)(t115 - 0x18ull);
                                                m193 = t116;
                                                m185 = m176;
                                                m186 = m177;
                                                m187 = m178;
                                                m188 = m179;
                                                m190 = m181;
                                            }
                                            tail26:;
                                            u32 v160 = At<u32>((void*)m193, 0x8);
                                            u64 v161 = (u64)(s32)At<u32>((void*)m193, 0xC);
                                            u64 t117 = (u64)(s32)v160;
                                            u64 t118 = (u64)(t117 + 0x1ull);
                                            u32 m295;
                                            u64 m292;
                                            f32 m285;
                                            f32 m286;
                                            f32 m287;
                                            f32 m288;
                                            u64 m290;
                                            if (t118 > v161) {
                                                u32 t119 = (u32)((u32)v161 << 1);
                                                u32 t120 = (u32)((t119 > 0x1u) ? t119 : 0x0u + 1);
                                                u64 t121 = (u64)(s32)t120;
                                                u64 l15 = t121;
                                                for (;;) {
                                                    u64 t122 = (u64)(l15 << 1);
                                                    if (l15 < t118) {
                                                        l15 = t122;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                u64 t123 = (u64)(l15 << 4);
                                                At<u64>(loc0, 0xE0) = l15;
                                                u32 m207;
                                                u64 m208;
                                                u64 m206;
                                                f32 m197;
                                                u64 m201;
                                                f32 m198;
                                                f32 m199;
                                                f32 m200;
                                                if (t123 == 0) {
                                                    m207 = v160;
                                                    m208 = t117;
                                                    m206 = 0x0;
                                                    m197 = m185;
                                                    m201 = t123;
                                                    m198 = m186;
                                                    m199 = m187;
                                                    m200 = m188;
                                                } else {
                                                    u64 r26 = Fn__ZnamPKcPv(t123, G_71013B3A56, 0x0);
                                                    u32 v162 = At<u32>((void*)m193, 0x8);
                                                    u64 t124 = (u64)(s32)v162;
                                                    m207 = v162;
                                                    m208 = t124;
                                                    m206 = r26;
                                                    m197 = 0.0f;
                                                    m201 = r26;
                                                    m198 = 0.0f;
                                                    m199 = 0.0f;
                                                    m200 = 0.0f;
                                                }
                                                u64 v163 = At<u64>((void*)m193, 0x10);
                                                u64 v164 = At<u64>(loc0, 0xF0);
                                                u64 m254;
                                                u64 m258;
                                                f32 m249;
                                                f32 m250;
                                                f32 m251;
                                                f32 m252;
                                                if (m207 == 0) {
                                                    m254 = v163;
                                                    m258 = m206;
                                                    m249 = m197;
                                                    m250 = m198;
                                                    m251 = m199;
                                                    m252 = m200;
                                                } else {
                                                    u64 t125 = (u64)&((Stride<16>*)(v163))[m208];
                                                    u64 l16 = v163;
                                                    u64 l17 = m206;
                                                    for (;;) {
                                                        u64 v165 = At<u64>((void*)l16, 0x0);
                                                        At<u64>((void*)l17, 0x0) = v165;
                                                        u64 v166 = At<u64>((void*)l16, 0x8);
                                                        At<u64>((void*)l17, 0x8) = v166;
                                                        At<u64>((void*)l16, 0x0) = 0x0;
                                                        At<u64>((void*)l16, 0x8) = v36;
                                                        __atomic_add_fetch((u32*)((u8*)v164), 0x1u, __ATOMIC_ACQ_REL);
                                                        if ((u64)((u64)l16 + 0x10) != t125) {
                                                            u64 nl16 = (u64)((u64)l16 + 0x10);
                                                            u64 nl17 = (u64)((u64)l17 + 0x10);
                                                            l16 = nl16;
                                                            l17 = nl17;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    u64 v167 = At<u64>((void*)m193, 0x10);
                                                    u64 v168 = (u64)(s32)At<u32>((void*)m193, 0x8);
                                                    u64 m242;
                                                    u64 m246;
                                                    f32 m237;
                                                    f32 m238;
                                                    f32 m239;
                                                    f32 m240;
                                                    if ((u32)v168 == 0) {
                                                        m242 = v167;
                                                        m246 = m206;
                                                        m237 = m197;
                                                        m238 = m198;
                                                        m239 = m199;
                                                        m240 = m200;
                                                    } else {
                                                        u64 t130 = (u64)&((Stride<16>*)(v167))[v168];
                                                        u64 m234;
                                                        f32 m226;
                                                        f32 m227;
                                                        f32 m228;
                                                        f32 m229;
                                                        f32 l18 = m197;
                                                        u64 l19 = m201;
                                                        u64 l20 = v167;
                                                        u64 l21 = t130;
                                                        u64 l22 = m206;
                                                        for (;;) {
                                                            u64 v169 = At<u64>((void*)l20, 0x8);
                                                            u32 m214;
                                                            u32 t132 = __atomic_sub_fetch((u32*)((u8*)v169 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            m214 = t132;
                                                            u64 m220;
                                                            u64 m222;
                                                            u64 m219;
                                                            u64 m223;
                                                            f32 m215;
                                                            f32 m216;
                                                            f32 m217;
                                                            f32 m218;
                                                            if ((s32)m214 <= (s32)0x0u) {
                                                                u64 v170 = At<u64>((void*)l20, 0x8);
                                                                At<u64>(loc0, 0xD0) = l22;
                                                                At<u64>(loc0, 0xC0) = l20;
                                                                u64 v171 = At<u64>((void*)v170, 0x0);
                                                                At<u64>(loc0, 0xB0) = l21;
                                                                u64 v172 = At<u64>((void*)v171, 0x8);
                                                                Floats4f r27 = ((Floats4f (*)(u64, u64))v172)(v170, l20);
                                                                u64 xj27_0 = JUNK_X(0);
                                                                u64 v173 = At<u64>(loc0, 0xB0);
                                                                u64 v174 = At<u64>(loc0, 0xC0);
                                                                u64 v175 = At<u64>(loc0, 0xD0);
                                                                m220 = v174;
                                                                m222 = v173;
                                                                m219 = xj27_0;
                                                                m223 = v175;
                                                                m215 = r27.f0;
                                                                m216 = r27.f1;
                                                                m217 = r27.f2;
                                                                m218 = r27.f3;
                                                            } else {
                                                                m220 = l20;
                                                                m222 = l21;
                                                                m219 = l19;
                                                                m223 = l22;
                                                                m215 = l18;
                                                                m216 = 0.0f;
                                                                m217 = 0.0f;
                                                                m218 = 0.0f;
                                                            }
                                                            if ((u64)((u64)m220 + 0x10) != m222) {
                                                                u64 nl19 = m219;
                                                                u64 nl20 = (u64)((u64)m220 + 0x10);
                                                                u64 nl21 = m222;
                                                                u64 nl22 = m223;
                                                                l19 = nl19;
                                                                l20 = nl20;
                                                                l21 = nl21;
                                                                l22 = nl22;
                                                                continue;
                                                            } else {
                                                                m234 = m223;
                                                                m226 = m215;
                                                                m227 = m216;
                                                                m228 = m217;
                                                                m229 = m218;
                                                                break;
                                                            }
                                                        }
                                                        u64 v176 = At<u64>((void*)m193, 0x10);
                                                        m242 = v176;
                                                        m246 = m234;
                                                        m237 = m226;
                                                        m238 = m227;
                                                        m239 = m228;
                                                        m240 = m229;
                                                    }
                                                    m254 = m242;
                                                    m258 = m246;
                                                    m249 = m237;
                                                    m250 = m238;
                                                    m251 = m239;
                                                    m252 = m240;
                                                }
                                                u64 m282;
                                                f32 m273;
                                                f32 m274;
                                                f32 m275;
                                                f32 m276;
                                                u64 m278;
                                                if (m254 != 0) {
                                                    u64 v177 = At<u64>(G_710182C348, 0x10);
                                                    u64 v178 = At<u64>(G_710182C348, 0);
                                                    u64 t135 = (u64)(m254 - v178);
                                                    u64 t136 = (u64)(t135 >> 17);
                                                    u64 t137 = (u64)(t136 & 0x7FFFFFFFFFF8ull);
                                                    u64 t138 = (u64)((u8*)v177) + t137;
                                                    u64 v179 = At<u64>((void*)t138, 0x0);
                                                    u64 v180 = At<u64>(G_710182C348, 0x20);
                                                    u64 t139 = (u64)((v179 == 0x0ull) ? v180 : v179);
                                                    u64 m270;
                                                    f32 m261;
                                                    f32 m262;
                                                    f32 m263;
                                                    f32 m264;
                                                    u64 m266;
                                                    if (t139 == 0) {
                                                        m270 = m258;
                                                        m261 = m249;
                                                        m262 = m250;
                                                        m263 = m251;
                                                        m264 = m252;
                                                        m266 = m254;
                                                    } else {
                                                        u64 v181 = At<u64>((void*)t139, 0x0);
                                                        At<u64>(loc0, 0xD0) = m258;
                                                        u64 v182 = At<u64>((void*)v181, 0x30);
                                                        Floats4f r28 = ((Floats4f (*)(u64, u64))v182)(t139, m254);
                                                        u64 xj28_1 = JUNK_X(1);
                                                        u64 v183 = At<u64>(loc0, 0xD0);
                                                        m270 = v183;
                                                        m261 = r28.f0;
                                                        m262 = r28.f1;
                                                        m263 = r28.f2;
                                                        m264 = r28.f3;
                                                        m266 = xj28_1;
                                                    }
                                                    m282 = m270;
                                                    m273 = m261;
                                                    m274 = m262;
                                                    m275 = m263;
                                                    m276 = m264;
                                                    m278 = m266;
                                                } else {
                                                    m282 = m258;
                                                    m273 = m249;
                                                    m274 = m250;
                                                    m275 = m251;
                                                    m276 = m252;
                                                    m278 = m254;
                                                }
                                                u64 v184 = At<u64>(loc0, 0xE0);
                                                At<u64>((void*)m193, 0x10) = m282;
                                                u32 v185 = At<u32>((void*)m193, 0x8);
                                                At<u32>((void*)m193, 0xC) = (u32)v184;
                                                m295 = v185;
                                                m292 = (u64)(u32)v184;
                                                m285 = m273;
                                                m286 = m274;
                                                m287 = m275;
                                                m288 = m276;
                                                m290 = m278;
                                            } else {
                                                m295 = v160;
                                                m292 = v161;
                                                m285 = m185;
                                                m286 = m186;
                                                m287 = m187;
                                                m288 = m188;
                                                m290 = m190;
                                            }
                                            u32 m307;
                                            u64 m302;
                                            if ((s32)m295 >= (s32)(u32)m292) {
                                                u32 t140 = (u32)((u32)m292 << 1);
                                                u32 t141 = (u32)(((u32)m292 == 0x0u) ? 0x4u : t140);
                                                u64 t142 = (u64)(s32)t141;
                                                Pair2 p29 = Fn_ReserveHeapSharedInline((u8*)m193 + 0x8, t142);
                                                u64 r29 = p29.x;
                                                u64 y29 = p29.y;
                                                u32 v186 = At<u32>((void*)m193, 0x8);
                                                m307 = v186;
                                                m302 = y29;
                                            } else {
                                                m307 = m295;
                                                m302 = m290;
                                            }
                                            u64 v187 = At<u64>((void*)m193, 0x10);
                                            u32 t143 = (u32)(m307 + 0x1u);
                                            At<u32>((void*)m193, 0x8) = t143;
                                            u64 t144 = (u64)&((Stride<16>*)(v187))[(u64)(s32)m307];
                                            u64 v188 = At<u64>(loc170, 0x410);
                                            At<u64>((void*)t144, 0x0) = v188;
                                            u64 v189 = At<u64>(loc170, 0x418);
                                            At<u64>((void*)t144, 0x8) = v189;
                                            At<u64>(loc170, 0x410) = 0x0;
                                            At<u64>(loc170, 0x418) = v36;
                                            __atomic_add_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            u64 v190 = At<u64>(loc170, 0x418);
                                            u64 v191 = At<u64>(loc0, 0x158);
                                            u32 m312;
                                            u32 t150 = __atomic_sub_fetch((u32*)((u8*)v190 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m312 = t150;
                                            u64 m318;
                                            if ((s32)m312 <= (s32)0x0u) {
                                                u64 v192 = At<u64>(loc170, 0x418);
                                                u64 v193 = At<u64>((void*)v192, 0x0);
                                                u64 v194 = At<u64>((void*)v193, 0x8);
                                                Pair2 p30 = ((Pair2 (*)(u64, u64))v194)(v192, m302);
                                                u64 r30 = p30.x;
                                                u64 y30 = p30.y;
                                                m318 = y30;
                                            } else {
                                                m318 = m302;
                                            }
                                            m337 = v191;
                                            m331 = m318;
                                        }
                                        if ((u64)((u64)l4 + 0x1) != (u64)v68) {
                                            u64 nl3 = m337;
                                            u64 nl4 = (u64)((u64)l4 + 0x1);
                                            l3 = nl3;
                                            l4 = nl4;
                                            continue;
                                        } else {
                                            m352 = m337;
                                            m346 = m331;
                                            break;
                                        }
                                    }
                                    m367 = m352;
                                    m361 = m346;
                                }
                                m383 = m367;
                                m385 = (u64)v68;
                                m377 = m361;
                            } else {
                                m383 = l1;
                                m385 = l2;
                                m377 = 0x0;
                            }
                            if ((u64)((u64)l0 + 0x1) != 0x3ull) {
                                u64 nl0 = (u64)((u64)l0 + 0x1);
                                u64 nl1 = m383;
                                u64 nl2 = m385;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                m400 = m383;
                                m394 = m377;
                                break;
                            }
                        }
                        u64 v195 = At<u64>(loc170, 0x88);
                        At<u64>((void*)m400, 0x828) = 0x0;
                        At<u32>((void*)m400, 0x830) = 0xFFFFFFFF;
                        At<u32>((void*)m400, 0x5B0) = 0x0;
                        At<u32>((void*)m400, 0x5B8) = 0x0;
                        At<u8>((void*)m400, 0x5A8) = 0x1;
                        if (!(v195 == 0)) {
                            At<u64>(loc170, 0x88) = 0x0;
                            u64 v196 = At<u64>((void*)v195, 0x0);
                            u64 v197 = At<u64>((void*)v196, 0x8);
                            ((void (*)(u64, u64))v197)(v195, m394);
                        }
                        u64 v198 = At<u64>(loc170, 0x468);
                        At<u64>(loc170, 0x2C8) = 0x0;
                        At<u64>(loc170, 0x2C0) = 0x0;
                        u64 v199 = At<u64>((void*)v198, 0x538);
                        At<u64>(loc170, 0x10) = 0x0;
                        At<u64>(loc170, 0x18) = v36;
                        __atomic_add_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v200 = At<u64>((void*)v199, 0x0);
                        u64 v201 = At<u64>((void*)v200, 0x10);
                        ((void (*)(u64, void*, void*))v201)(v199, (loc170 + 0x2C0), (loc170 + 0x10));
                        u64 v202 = At<u64>(loc170, 0x18);
                        u32 m420;
                        u32 t158 = __atomic_sub_fetch((u32*)((u8*)v202 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m420 = t158;
                        u32 v203 = At<u32>(loc0, 0xA4);
                        u32 m428;
                        if ((s32)m420 > (s32)0x0u) {
                            m428 = v203;
                        } else {
                            u64 v204 = At<u64>(loc170, 0x18);
                            u64 v205 = At<u64>((void*)v204, 0x0);
                            u64 v206 = At<u64>((void*)v205, 0x8);
                            ((void (*)(u64))v206)(v204);
                            u32 v207 = At<u32>(loc0, 0xA4);
                            m428 = v207;
                        }
                        m441 = m428;
                    }
                    m553 = (u64)m441;
                    goto tail27;
                }
                tail18:;
                {
                    u64 v208 = At<u64>(loc170, 0x468);
                    u64 v209 = (u64)(s32)At<u32>((void*)v208, 0x550);
                    u64 m534;
                    if ((u32)v209 != 0) {
                        u64 v210 = At<u64>(loc170, 0x468);
                        u64 v211 = At<u64>((void*)v210, 0x558);
                        u64 t161 = (u64)(v211 + (u64)(s64)(s32)(u32)v209 * (u64)(s64)(s32)0x18u);
                        u64 m521;
                        u64 l23 = m13;
                        u64 l24 = (u64)(u32)(u32)(u64)a8;
                        u64 l25 = (u64)(u64)G_710182C000;
                        u64 l26 = v211;
                        u64 l27 = (u64)(u64)m15;
                        for (;;) {
                            u64 v212 = At<u64>((void*)l26, 0x10);
                            u64 v213 = (u64)(s32)At<u32>((void*)l26, 0x8);
                            u64 m484;
                            u64 m483;
                            u64 m482;
                            u64 m479;
                            u64 m485;
                            if ((u32)v213 == 0) {
                                m484 = v212;
                                m483 = l25;
                                m482 = l24;
                                m479 = l23;
                                m485 = l27;
                            } else {
                                u64 t162 = (u64)&((Stride<16>*)(v212))[v213];
                                u64 m472;
                                u64 m471;
                                u64 m468;
                                u64 l28 = l23;
                                u64 l29 = l24;
                                u64 l30 = l25;
                                u64 l31 = v212;
                                for (;;) {
                                    u64 v214 = At<u64>((void*)l31, 0x8);
                                    u32 m452;
                                    u32 t164 = __atomic_sub_fetch((u32*)((u8*)v214 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m452 = t164;
                                    u64 m457;
                                    u64 m460;
                                    u64 m461;
                                    if ((s32)m452 <= (s32)0x0u) {
                                        u64 v215 = At<u64>((void*)l31, 0x8);
                                        u64 v216 = At<u64>((void*)v215, 0x0);
                                        u64 v217 = At<u64>((void*)v216, 0x8);
                                        u64 r34 = ((u64 (*)(u64))v217)(v215);
                                        u32 v218 = At<u32>(loc0, 0xA4);
                                        m457 = r34;
                                        m460 = (u64)v218;
                                        m461 = (u64)(u64)G_710182C000;
                                    } else {
                                        m457 = l28;
                                        m460 = l29;
                                        m461 = l30;
                                    }
                                    if ((u64)((u64)l31 + 0x10) != t162) {
                                        u64 nl28 = m457;
                                        u64 nl29 = m460;
                                        u64 nl30 = m461;
                                        u64 nl31 = (u64)((u64)l31 + 0x10);
                                        l28 = nl28;
                                        l29 = nl29;
                                        l30 = nl30;
                                        l31 = nl31;
                                        continue;
                                    } else {
                                        m472 = m461;
                                        m471 = m460;
                                        m468 = m457;
                                        break;
                                    }
                                }
                                u64 v219 = At<u64>((void*)l26, 0x10);
                                m484 = v219;
                                m483 = m472;
                                m482 = m471;
                                m479 = m468;
                                m485 = t162;
                            }
                            u64 m505;
                            u64 m508;
                            u64 m509;
                            u64 m511;
                            if (m484 != 0) {
                                u64 v220 = At<u64>(G_710182C348, 0);
                                u64 t167 = (u64)(m484 - v220);
                                u64 v221 = At<u64>(G_710182C348, 0x10);
                                u64 t168 = (u64)(t167 >> 17);
                                u64 t169 = (u64)(t168 & 0x7FFFFFFFFFF8ull);
                                u64 t170 = (u64)((u8*)v221) + t169;
                                u64 v222 = At<u64>((void*)t170, 0x0);
                                u64 v223 = At<u64>((void*)m483, 0x368);
                                u64 t171 = (u64)((v222 == 0x0ull) ? v223 : v222);
                                u64 m492;
                                u64 m495;
                                u64 m496;
                                u64 m498;
                                if (t171 == 0) {
                                    m492 = t171;
                                    m495 = m482;
                                    m496 = m483;
                                    m498 = m485;
                                } else {
                                    u64 v224 = At<u64>((void*)t171, 0x0);
                                    u64 v225 = At<u64>((void*)v224, 0x30);
                                    u64 r35 = ((u64 (*)(u64, u64))v225)(t171, m484);
                                    m492 = r35;
                                    m495 = (u64)(u32)m482;
                                    m496 = m483;
                                    m498 = (u64)(u32)m482;
                                }
                                m505 = m492;
                                m508 = m495;
                                m509 = m496;
                                m511 = m498;
                            } else {
                                m505 = m479;
                                m508 = m482;
                                m509 = m483;
                                m511 = m485;
                            }
                            if ((u64)((u64)l26 + 0x18) == t161) {
                                m521 = m508;
                                break;
                            } else {
                                u64 nl23 = m505;
                                u64 nl24 = m508;
                                u64 nl25 = m509;
                                u64 nl26 = (u64)((u64)l26 + 0x18);
                                u64 nl27 = m511;
                                l23 = nl23;
                                l24 = nl24;
                                l25 = nl25;
                                l26 = nl26;
                                l27 = nl27;
                                continue;
                            }
                        }
                        m534 = m521;
                    } else {
                        m534 = (u64)(u32)(u32)(u64)a8;
                    }
                    At<u32>((void*)v34, 0x550) = 0x0;
                    m553 = m534;
                }
                tail27:;
                u64 v226 = At<u64>(loc170, 0x468);
                At<u64>(loc170, 0x2C0) = 0x0;
                u64 v227 = At<u64>(loc0, 0x98);
                u32 t172 = (u32)(((u32)m553 == 0x0u) ? 1 : 0);
                At<u64>(loc170, 0x2C8) = 0x0;
                u64 v228 = At<u64>(loc0, 0x160);
                u64 v229 = At<u64>(loc0, 0x168);
                At<u64>(loc170, 0x2D0) = 0x0;
                u64 v230 = At<u64>(loc0, 0x150);
                At<u64>(loc170, 0x2D8) = 0x0;
                At<u64>(loc170, 0x2E0) = 0x0;
                At<u8>((void*)v226, 0x530) = (u8)t172;
                u32 v231 = At<u32>((void*)v227, 0x8);
                u32 v232 = At<u32>((void*)v227, 0xC);
                u32 v233 = At<u32>((void*)v227, 0x0);
                u32 v234 = At<u32>((void*)v227, 0x4);
                u32 t173 = (u32)(v231 - v233);
                u32 t174 = (u32)(v232 - v234);
                At<u32>(loc170, 0x2E8) = 0x0;
                At<u64>(loc170, 0x2F0) = 0x0;
                At<u64>(loc170, 0x2F8) = v36;
                u64 t175 = (u64)((u64)t173 | ((u64)t174 << 32));
                At<u64>(loc170, 0x98) = t175;
                __atomic_add_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v235 = At<u64>(loc0, 0x158);
                At<u64>(loc170, 0x300) = 0x0;
                At<u64>(loc170, 0x308) = v36;
                __atomic_add_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                At<u64>(loc170, 0x338) = 0x0;
                At<u64>(loc170, 0x330) = 0x0;
                At<u64>(loc170, 0x328) = 0x0;
                At<u64>(loc170, 0x320) = 0x0;
                At<u64>(loc170, 0x318) = 0x0;
                At<u64>(loc170, 0x310) = 0x0;
                At<u64>(loc170, 0x340) = 0x0;
                At<u64>(loc170, 0x348) = v36;
                __atomic_add_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                At<u64>(loc170, 0x350) = 0x0;
                At<u64>(loc170, 0x358) = v36;
                __atomic_add_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                At<u64>(loc170, 0x378) = 0x0;
                At<u64>(loc170, 0x370) = 0x0;
                At<u64>(loc170, 0x368) = 0x0;
                At<u64>(loc170, 0x360) = 0x0;
                At<u64>(loc170, 0x380) = 0x0;
                At<u64>(loc170, 0x388) = v36;
                __atomic_add_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                At<u64>(loc170, 0x390) = 0x0;
                At<u64>(loc170, 0x398) = v36;
                __atomic_add_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v236 = At<u64>(loc170, 0x468);
                At<void*>(loc0, 0x8) = (loc170 + 0xB0);
                At<void*>(loc0, 0x10) = (loc170 + 0x2C0);
                At<void*>(loc0, 0x0) = (u8*)v236 + 0x54B;
                u64 r36 = Fn_71001627B0((u8*)v236 + 0x10, v235, v228, v230, v229, (loc170 + 0x98), (loc170 + 0xA0), (u8*)v236 + 0x54A, (u64)At<void*>(loc0, 0x0), (u64)At<void*>(loc0, 0x8), (u64)At<void*>(loc0, 0x10));
                if ((((u32)r36 >> 0) & 1) == 0) {
                    At<u64>(loc170, 0x88) = 0x0;
                    At<u64>(loc170, 0x90) = v36;
                    __atomic_add_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                } else {
                    f32 v237 = At<f32>((void*)v229, 0x18);
                    f32 v238 = At<f32>((void*)v229, 0x1C);
                    f32 v239 = At<f32>((void*)v229, 0x28);
                    f32 v240 = At<f32>((void*)v229, 0x2C);
                    f32 v241 = At<f32>((void*)v229, 0x20);
                    f32 v242 = At<f32>((void*)v229, 0x24);
                    At<f32>(loc170, 0x20) = v238;
                    f32 v243 = At<f32>((void*)v229, 0x30);
                    f32 v244 = At<f32>((void*)v229, 0x34);
                    f32 t204 = v240 * v244;
                    f32 v245 = At<f32>((void*)v229, 0x38);
                    f32 v246 = At<f32>((void*)v229, 0x3C);
                    f32 t205 = __builtin_elementwise_fma(v242, v238, t204);
                    f32 t206 = -(v239 * v244);
                    f32 t207 = __builtin_elementwise_fma(-(v242), v237, t206);
                    f32 t208 = -(v243 * v244);
                    f32 t209 = __builtin_elementwise_fma(-(v242), v241, t208);
                    f32 v247 = At<f32>((void*)v229, 0x40);
                    f32 v248 = At<f32>((void*)v229, 0x44);
                    f32 t210 = -(v245);
                    f32 t211 = -(v237);
                    f32 t212 = -(v239);
                    At<f32>(loc170, 0x24) = v240;
                    At<f32>(loc170, 0x10) = t211;
                    At<f32>(loc170, 0x14) = t212;
                    f32 t213 = __builtin_elementwise_fma(-(v248), t210, -(t207));
                    f32 t214 = __builtin_elementwise_fma(-(v248), v246, -(t205));
                    u64 v249 = At<u64>((void*)v228, 0xB0);
                    f32 t215 = -(v247);
                    u32 v250 = At<u32>((void*)v249, 0x1080);
                    f32 t216 = -(v241);
                    At<f32>(loc170, 0x30) = t216;
                    At<f32>(loc170, 0x18) = t210;
                    At<f32>(loc170, 0x28) = v246;
                    f32 t217 = __builtin_elementwise_fma(-(v248), t215, -(t209));
                    f32 t218 = -(v243);
                    At<f32>(loc170, 0x38) = t215;
                    At<f32>(loc170, 0x34) = t218;
                    At<f32>(loc170, 0x1C) = t213;
                    At<f32>(loc170, 0x2C) = t214;
                    At<f32>(loc170, 0x3C) = t217;
                    new ((loc170 + 0x88)) Result(Fn_7100166740((loc170 + 0x2C0), (loc170 + 0x10), (u64)v250));
                }
                Fn_ResourceBindingSet_D1Ev((loc170 + 0x2C0));
                u64 v251 = At<u64>(loc0, 0x168);
                u32 v252 = At<u32>(loc170, 0x290);
                u64 t219 = (u64)(s32)v252;
                f32 v253 = At<f32>((void*)v251, 0x18);
                f32 v254 = At<f32>((void*)v251, 0x1C);
                u64 v255 = At<u64>(loc170, 0x298);
                f32 v256 = At<f32>((void*)v251, 0x28);
                f32 v257 = At<f32>((void*)v251, 0x2C);
                f32 t220 = -(v253);
                f32 t221 = -(v256);
                f32 v258 = At<f32>((void*)v251, 0x38);
                f32 v259 = At<f32>((void*)v251, 0x3C);
                f32 t222 = -(v258);
                f32 v260 = At<f32>((void*)v251, 0x20);
                f32 v261 = At<f32>((void*)v251, 0x24);
                f32 v262 = At<f32>((void*)v251, 0x30);
                f32 v263 = At<f32>((void*)v251, 0x34);
                f32 t223 = -(v262);
                f32 t224 = -(v262 * v263);
                v4f t225 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v259, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v262, vdupq_n_f32(0), 0), 2);
                At<u64>(loc0, 0x130) = (u64)__builtin_bit_cast(u32, v254);
                At<u64>(loc0, 0x138) = 0x0;
                At<u64>(loc0, 0x120) = (u64)__builtin_bit_cast(u32, t220);
                At<u64>(loc0, 0x128) = 0x0;
                v4f t226 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t221, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t220, vdupq_n_f32(0), 0), 1);
                f32 t227 = -(v260);
                At<u64>(loc0, 0xC0) = (u64)__builtin_bit_cast(u32, t223);
                At<u64>(loc0, 0xC8) = 0x0;
                At<u64>(loc0, 0xD0) = (u64)__builtin_bit_cast(u32, t227);
                At<u64>(loc0, 0xD8) = 0x0;
                v4f t228 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t223, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t227, vdupq_n_f32(0), 0), 1);
                At<u64>(loc0, 0xE0) = (u64)__builtin_bit_cast(u32, t222);
                At<u64>(loc0, 0xE8) = 0x0;
                At<u64>(loc0, 0xF0) = (u64)__builtin_bit_cast(u32, v259);
                At<u64>(loc0, 0xF8) = 0x0;
                At<u64>(loc0, 0x100) = (u64)__builtin_bit_cast(u32, t221);
                At<u64>(loc0, 0x108) = 0x0;
                At<u64>(loc0, 0x110) = (u64)__builtin_bit_cast(u32, v257);
                At<u64>(loc0, 0x118) = 0x0;
                At<u64>(loc0, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t226), 0);
                At<u64>(loc0, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t226), 1);
                v4f t229 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v257, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v254, vdupq_n_f32(0), 0), 1);
                At<u64>(loc0, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t228), 0);
                At<u64>(loc0, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t228), 1);
                f32 t230 = -(v256 * v263);
                f32 t231 = __builtin_elementwise_fma(-(v261), v253, t230);
                v4f t232 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t222, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v256, vdupq_n_f32(0), 0), 2);
                At<u64>(loc0, 0x70) = vgetq_lane_u64(vreinterpretq_u64_f32(t229), 0);
                At<u64>(loc0, 0x78) = vgetq_lane_u64(vreinterpretq_u64_f32(t229), 1);
                f32 v264 = At<f32>((void*)v251, 0x40);
                f32 v265 = At<f32>((void*)v251, 0x44);
                f32 t233 = __builtin_elementwise_fma(-(v265), t222, -(t231));
                f32 t234 = -(v264);
                v4f t235 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t233, vdupq_n_f32(0), 0), 0), t232, 3);
                f32 t236 = v257 * v263;
                f32 t237 = __builtin_elementwise_fma(v261, v254, t236);
                f32 t238 = __builtin_elementwise_fma(-(v265), v259, -(t237));
                At<u64>(loc0, 0xB0) = (u64)__builtin_bit_cast(u32, t234);
                At<u64>(loc0, 0xB8) = 0x0;
                v4f t239 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t238, vdupq_n_f32(0), 0), 0), t225, 3);
                f32 t240 = __builtin_elementwise_fma(-(v261), v260, t224);
                f32 t241 = __builtin_elementwise_fma(-(v265), t234, -(t240));
                At<u64>(loc0, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t239), 0);
                At<u64>(loc0, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t239), 1);
                At<u64>(loc0, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t235), 0);
                At<u64>(loc0, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t235), 1);
                v4f t242 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t234, vdupq_n_f32(0), 0), 0), t235, 2);
                v4f t243 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t241, vdupq_n_f32(0), 0), 0), t242, 3);
                At<u64>(loc0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t243), 0);
                At<u64>(loc0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t243), 1);
                Floats4f r39 = Fn_memset((loc170 + 0x10), 0x0, 0x48);
                u64 xj39_0 = JUNK_X(0);
                u64 xj39_1 = JUNK_X(1);
                At<u64>(loc170, 0x58) = v36;
                __atomic_add_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                At<u64>(loc170, 0x60) = 0x0;
                At<u64>(loc170, 0x68) = v36;
                __atomic_add_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                At<u64>(loc170, 0x70) = 0x0;
                At<u64>(loc170, 0x78) = v36;
                __atomic_add_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 m857;
                u64 m858;
                u64 m904;
                f32 m899;
                u64 m903;
                u64 m911;
                u64 m909;
                f32 m854;
                f32 m900;
                f32 m855;
                f32 m901;
                f32 m856;
                f32 m902;
                if (v252 == 0) {
                    m857 = xj39_0;
                    m858 = xj39_1;
                    m854 = r39.f1;
                    m855 = r39.f2;
                    m856 = r39.f3;
                    goto tail28;
                }
                {
                    u64 v266 = G_710182FB28;
                    u64 v267 = At<u64>(loc170, 0x50);
                    u64 v268 = At<u64>((void*)v266, 0x138);
                    f32 m600;
                    f32 m601;
                    f32 m602;
                    f32 m603;
                    if (v267 == v268) {
                        m600 = r39.f0;
                        m601 = r39.f1;
                        m602 = r39.f2;
                        m603 = r39.f3;
                    } else {
                        u64 v269 = At<u64>(loc170, 0x58);
                        u32 m588;
                        u32 t257 = __atomic_sub_fetch((u32*)((u8*)v269 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m588 = t257;
                        f32 m589;
                        f32 m590;
                        f32 m591;
                        f32 m592;
                        if ((s32)m588 <= (s32)0x0u) {
                            u64 v270 = At<u64>(loc170, 0x58);
                            u64 v271 = At<u64>((void*)v270, 0x0);
                            u64 v272 = At<u64>((void*)v271, 0x8);
                            Floats4f r40 = ((Floats4f (*)(u64))v272)(v270);
                            m589 = r40.f0;
                            m590 = r40.f1;
                            m591 = r40.f2;
                            m592 = r40.f3;
                        } else {
                            m589 = r39.f0;
                            m590 = r39.f1;
                            m591 = r39.f2;
                            m592 = r39.f3;
                        }
                        u64 v273 = At<u64>((void*)v266, 0x138);
                        u64 v274 = At<u64>((void*)v266, 0x140);
                        At<u64>(loc170, 0x50) = v273;
                        At<u64>(loc170, 0x58) = v274;
                        __atomic_add_fetch((u32*)((u8*)v274 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m600 = m589;
                        m601 = m590;
                        m602 = m591;
                        m603 = m592;
                    }
                    u32 v275 = At<u32>(loc170, 0x14);
                    u64 t264 = (u64)(t219 << 3);
                    f32 m633;
                    f32 m634;
                    f32 m635;
                    f32 m636;
                    if (v252 <= v275) {
                        m633 = m600;
                        m634 = m601;
                        m635 = m602;
                        m636 = m603;
                    } else {
                        u64 r41 = Fn__ZnamPKcPv(t264, G_71013B3A56, 0x0);
                        u64 v276 = At<u64>(loc170, 0x18);
                        u64 v277 = (u64)(s32)At<u32>(loc170, 0x10);
                        u64 m611;
                        if ((u32)v277 != 0) {
                            u64 t265 = (u64)(v277 << 3);
                            u64 l32 = v276;
                            u64 l33 = t265;
                            u64 l34 = r41;
                            for (;;) {
                                u64 v278 = At<u64>((void*)l32, 0x0);
                                u64 t266 = (u64)(l33 - 0x8ull);
                                At<u64>((void*)l34, 0x0) = v278;
                                if (l33 != 0x8ull) {
                                    u64 nl32 = (u64)((u64)l32 + 0x8);
                                    u64 nl33 = t266;
                                    u64 nl34 = (u64)((u64)l34 + 0x8);
                                    l32 = nl32;
                                    l33 = nl33;
                                    l34 = nl34;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v279 = At<u64>(loc170, 0x18);
                            m611 = v279;
                        } else {
                            m611 = v276;
                        }
                        f32 m624;
                        f32 m625;
                        f32 m626;
                        f32 m627;
                        if (m611 != 0) {
                            u64 v280 = At<u64>(G_710182C348, 0x10);
                            u64 v281 = At<u64>(G_710182C348, 0);
                            u64 t267 = (u64)(m611 - v281);
                            u64 t268 = (u64)(t267 >> 17);
                            u64 t269 = (u64)(t268 & 0x7FFFFFFFFFF8ull);
                            u64 t270 = (u64)((u8*)v280) + t269;
                            u64 v282 = At<u64>((void*)t270, 0x0);
                            u64 v283 = At<u64>(G_710182C348, 0x20);
                            u64 t271 = (u64)((v282 == 0x0ull) ? v283 : v282);
                            f32 m615;
                            f32 m616;
                            f32 m617;
                            f32 m618;
                            if (t271 == 0) {
                                m615 = 0.0f;
                                m616 = 0.0f;
                                m617 = 0.0f;
                                m618 = 0.0f;
                            } else {
                                u64 v284 = At<u64>((void*)t271, 0x0);
                                u64 v285 = At<u64>((void*)v284, 0x30);
                                Floats4f r42 = ((Floats4f (*)(u64, u64))v285)(t271, m611);
                                m615 = r42.f0;
                                m616 = r42.f1;
                                m617 = r42.f2;
                                m618 = r42.f3;
                            }
                            m624 = m615;
                            m625 = m616;
                            m626 = m617;
                            m627 = m618;
                        } else {
                            m624 = 0.0f;
                            m625 = 0.0f;
                            m626 = 0.0f;
                            m627 = 0.0f;
                        }
                        At<u64>(loc170, 0x18) = r41;
                        At<u32>(loc170, 0x14) = v252;
                        m633 = m624;
                        m634 = m625;
                        m635 = m626;
                        m636 = m627;
                    }
                    u32 v286 = At<u32>(loc170, 0x24);
                    f32 m679;
                    f32 m680;
                    f32 m681;
                    f32 m682;
                    if (v252 <= v286) {
                        m679 = m633;
                        m680 = m634;
                        m681 = m635;
                        m682 = m636;
                    } else {
                        u64 t272 = (u64)&((f32*)(t219))[t219];
                        u64 t273 = (u64)(t272 << 4);
                        u64 r43 = Fn__ZnamPKcPv(t273, G_71013B3A56, 0x0);
                        u64 v287 = At<u64>(loc170, 0x28);
                        u64 v288 = (u64)(s32)At<u32>(loc170, 0x20);
                        f32 m652;
                        f32 m653;
                        f32 m654;
                        f32 m655;
                        if ((u32)v288 != 0) {
                            u64 t274 = (u64)&((f32*)(v288))[v288];
                            u64 t275 = (u64)(t274 << 4);
                            At<u64>(loc0, 0xA8) = t275;
                            f32 m643;
                            f32 m644;
                            f32 m645;
                            f32 m646;
                            u64 l35 = v287;
                            u64 l36 = r43;
                            for (;;) {
                                At<u64>(loc0, 0x88) = l35;
                                At<u64>(loc0, 0x90) = l36;
                                Floats4f r44 = Fn_memcpy(l36, l35, 0x50);
                                u64 v289 = At<u64>(loc0, 0x88);
                                u64 v290 = At<u64>(loc0, 0x90);
                                u64 v291 = At<u64>(loc0, 0xA8);
                                u64 t276 = (u64)(v291 - 0x50ull);
                                At<u64>(loc0, 0xA8) = t276;
                                if (v291 == 0x50ull) {
                                    m643 = r44.f0;
                                    m644 = r44.f1;
                                    m645 = r44.f2;
                                    m646 = r44.f3;
                                    break;
                                } else {
                                    u64 nl35 = (u64)((u64)v289 + 0x50);
                                    u64 nl36 = (u64)((u64)v290 + 0x50);
                                    l35 = nl35;
                                    l36 = nl36;
                                    continue;
                                }
                            }
                            m652 = m643;
                            m653 = m644;
                            m654 = m645;
                            m655 = m646;
                        } else {
                            m652 = 0.0f;
                            m653 = 0.0f;
                            m654 = 0.0f;
                            m655 = 0.0f;
                        }
                        f32 m670;
                        f32 m671;
                        f32 m672;
                        f32 m673;
                        if (v287 != 0) {
                            u64 v292 = At<u64>(G_710182C348, 0x10);
                            u64 v293 = At<u64>(G_710182C348, 0);
                            u64 t277 = (u64)(v287 - v293);
                            u64 t278 = (u64)(t277 >> 17);
                            u64 t279 = (u64)(t278 & 0x7FFFFFFFFFF8ull);
                            u64 t280 = (u64)((u8*)v292) + t279;
                            u64 v294 = At<u64>((void*)t280, 0x0);
                            u64 v295 = At<u64>(G_710182C348, 0x20);
                            u64 t281 = (u64)((v294 == 0x0ull) ? v295 : v294);
                            f32 m661;
                            f32 m662;
                            f32 m663;
                            f32 m664;
                            if (t281 == 0) {
                                m661 = m652;
                                m662 = m653;
                                m663 = m654;
                                m664 = m655;
                            } else {
                                u64 v296 = At<u64>((void*)t281, 0x0);
                                u64 v297 = At<u64>((void*)v296, 0x30);
                                Floats4f r45 = ((Floats4f (*)(u64, u64))v297)(t281, v287);
                                m661 = r45.f0;
                                m662 = r45.f1;
                                m663 = r45.f2;
                                m664 = r45.f3;
                            }
                            m670 = m661;
                            m671 = m662;
                            m672 = m663;
                            m673 = m664;
                        } else {
                            m670 = m652;
                            m671 = m653;
                            m672 = m654;
                            m673 = m655;
                        }
                        At<u64>(loc170, 0x28) = r43;
                        At<u32>(loc170, 0x24) = v252;
                        m679 = m670;
                        m680 = m671;
                        m681 = m672;
                        m682 = m673;
                    }
                    At<void*>(loc0, 0xA8) = (loc170 + 0x30);
                    Floats4f r46 = Fn_ReservePodElems160E3C((loc170 + 0x30), t219);
                    u64 xj46_0 = JUNK_X(0);
                    u32 v298 = At<u32>(loc170, 0x44);
                    u64 m755;
                    if (v252 <= v298) {
                        m755 = xj46_0;
                    } else {
                        u64 t282 = (u64)(t219 << 4);
                        u64 r47 = Fn__ZnamPKcPv(t282, G_71013B3A56, 0x0);
                        u64 v299 = At<u64>(loc170, 0x48);
                        u64 v300 = (u64)(s32)At<u32>(loc170, 0x40);
                        u64 m729;
                        u64 m726;
                        if ((u32)v300 != 0) {
                            u64 t283 = (u64)&((Stride<16>*)(v299))[v300];
                            u64 l37 = v299;
                            u64 l38 = r47;
                            for (;;) {
                                u32 v301 = (u32)At<u8>((void*)l37, 0x0);
                                At<u8>((void*)l38, 0x0) = (u8)v301;
                                u64 v302 = At<u64>((void*)l37, 0x8);
                                At<u64>((void*)l38, 0x8) = v302;
                                At<u8>((void*)l37, 0x0) = 0x0;
                                if ((u64)((u64)l37 + 0x10) != t283) {
                                    u64 nl37 = (u64)((u64)l37 + 0x10);
                                    u64 nl38 = (u64)((u64)l38 + 0x10);
                                    l37 = nl37;
                                    l38 = nl38;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v303 = At<u64>(loc170, 0x48);
                            u64 v304 = (u64)(s32)At<u32>(loc170, 0x40);
                            u64 m716;
                            if ((u32)v304 == 0) {
                                m716 = r47;
                            } else {
                                u64 t284 = (u64)(v304 << 4);
                                At<u64>(loc0, 0x90) = t284;
                                u64 m709;
                                u64 l39 = 0x0;
                                for (;;) {
                                    u64 t285 = (u64)((u8*)v303) + l39;
                                    u32 v305 = (u32)At<u8>((void*)t285, 0x0);
                                    u64 m702;
                                    if (v305 == 0) {
                                        m702 = 0x0;
                                    } else {
                                        u64 t286 = (u64)(v303 + l39);
                                        u64 v306 = At<u64>((void*)t286, 0x8);
                                        u64 m695;
                                        if (v306 == 0) {
                                            m695 = v306;
                                        } else {
                                            u64 v307 = At<u64>((void*)v306, 0x0);
                                            u64 v308 = At<u64>((void*)v307, 0x8);
                                            u64 r48 = ((u64 (*)(u64))v308)(v306);
                                            m695 = r48;
                                        }
                                        m702 = m695;
                                    }
                                    u64 v309 = At<u64>(loc0, 0x90);
                                    if (v309 == (u64)((u64)l39 + 0x10)) {
                                        m709 = m702;
                                        break;
                                    } else {
                                        l39 = (u64)((u64)l39 + 0x10);
                                        continue;
                                    }
                                }
                                m716 = m709;
                            }
                            m729 = v303;
                            m726 = m716;
                        } else {
                            m729 = v299;
                            m726 = r47;
                        }
                        u64 m746;
                        if (m729 != 0) {
                            u64 v310 = At<u64>(G_710182C348, 0x10);
                            u64 v311 = At<u64>(G_710182C348, 0);
                            u64 t287 = (u64)(m729 - v311);
                            u64 t288 = (u64)(t287 >> 17);
                            u64 t289 = (u64)(t288 & 0x7FFFFFFFFFF8ull);
                            u64 t290 = (u64)((u8*)v310) + t289;
                            u64 v312 = At<u64>((void*)t290, 0x0);
                            u64 v313 = At<u64>(G_710182C348, 0x20);
                            u64 t291 = (u64)((v312 == 0x0ull) ? v313 : v312);
                            u64 m737;
                            if (t291 == 0) {
                                m737 = t291;
                            } else {
                                u64 v314 = At<u64>((void*)t291, 0x0);
                                u64 v315 = At<u64>((void*)v314, 0x30);
                                u64 r49 = ((u64 (*)(u64, u64))v315)(t291, m729);
                                m737 = r49;
                            }
                            m746 = m737;
                        } else {
                            m746 = m726;
                        }
                        At<u64>(loc170, 0x48) = r47;
                        At<u32>(loc170, 0x44) = v252;
                        m755 = m746;
                    }
                    u64 v316 = (u64)(s32)At<u32>(loc170, 0x10);
                    u64 m823;
                    u64 m824;
                    u64 m846;
                    f32 m841;
                    u64 m845;
                    u64 m826;
                    u64 m851;
                    u64 m825;
                    u64 m850;
                    f32 m842;
                    f32 m843;
                    f32 m844;
                    if ((u32)v316 == 0) {
                        u64 v317 = At<u64>(loc0, 0x50);
                        u64 v318 = At<u64>(loc0, 0x58);
                        u64 v319 = At<u64>(loc0, 0x60);
                        u64 v320 = At<u64>(loc0, 0x68);
                        u64 t292 = (u64)(t264 - 0x8ull);
                        u64 v321 = At<u64>(loc0, 0x20);
                        u64 v322 = At<u64>(loc0, 0x28);
                        At<void*>(loc0, 0x88) = (loc170 + 0x40);
                        At<void*>(loc0, 0x90) = (loc170 + 0x20);
                        u64 v323 = At<u64>(loc0, 0x70);
                        u64 v324 = At<u64>(loc0, 0x78);
                        u64 v325 = At<u64>(loc170, 0x468);
                        v4f t293 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v319), vcreate_u64(v320))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v317), vcreate_u64(v318))));
                        u64 v326 = At<u64>(loc0, 0x30);
                        u64 v327 = At<u64>(loc0, 0x38);
                        u64 v328 = At<u64>(loc0, 0x40);
                        u64 v329 = At<u64>(loc0, 0x48);
                        v4f t294 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v328), vcreate_u64(v329))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v321), vcreate_u64(v322))));
                        v4f t295 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v323), vcreate_u64(v324))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                        v4f t296 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v326), vcreate_u64(v327))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                        v4f t297 = vzip1q_f32(t293, t295);
                        v4f t298 = vzip2q_f32(t293, t295);
                        v4f t299 = vzip1q_f32(t294, t296);
                        At<u64>(loc0, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t298), 0);
                        At<u64>(loc0, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t298), 1);
                        At<u64>(loc0, 0x70) = vgetq_lane_u64(vreinterpretq_u64_f32(t297), 0);
                        At<u64>(loc0, 0x78) = vgetq_lane_u64(vreinterpretq_u64_f32(t297), 1);
                        v4f t300 = vzip2q_f32(t294, t296);
                        At<u64>(loc0, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t300), 0);
                        At<u64>(loc0, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t300), 1);
                        At<u64>(loc0, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t299), 0);
                        At<u64>(loc0, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t299), 1);
                        u64 m817;
                        u64 m818;
                        f32 m814;
                        f32 m815;
                        f32 m816;
                        v4f l40 = t300;
                        u64 l41 = m755;
                        u64 l42 = t292;
                        u64 l43 = v255;
                        u64 l44 = v316;
                        for (;;) {
                            u64 m807;
                            u64 m808;
                            f32 m804;
                            f32 m805;
                            f32 m806;
                            if ((u32)l44 == 0) {
                                u64 v330 = At<u64>((void*)l43, 0x0);
                                u64 v331 = At<u64>((void*)v330, 0x128);
                                u64 m765;
                                if (v331 != 0) {
                                    m765 = v331;
                                } else {
                                    u64 r50 = Fn_7100160D6C(l41);
                                    m765 = r50;
                                }
                                u64 v332 = At<u64>((void*)m765, 0x0);
                                u64 v333 = At<u64>((void*)m765, 0x8);
                                u64 v334 = At<u64>((void*)m765, 0x10);
                                u32 v335 = At<u32>((void*)m765, 0x18);
                                At<u32>(loc170, 0x438) = v335;
                                At<u64>(loc170, 0x428) = v333;
                                At<u64>(loc170, 0x430) = v334;
                                At<u64>(loc170, 0x420) = v332;
                                Fn_FloatArray1608F4_C2ERKS_((loc170 + 0x440), (u8*)m765 + 0x20);
                                u32 v336 = At<u32>((void*)m765, 0x30);
                                u64 v337 = At<u64>(loc0, 0x158);
                                u64 v338 = At<u64>(loc0, 0x160);
                                u64 v339 = At<u64>(loc0, 0x150);
                                At<u32>(loc170, 0x450) = v336;
                                u64 v340 = At<u64>(loc0, 0x168);
                                new ((loc170 + 0x410)) Result(Fn_7100160B10((u8*)v325 + 0x54C, v337, v338, v339, v330, (loc170 + 0x420), v340, (loc170 + 0xA0)));
                                u64 v341 = At<u64>(loc170, 0x418);
                                u64 m771;
                                f32 m768;
                                f32 m769;
                                f32 m770;
                                if (v341 == 0) {
                                    m771 = 0x0;
                                    m768 = 0.0f;
                                    m769 = 0.0f;
                                    m770 = 0.0f;
                                } else {
                                    At<u64>(loc170, 0x2C0) = v330;
                                    Fn_7100160978((loc170 + 0x10), (loc170 + 0x2C0));
                                    u64 v342 = At<u64>(loc0, 0x60);
                                    u64 v343 = At<u64>(loc0, 0x68);
                                    u64 v344 = At<u64>(loc0, 0x70);
                                    u64 v345 = At<u64>(loc0, 0x78);
                                    At<u32>(loc170, 0x2FC) = 0x0;
                                    f64 v346 = At<f64>((void*)v330, 0x5C);
                                    v4f t301 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v344), vcreate_u64(v345))), vreinterpretq_f32_f64(vsetq_lane_f64(v346, vdupq_n_f64(0), 0)), 0);
                                    u32 v347 = At<u32>((void*)v330, 0x64);
                                    f64 t302 = __builtin_bit_cast(f64, (u64)v347);
                                    u64 v348 = At<u64>(loc0, 0x50);
                                    u64 v349 = At<u64>(loc0, 0x58);
                                    v4f t303 = vfmaq_laneq_f32(t301, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v342), vcreate_u64(v343))), vreinterpretq_f32_f64(vsetq_lane_f64(v346, vdupq_n_f64(0), 0)), 1);
                                    u64 v350 = At<u64>(loc0, 0x120);
                                    u64 v351 = At<u64>(loc0, 0x128);
                                    u64 v352 = At<u64>(loc0, 0x130);
                                    u64 v353 = At<u64>(loc0, 0x138);
                                    v4f t304 = vfmaq_laneq_f32(t303, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v348), vcreate_u64(v349))), vreinterpretq_f32_f64(vsetq_lane_f64(t302, vdupq_n_f64(0), 0)), 0);
                                    f32 v354 = At<f32>((void*)v330, 0x68);
                                    f32 v355 = At<f32>((void*)v330, 0x6C);
                                    u64 v356 = At<u64>(loc0, 0x100);
                                    u64 v357 = At<u64>(loc0, 0x108);
                                    f32 v358 = At<f32>((void*)v330, 0x54);
                                    f32 t305 = v355 * __builtin_bit_cast(f32, (u32)v356);
                                    f32 t306 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v350), v354, t305);
                                    u64 v359 = At<u64>(loc0, 0x110);
                                    u64 v360 = At<u64>(loc0, 0x118);
                                    At<f32>(loc170, 0x2C8) = v358;
                                    u64 v361 = At<u64>((void*)v330, 0x4C);
                                    At<u64>(loc170, 0x2C0) = v361;
                                    u64 v362 = At<u64>((void*)v330, 0x94);
                                    At<u64>(loc170, 0x2F0) = v362;
                                    u64 v363 = At<u64>((void*)v330, 0x8C);
                                    u64 v364 = At<u64>(loc0, 0x90);
                                    f32 t307 = __builtin_bit_cast(f32, (u32)v359) * v355;
                                    f32 t308 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v352), v354, t307);
                                    u64 v365 = At<u64>(loc0, 0xC0);
                                    u64 v366 = At<u64>(loc0, 0xC8);
                                    f32 t309 = v355 * __builtin_bit_cast(f32, (u32)v365);
                                    u64 v367 = At<u64>(loc0, 0xD0);
                                    u64 v368 = At<u64>(loc0, 0xD8);
                                    f32 t310 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v367), v354, t309);
                                    f32 v369 = At<f32>((void*)v330, 0xAC);
                                    f32 v370 = At<f32>((void*)v330, 0xB0);
                                    At<f32>(loc170, 0x2F8) = v370;
                                    u64 v371 = At<u64>(loc0, 0xE0);
                                    u64 v372 = At<u64>(loc0, 0xE8);
                                    At<f32>(loc170, 0x2CC) = v369;
                                    f32 v373 = At<f32>((void*)v330, 0x9C);
                                    f32 v374 = At<f32>((void*)v330, 0xA0);
                                    At<f32>(loc170, 0x2EC) = v374;
                                    f32 v375 = At<f32>((void*)v330, 0x70);
                                    At<f32>(loc170, 0x2DC) = v373;
                                    u64 v376 = At<u64>(loc0, 0x40);
                                    u64 v377 = At<u64>(loc0, 0x48);
                                    f32 t311 = __builtin_elementwise_fma(-(__builtin_bit_cast(f32, (u32)v371)), v375, -(t306));
                                    u64 v378 = At<u64>(loc0, 0xF0);
                                    u64 v379 = At<u64>(loc0, 0xF8);
                                    f32 t312 = __builtin_elementwise_fma(-(__builtin_bit_cast(f32, (u32)v378)), v375, -(t308));
                                    v4f t313 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v376), vcreate_u64(v377))), t304);
                                    u64 v380 = At<u64>(loc0, 0xB0);
                                    u64 v381 = At<u64>(loc0, 0xB8);
                                    f32 t314 = __builtin_elementwise_fma(-(__builtin_bit_cast(f32, (u32)v380)), v375, -(t310));
                                    At<f32>(loc170, 0x2D8) = vgetq_lane_f32(t313, 2);
                                    u64 v382 = At<u64>((void*)v330, 0x84);
                                    At<f64>(loc170, 0x2D0) = vgetq_lane_f64(vreinterpretq_f64_f32(t313), 0);
                                    At<f32>(loc170, 0x2E0) = t311;
                                    At<f32>(loc170, 0x2E4) = t312;
                                    At<u64>(loc170, 0x300) = v382;
                                    At<u64>(loc170, 0x308) = v363;
                                    At<f32>(loc170, 0x2E8) = t314;
                                    Floats4f r54 = Fn_71001609D8(v364, (loc170 + 0x2C0));
                                    new ((loc170 + 0x2C0)) Result(Fn_7100160C30((u8*)v341 + 0x18));
                                    u64 v383 = At<u64>(loc0, 0xA8);
                                    Floats4f r56 = Fn_7100160A3C(v383, (loc170 + 0x2C0));
                                    u64 v384 = At<u64>(loc0, 0x88);
                                    Floats4f r57 = Fn_PushMaybeOwned(v384, (loc170 + 0x410));
                                    u64 xj57_0 = JUNK_X(0);
                                    m771 = xj57_0;
                                    m768 = r57.f1;
                                    m769 = r57.f2;
                                    m770 = r57.f3;
                                }
                                u32 v385 = (u32)At<u8>(loc170, 0x410);
                                u64 m784;
                                f32 m781;
                                f32 m782;
                                f32 m783;
                                if (v385 == 0) {
                                    m784 = m771;
                                    m781 = m768;
                                    m782 = m769;
                                    m783 = m770;
                                } else {
                                    u64 v386 = At<u64>(loc170, 0x418);
                                    u64 m777;
                                    f32 m774;
                                    f32 m775;
                                    f32 m776;
                                    if (v386 == 0) {
                                        m777 = v386;
                                        m774 = m768;
                                        m775 = m769;
                                        m776 = m770;
                                    } else {
                                        u64 v387 = At<u64>((void*)v386, 0x0);
                                        u64 v388 = At<u64>((void*)v387, 0x8);
                                        Floats4f r58 = ((Floats4f (*)(u64))v388)(v386);
                                        u64 xj58_0 = JUNK_X(0);
                                        m777 = xj58_0;
                                        m774 = r58.f1;
                                        m775 = r58.f2;
                                        m776 = r58.f3;
                                    }
                                    m784 = m777;
                                    m781 = m774;
                                    m782 = m775;
                                    m783 = m776;
                                }
                                u64 v389 = At<u64>(loc170, 0x448);
                                u64 m799;
                                u64 m800;
                                f32 m796;
                                f32 m797;
                                f32 m798;
                                if (v389 == 0) {
                                    m799 = m784;
                                    m800 = v389;
                                    m796 = m781;
                                    m797 = m782;
                                    m798 = m783;
                                } else {
                                    u64 v390 = At<u64>(G_710182C348, 0x10);
                                    u64 v391 = At<u64>(G_710182C348, 0);
                                    u64 t315 = (u64)(v389 - v391);
                                    u64 t316 = (u64)(t315 >> 17);
                                    u64 t317 = (u64)(t316 & 0x7FFFFFFFFFF8ull);
                                    u64 t318 = (u64)((u8*)v390) + t317;
                                    u64 v392 = At<u64>((void*)t318, 0x0);
                                    u64 v393 = At<u64>(G_710182C348, 0x20);
                                    u64 t319 = (u64)((v392 == 0x0ull) ? v393 : v392);
                                    u64 m791;
                                    u64 m792;
                                    f32 m788;
                                    f32 m789;
                                    f32 m790;
                                    if (t319 == 0) {
                                        m791 = t319;
                                        m792 = v389;
                                        m788 = m781;
                                        m789 = m782;
                                        m790 = m783;
                                    } else {
                                        u64 v394 = At<u64>((void*)t319, 0x0);
                                        u64 v395 = At<u64>((void*)v394, 0x30);
                                        Floats4f r59 = ((Floats4f (*)(u64, u64))v395)(t319, v389);
                                        u64 xj59_0 = JUNK_X(0);
                                        u64 xj59_1 = JUNK_X(1);
                                        m791 = xj59_0;
                                        m792 = xj59_1;
                                        m788 = r59.f1;
                                        m789 = r59.f2;
                                        m790 = r59.f3;
                                    }
                                    m799 = m791;
                                    m800 = m792;
                                    m796 = m788;
                                    m797 = m789;
                                    m798 = m790;
                                }
                                m807 = m799;
                                m808 = m800;
                                m804 = m796;
                                m805 = m797;
                                m806 = m798;
                            } else {
                                m807 = l41;
                                m808 = 0x0;
                                m804 = 0.0f;
                                m805 = 0.0f;
                                m806 = 0.0f;
                            }
                            if (l42 == 0) {
                                m817 = m807;
                                m818 = m808;
                                m814 = m804;
                                m815 = m805;
                                m816 = m806;
                                break;
                            } else {
                                u32 v396 = At<u32>(loc170, 0x10);
                                u64 nl41 = m807;
                                u64 nl42 = (u64)((u64)l42 - 0x8);
                                u64 nl43 = (u64)((u64)l43 + 0x8);
                                u64 nl44 = (u64)v396;
                                l41 = nl41;
                                l42 = nl42;
                                l43 = nl43;
                                l44 = nl44;
                                continue;
                            }
                        }
                        m857 = m817;
                        m858 = m818;
                        m854 = m814;
                        m855 = m815;
                        m856 = m816;
                        goto tail28;
                    } else {
                        u64 v397 = At<u64>(loc170, 0x18);
                        u64 t320 = (u64)&((u64*)(v397))[v316];
                        u64 v398 = At<u64>(loc0, 0x160);
                        u64 v399 = At<u64>(loc0, 0x168);
                        m823 = v397;
                        m824 = t320;
                        m826 = v398;
                        m825 = v399;
                        goto tail29;
                    }
                    tail29:;
                    {
                        f32 m827;
                        f32 m828;
                        f32 m829;
                        f32 m830;
                        u64 m832;
                        u64 m831;
                        u64 l45 = m755;
                        u64 l46 = m823;
                        for (;;) {
                            u64 v400 = At<u64>((void*)l46, 0x0);
                            Floats4f r60 = Fn_7100160830((loc170 + 0x228), v400);
                            Pair2 p61 = ((Pair2 (*)(void*, u64))Fn_7100160830)((loc170 + 0x288), v400);
                            u64 r61 = p61.x;
                            u64 y61 = p61.y;
                            if ((u64)((u64)l46 + 0x8) != m824) {
                                u64 nl45 = r61;
                                u64 nl46 = (u64)((u64)l46 + 0x8);
                                l45 = nl45;
                                l46 = nl46;
                                continue;
                            } else {
                                m827 = r60.f0;
                                m828 = r60.f1;
                                m829 = r60.f2;
                                m830 = r60.f3;
                                m832 = y61;
                                m831 = r61;
                                break;
                            }
                        }
                        u32 v401 = At<u32>(loc170, 0x10);
                        u64 m839;
                        f32 m834;
                        u64 m838;
                        f32 m835;
                        f32 m836;
                        f32 m837;
                        if (v401 == 0) {
                            At<u64>(loc170, 0x410) = 0x0;
                            m839 = m832;
                            m834 = m827;
                            m838 = m831;
                            m835 = m828;
                            m836 = m829;
                            m837 = m830;
                        } else {
                            At<u32>(loc170, 0x2C0) = 0x5B;
                            new ((loc170 + 0x410)) Result(Fn_7100160D20((loc170 + 0x2C0)));
                            u64 v402 = At<u64>(loc170, 0x410);
                            Pair2 p63 = Fn_7100161A20((u8*)v402 + 0x10, (loc170 + 0x10));
                            u64 r63 = p63.x;
                            u64 y63 = p63.y;
                            m839 = y63;
                            m834 = 0.0f;
                            m838 = r63;
                            m835 = 0.0f;
                            m836 = 0.0f;
                            m837 = 0.0f;
                        }
                        m846 = m839;
                        m841 = m834;
                        m845 = m838;
                        m851 = m826;
                        m850 = m825;
                        m842 = m835;
                        m843 = m836;
                        m844 = m837;
                    }
                    m904 = m846;
                    m899 = m841;
                    m903 = m845;
                    m911 = m851;
                    m909 = m850;
                    m900 = m842;
                    m901 = m843;
                    m902 = m844;
                    goto tail31;
                }
                tail28:;
                {
                    u64 v403 = (u64)(s32)At<u32>(loc170, 0x10);
                    u64 v404 = At<u64>(loc0, 0x160);
                    u64 v405 = At<u64>(loc0, 0x168);
                    u64 m881;
                    u64 m892;
                    u64 m880;
                    u64 m891;
                    f32 m877;
                    f32 m888;
                    f32 m878;
                    f32 m889;
                    f32 m879;
                    f32 m890;
                    if ((u32)v403 == 0) {
                        m881 = m858;
                        m880 = m857;
                        m877 = m854;
                        m878 = m855;
                        m879 = m856;
                        goto tail32;
                    }
                    {
                        u64 v406 = At<u64>(loc170, 0x18);
                        u64 t321 = (u64)&((u64*)(v406))[v403];
                        f32 m869;
                        f32 m870;
                        f32 m871;
                        f32 m872;
                        u64 m874;
                        u64 m873;
                        u64 l47 = m857;
                        u64 l48 = v406;
                        for (;;) {
                            u64 v407 = At<u64>((void*)l48, 0x0);
                            Floats4f r64 = Fn_7100160830((loc170 + 0x228), v407);
                            Pair2 p65 = ((Pair2 (*)(void*, u64))Fn_7100160830)((loc170 + 0x288), v407);
                            u64 r65 = p65.x;
                            u64 y65 = p65.y;
                            if ((u64)((u64)l48 + 0x8) != t321) {
                                u64 nl47 = r65;
                                u64 nl48 = (u64)((u64)l48 + 0x8);
                                l47 = nl47;
                                l48 = nl48;
                                continue;
                            } else {
                                m869 = r64.f0;
                                m870 = r64.f1;
                                m871 = r64.f2;
                                m872 = r64.f3;
                                m874 = y65;
                                m873 = r65;
                                break;
                            }
                        }
                        u32 v408 = At<u32>(loc170, 0x10);
                        if (v408 == 0) {
                            m881 = m874;
                            m880 = m873;
                            m877 = m870;
                            m878 = m871;
                            m879 = m872;
                            goto tail32;
                        }
                        At<u32>(loc170, 0x2C0) = 0x5B;
                        new ((loc170 + 0x410)) Result(Fn_7100160D20((loc170 + 0x2C0)));
                        u64 v409 = At<u64>(loc170, 0x410);
                        Pair2 p67 = Fn_7100161A20((u8*)v409 + 0x10, (loc170 + 0x10));
                        u64 r67 = p67.x;
                        u64 y67 = p67.y;
                        m892 = y67;
                        m891 = r67;
                        m888 = 0.0f;
                        m889 = 0.0f;
                        m890 = 0.0f;
                        goto tail33;
                    }
                    tail32:;
                    {
                        At<u64>(loc170, 0x410) = 0x0;
                        m892 = m881;
                        m891 = m880;
                        m888 = m877;
                        m889 = m878;
                        m890 = m879;
                    }
                    tail33:;
                    m904 = m892;
                    m899 = 0.0f;
                    m903 = m891;
                    m911 = v404;
                    m909 = v405;
                    m900 = m888;
                    m901 = m889;
                    m902 = m890;
                }
                tail31:;
                u64 v410 = At<u64>(loc170, 0x78);
                u32 m916;
                u32 t323 = __atomic_sub_fetch((u32*)((u8*)v410 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m916 = t323;
                u64 m922;
                u64 m921;
                f32 m917;
                f32 m918;
                f32 m919;
                f32 m920;
                if ((s32)m916 <= (s32)0x0u) {
                    u64 v411 = At<u64>(loc170, 0x78);
                    u64 v412 = At<u64>((void*)v411, 0x0);
                    u64 v413 = At<u64>((void*)v412, 0x8);
                    Floats4f r68 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32, f32))v413)(v411, m904, m899, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                    u64 xj68_0 = JUNK_X(0);
                    u64 xj68_1 = JUNK_X(1);
                    m922 = xj68_1;
                    m921 = xj68_0;
                    m917 = r68.f0;
                    m918 = r68.f1;
                    m919 = r68.f2;
                    m920 = r68.f3;
                } else {
                    m922 = m904;
                    m921 = m903;
                    m917 = m899;
                    m918 = m900;
                    m919 = m901;
                    m920 = m902;
                }
                u64 v414 = At<u64>(loc170, 0x68);
                u32 m927;
                u32 t327 = __atomic_sub_fetch((u32*)((u8*)v414 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m927 = t327;
                u64 m933;
                u64 m932;
                f32 m928;
                f32 m929;
                f32 m930;
                f32 m931;
                if ((s32)m927 <= (s32)0x0u) {
                    u64 v415 = At<u64>(loc170, 0x68);
                    u64 v416 = At<u64>((void*)v415, 0x0);
                    u64 v417 = At<u64>((void*)v416, 0x8);
                    Floats4f r69 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32, f32))v417)(v415, m922, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                    u64 xj69_0 = JUNK_X(0);
                    u64 xj69_1 = JUNK_X(1);
                    m933 = xj69_1;
                    m932 = xj69_0;
                    m928 = r69.f0;
                    m929 = r69.f1;
                    m930 = r69.f2;
                    m931 = r69.f3;
                } else {
                    m933 = m922;
                    m932 = m921;
                    m928 = m917;
                    m929 = m918;
                    m930 = m919;
                    m931 = m920;
                }
                u64 v418 = At<u64>(loc170, 0x58);
                u32 m938;
                u32 t331 = __atomic_sub_fetch((u32*)((u8*)v418 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m938 = t331;
                u64 m943;
                f32 m939;
                f32 m940;
                f32 m941;
                f32 m942;
                if ((s32)m938 <= (s32)0x0u) {
                    u64 v419 = At<u64>(loc170, 0x58);
                    u64 v420 = At<u64>((void*)v419, 0x0);
                    u64 v421 = At<u64>((void*)v420, 0x8);
                    Floats4f r70 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32, f32))v421)(v419, m933, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                    u64 xj70_0 = JUNK_X(0);
                    m943 = xj70_0;
                    m939 = r70.f0;
                    m940 = r70.f1;
                    m941 = r70.f2;
                    m942 = r70.f3;
                } else {
                    m943 = m932;
                    m939 = m928;
                    m940 = m929;
                    m941 = m930;
                    m942 = m931;
                }
                u64 v422 = At<u64>(loc170, 0x48);
                u64 v423 = (u64)(s32)At<u32>(loc170, 0x40);
                u64 m975;
                f32 m970;
                f32 m971;
                f32 m972;
                f32 m973;
                u64 m974;
                if ((u32)v423 != 0) {
                    u64 t334 = (u64)(v423 << 4);
                    f32 m962;
                    f32 m963;
                    f32 m964;
                    f32 m965;
                    u64 m966;
                    u64 l49 = m943;
                    u64 l50 = t334;
                    u64 l51 = (u64)((u64)v422 + 0x8);
                    for (;;) {
                        u32 v424 = (u32)At<u8>((void*)l51, -0x8);
                        u64 m959;
                        f32 m955;
                        f32 m956;
                        f32 m957;
                        f32 m958;
                        if (v424 == 0) {
                            m959 = l49;
                            m955 = 0.0f;
                            m956 = 0.0f;
                            m957 = 0.0f;
                            m958 = 0.0f;
                        } else {
                            u64 v425 = At<u64>((void*)l51, 0x0);
                            u64 m952;
                            f32 m948;
                            f32 m949;
                            f32 m950;
                            f32 m951;
                            if (v425 == 0) {
                                m952 = v425;
                                m948 = 0.0f;
                                m949 = 0.0f;
                                m950 = 0.0f;
                                m951 = 0.0f;
                            } else {
                                u64 v426 = At<u64>((void*)v425, 0x0);
                                u64 v427 = At<u64>((void*)v426, 0x8);
                                Floats4f r71 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32, f32))v427)(v425, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                                u64 xj71_0 = JUNK_X(0);
                                m952 = xj71_0;
                                m948 = r71.f0;
                                m949 = r71.f1;
                                m950 = r71.f2;
                                m951 = r71.f3;
                            }
                            m959 = m952;
                            m955 = m948;
                            m956 = m949;
                            m957 = m950;
                            m958 = m951;
                        }
                        u64 t335 = (u64)(l50 - 0x10ull);
                        if (l50 != 0x10ull) {
                            u64 nl49 = m959;
                            u64 nl50 = t335;
                            u64 nl51 = (u64)((u64)l51 + 0x10);
                            l49 = nl49;
                            l50 = nl50;
                            l51 = nl51;
                            continue;
                        } else {
                            m962 = m955;
                            m963 = m956;
                            m964 = m957;
                            m965 = m958;
                            m966 = m959;
                            break;
                        }
                    }
                    u64 v428 = At<u64>(loc170, 0x48);
                    m975 = v428;
                    m970 = m962;
                    m971 = m963;
                    m972 = m964;
                    m973 = m965;
                    m974 = m966;
                } else {
                    m975 = v422;
                    m970 = m939;
                    m971 = m940;
                    m972 = m941;
                    m973 = m942;
                    m974 = m943;
                }
                f32 m990;
                f32 m991;
                f32 m992;
                f32 m993;
                u64 m994;
                if (m975 != 0) {
                    u64 v429 = At<u64>(G_710182C348, 0x10);
                    u64 v430 = At<u64>(G_710182C348, 0);
                    u64 t336 = (u64)(m975 - v430);
                    u64 t337 = (u64)(t336 >> 17);
                    u64 t338 = (u64)(t337 & 0x7FFFFFFFFFF8ull);
                    u64 t339 = (u64)((u8*)v429) + t338;
                    u64 v431 = At<u64>((void*)t339, 0x0);
                    u64 v432 = At<u64>(G_710182C348, 0x20);
                    u64 t340 = (u64)((v431 == 0x0ull) ? v432 : v431);
                    f32 m981;
                    f32 m982;
                    f32 m983;
                    f32 m984;
                    u64 m985;
                    if (t340 == 0) {
                        m981 = m970;
                        m982 = m971;
                        m983 = m972;
                        m984 = m973;
                        m985 = t340;
                    } else {
                        u64 v433 = At<u64>((void*)t340, 0x0);
                        u64 v434 = At<u64>((void*)v433, 0x30);
                        Floats4f r72 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32, f32))v434)(t340, m975, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                        u64 xj72_0 = JUNK_X(0);
                        m981 = r72.f0;
                        m982 = r72.f1;
                        m983 = r72.f2;
                        m984 = r72.f3;
                        m985 = xj72_0;
                    }
                    m990 = m981;
                    m991 = m982;
                    m992 = m983;
                    m993 = m984;
                    m994 = m985;
                } else {
                    m990 = m970;
                    m991 = m971;
                    m992 = m972;
                    m993 = m973;
                    m994 = m974;
                }
                u64 v435 = At<u64>(loc170, 0x38);
                f32 m1008;
                f32 m1009;
                f32 m1010;
                f32 m1011;
                u64 m1012;
                if (v435 != 0) {
                    u64 v436 = At<u64>(G_710182C348, 0x10);
                    u64 v437 = At<u64>(G_710182C348, 0);
                    u64 t341 = (u64)(v435 - v437);
                    u64 t342 = (u64)(t341 >> 17);
                    u64 t343 = (u64)(t342 & 0x7FFFFFFFFFF8ull);
                    u64 t344 = (u64)((u8*)v436) + t343;
                    u64 v438 = At<u64>((void*)t344, 0x0);
                    u64 v439 = At<u64>(G_710182C348, 0x20);
                    u64 t345 = (u64)((v438 == 0x0ull) ? v439 : v438);
                    f32 m999;
                    f32 m1000;
                    f32 m1001;
                    f32 m1002;
                    u64 m1003;
                    if (t345 == 0) {
                        m999 = m990;
                        m1000 = m991;
                        m1001 = m992;
                        m1002 = m993;
                        m1003 = t345;
                    } else {
                        u64 v440 = At<u64>((void*)t345, 0x0);
                        u64 v441 = At<u64>((void*)v440, 0x30);
                        Floats4f r73 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32, f32))v441)(t345, v435, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                        u64 xj73_0 = JUNK_X(0);
                        m999 = r73.f0;
                        m1000 = r73.f1;
                        m1001 = r73.f2;
                        m1002 = r73.f3;
                        m1003 = xj73_0;
                    }
                    m1008 = m999;
                    m1009 = m1000;
                    m1010 = m1001;
                    m1011 = m1002;
                    m1012 = m1003;
                } else {
                    m1008 = m990;
                    m1009 = m991;
                    m1010 = m992;
                    m1011 = m993;
                    m1012 = m994;
                }
                u64 v442 = At<u64>(loc170, 0x28);
                f32 m1026;
                f32 m1027;
                f32 m1028;
                f32 m1029;
                u64 m1030;
                if (v442 != 0) {
                    u64 v443 = At<u64>(G_710182C348, 0x10);
                    u64 v444 = At<u64>(G_710182C348, 0);
                    u64 t346 = (u64)(v442 - v444);
                    u64 t347 = (u64)(t346 >> 17);
                    u64 t348 = (u64)(t347 & 0x7FFFFFFFFFF8ull);
                    u64 t349 = (u64)((u8*)v443) + t348;
                    u64 v445 = At<u64>((void*)t349, 0x0);
                    u64 v446 = At<u64>(G_710182C348, 0x20);
                    u64 t350 = (u64)((v445 == 0x0ull) ? v446 : v445);
                    f32 m1017;
                    f32 m1018;
                    f32 m1019;
                    f32 m1020;
                    u64 m1021;
                    if (t350 == 0) {
                        m1017 = m1008;
                        m1018 = m1009;
                        m1019 = m1010;
                        m1020 = m1011;
                        m1021 = t350;
                    } else {
                        u64 v447 = At<u64>((void*)t350, 0x0);
                        u64 v448 = At<u64>((void*)v447, 0x30);
                        Floats4f r74 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32, f32))v448)(t350, v442, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                        u64 xj74_0 = JUNK_X(0);
                        m1017 = r74.f0;
                        m1018 = r74.f1;
                        m1019 = r74.f2;
                        m1020 = r74.f3;
                        m1021 = xj74_0;
                    }
                    m1026 = m1017;
                    m1027 = m1018;
                    m1028 = m1019;
                    m1029 = m1020;
                    m1030 = m1021;
                } else {
                    m1026 = m1008;
                    m1027 = m1009;
                    m1028 = m1010;
                    m1029 = m1011;
                    m1030 = m1012;
                }
                u64 v449 = At<u64>(loc170, 0x18);
                f32 m1044;
                f32 m1045;
                f32 m1046;
                f32 m1047;
                u64 m1049;
                u64 m1048;
                if (v449 != 0) {
                    u64 v450 = At<u64>(G_710182C348, 0x10);
                    u64 v451 = At<u64>(G_710182C348, 0);
                    u64 t351 = (u64)(v449 - v451);
                    u64 t352 = (u64)(t351 >> 17);
                    u64 t353 = (u64)(t352 & 0x7FFFFFFFFFF8ull);
                    u64 t354 = (u64)((u8*)v450) + t353;
                    u64 v452 = At<u64>((void*)t354, 0x0);
                    u64 v453 = At<u64>(G_710182C348, 0x20);
                    u64 t355 = (u64)((v452 == 0x0ull) ? v453 : v452);
                    f32 m1035;
                    f32 m1036;
                    f32 m1037;
                    f32 m1038;
                    u64 m1040;
                    u64 m1039;
                    if (t355 == 0) {
                        m1035 = m1026;
                        m1036 = m1027;
                        m1037 = m1028;
                        m1038 = m1029;
                        m1040 = v449;
                        m1039 = t355;
                    } else {
                        u64 v454 = At<u64>((void*)t355, 0x0);
                        u64 v455 = At<u64>((void*)v454, 0x30);
                        Floats4f r75 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32, f32))v455)(t355, v449, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                        u64 xj75_0 = JUNK_X(0);
                        u64 xj75_1 = JUNK_X(1);
                        m1035 = r75.f0;
                        m1036 = r75.f1;
                        m1037 = r75.f2;
                        m1038 = r75.f3;
                        m1040 = xj75_1;
                        m1039 = xj75_0;
                    }
                    m1044 = m1035;
                    m1045 = m1036;
                    m1046 = m1037;
                    m1047 = m1038;
                    m1049 = m1040;
                    m1048 = m1039;
                } else {
                    m1044 = m1026;
                    m1045 = m1027;
                    m1046 = m1028;
                    m1047 = m1029;
                    m1049 = v449;
                    m1048 = m1030;
                }
                u32 v456 = At<u32>(loc0, 0xA4);
                u64 m1058;
                f32 m1053;
                f32 m1054;
                f32 m1055;
                f32 m1056;
                u64 m1060;
                u64 m1057;
                if (v456 == 0x1u) {
                    u64 v457 = At<u64>(loc170, 0x468);
                    u64 v458 = At<u64>(loc0, 0x150);
                    u64 v459 = At<u64>(loc0, 0x158);
                    u64 v460 = At<u64>(loc0, 0x98);
                    new ((loc170 + 0x2C0)) Result(Fn_710016CFE4(v457, v459, v460, m911, v458, m909, (loc170 + 0xB0), (loc170 + 0xA0)));
                    u64 v461 = At<u64>(loc170, 0x2C0);
                    m1058 = 0x0;
                    m1053 = 0.0f;
                    m1054 = 0.0f;
                    m1055 = 0.0f;
                    m1056 = 0.0f;
                    m1060 = v461;
                    m1057 = 0x0;
                } else {
                    m1058 = m1049;
                    m1053 = m1044;
                    m1054 = m1045;
                    m1055 = m1046;
                    m1056 = m1047;
                    m1060 = 0x0;
                    m1057 = m1048;
                }
                u64 v462 = At<u64>(loc0, 0x148);
                u64 v463 = At<u64>(loc170, 0x88);
                u64 v464 = At<u64>((void*)v462, 0x1C08);
                u64 m1081;
                u64 m1080;
                if (v464 == v463) {
                    m1081 = m1058;
                    m1080 = m1057;
                } else {
                    u64 v465 = At<u64>(loc0, 0x148);
                    u64 v466 = At<u64>((void*)v465, 0x1C10);
                    u32 m1064;
                    u32 t357 = __atomic_sub_fetch((u32*)((u8*)v466 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m1064 = t357;
                    u64 m1070;
                    u64 m1069;
                    if ((s32)m1064 <= (s32)0x0u) {
                        u64 v467 = At<u64>(loc0, 0x148);
                        u64 v468 = At<u64>((void*)v467, 0x1C10);
                        u64 v469 = At<u64>((void*)v468, 0x0);
                        u64 v470 = At<u64>((void*)v469, 0x8);
                        Pair2 p77 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32))v470)(v468, m1058, m1053, m1054, m1055, m1056, JUNK_S(4));
                        u64 r77 = p77.x;
                        u64 y77 = p77.y;
                        m1070 = y77;
                        m1069 = r77;
                    } else {
                        m1070 = m1058;
                        m1069 = m1057;
                    }
                    u64 v471 = At<u64>(loc170, 0x88);
                    u64 v472 = At<u64>(loc170, 0x90);
                    u64 v473 = At<u64>(loc0, 0x148);
                    At<u64>((void*)v473, 0x1C08) = v471;
                    At<u64>((void*)v473, 0x1C10) = v472;
                    __atomic_add_fetch((u32*)((u8*)v472 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m1081 = m1070;
                    m1080 = m1069;
                }
                At<void*>(loc0, 0x158) = (loc170 + 0x20);
                u64 t364 = (u64)((u8*)v0) + 0x1080ull;
                u32 v474 = (u32)At<u8>((void*)t364, 0x0);
                u64 v475 = At<u64>(G_7101822F88, 0);
                u64 m1198;
                u64 m1202;
                if (((v474 >> 0) & 1) != 0) {
                    u64 v476 = At<u64>(loc170, 0x468);
                    u64 v477 = At<u64>((void*)m911, 0xB0);
                    u32 v478 = (u32)At<u8>((void*)v476, 0x0);
                    f32 m1085;
                    f32 m1086;
                    f32 m1087;
                    f32 m1088;
                    if (v478 == 0x1u) {
                        Floats4f r78 = Fn_710016C2B4((u64)((u64)v477 + 0x80), m1081);
                        At<f32>(loc170, 0x420) = r78.f0;
                        At<f32>(loc170, 0x424) = r78.f1;
                        At<f32>(loc170, 0x428) = r78.f2;
                        At<f32>(loc170, 0x42C) = r78.f3;
                        m1085 = r78.f0;
                        m1086 = r78.f1;
                        m1087 = r78.f2;
                        m1088 = r78.f3;
                    } else {
                        u64 v479 = At<u64>((void*)v477, 0xDC);
                        u64 v480 = At<u64>((void*)v477, 0xE4);
                        At<u64>(loc170, 0x420) = v479;
                        At<u64>(loc170, 0x428) = v480;
                        f32 v481 = At<f32>(loc170, 0x420);
                        f32 v482 = At<f32>(loc170, 0x424);
                        f32 v483 = At<f32>(loc170, 0x428);
                        f32 v484 = At<f32>(loc170, 0x42C);
                        m1085 = v481;
                        m1086 = v482;
                        m1087 = v483;
                        m1088 = v484;
                    }
                    u32 v485 = (u32)At<u8>((void*)v477, 0xFC);
                    u32 m1103;
                    f32 m1094;
                    f32 m1095;
                    f32 m1096;
                    f32 m1097;
                    if (v485 != 0) {
                        goto tail34;
                    }
                    {
                        if (!(m1085 == 0.0f)) {
                            goto tail34;
                        }
                        if (!(m1086 == 0.0f)) {
                            goto tail34;
                        }
                        if (!(m1087 == 0.0f)) {
                            goto tail34;
                        }
                        if (!(m1088 == 1.0f)) {
                            goto tail34;
                        }
                        m1103 = 0x0;
                        m1094 = m1085;
                        m1095 = m1086;
                        m1096 = m1087;
                        m1097 = m1088;
                        goto tail38;
                    }
                    tail34:;
                    {
                        f32 v486 = At<f32>((void*)m909, 0x18);
                        f32 v487 = At<f32>((void*)m909, 0x1C);
                        f32 v488 = At<f32>((void*)m909, 0x28);
                        f32 v489 = At<f32>((void*)m909, 0x2C);
                        f32 v490 = At<f32>((void*)m909, 0x20);
                        f32 v491 = At<f32>((void*)m909, 0x30);
                        At<u32>(loc170, 0x2DC) = 0x0;
                        f32 v492 = At<f32>((void*)m909, 0x38);
                        f32 v493 = At<f32>((void*)m909, 0x3C);
                        f32 t365 = __builtin_elementwise_fma(v487, 0.0f, v489);
                        f32 t366 = __builtin_elementwise_fma(-(v486), 0.0f, -(v488));
                        f32 v494 = At<f32>((void*)m909, 0x40);
                        f32 t367 = __builtin_elementwise_fma(-(v490), 0.0f, -(v491));
                        u64 v495 = At<u64>(G_71013C3324, 0);
                        u64 v496 = At<u64>(G_71013C3324, 0x8);
                        At<u64>(loc170, 0x2C8) = v496;
                        At<u64>(loc170, 0x2E8) = v496;
                        At<u64>(loc170, 0x2F8) = v496;
                        At<u64>(loc170, 0x318) = v496;
                        f32 t368 = __builtin_elementwise_fma(v493, 0.0f, t365);
                        f32 t369 = __builtin_elementwise_fma(-(v492), 0.0f, t366);
                        f32 t370 = __builtin_elementwise_fma(-(v494), 0.0f, t367);
                        At<u64>(loc170, 0x2C0) = v495;
                        At<u64>(loc170, 0x2E0) = v495;
                        At<u64>(loc170, 0x2F0) = v495;
                        At<u64>(loc170, 0x310) = v495;
                        At<u32>(loc170, 0x30C) = 0x0;
                        At<f32>(loc170, 0x2D4) = t368;
                        At<f32>(loc170, 0x304) = t368;
                        At<f32>(loc170, 0x2D0) = t369;
                        At<f32>(loc170, 0x300) = t369;
                        At<f32>(loc170, 0x2D8) = t370;
                        At<f32>(loc170, 0x308) = t370;
                        Floats4f r79 = Fn_7100D5ABDC((loc170 + 0x2E0), (loc170 + 0x420), 1.0f);
                        At<f32>(loc170, 0x2E0) = r79.f0;
                        At<f32>(loc170, 0x2E4) = r79.f1;
                        At<f32>(loc170, 0x2E8) = r79.f2;
                        At<f32>(loc170, 0x2EC) = r79.f3;
                        Floats4f r80 = Fn_7100D5ABDC((loc170 + 0x2F0), (loc170 + 0x420), 1.0f);
                        At<f32>(loc170, 0x2F0) = r80.f0;
                        At<f32>(loc170, 0x2F4) = r80.f1;
                        At<f32>(loc170, 0x2F8) = r80.f2;
                        At<f32>(loc170, 0x2FC) = r80.f3;
                        Floats4f r81 = Fn_7100D5ABDC((loc170 + 0x2C0), (loc170 + 0x420), 1.0f);
                        u64 v497 = At<u64>(loc0, 0x158);
                        At<f32>(loc170, 0x2C0) = r81.f0;
                        At<f32>(loc170, 0x2C4) = r81.f1;
                        At<f32>(loc170, 0x2C8) = r81.f2;
                        At<f32>(loc170, 0x2CC) = r81.f3;
                        At<void*>(loc170, 0x10) = G_7101782EC8;
                        At<u64>(loc170, 0x18) = 0x50000005A;
                        Floats4f r82 = Fn_memcpy(v497, (u64)(u64)(loc170 + 0x2C0), 0x60);
                        m1103 = 0x1;
                        m1094 = r82.f0;
                        m1095 = r82.f1;
                        m1096 = r82.f2;
                        m1097 = r82.f3;
                    }
                    tail38:;
                    u64 v498 = At<u64>(loc170, 0x88);
                    At<u8>(loc170, 0x80) = (u8)m1103;
                    At<u8>(loc170, 0x450) = 0x0;
                    if (!(v498 == 0)) {
                        u32 v499 = At<u32>((void*)v498, 0x50);
                        At<u8>(loc170, 0x450) = 0x1;
                        u32 v500 = At<u32>((void*)v498, 0xD0);
                        u32 v501 = At<u32>((void*)v498, 0x150);
                        At<void*>(loc170, 0x420) = (u8*)v475 + 0x10;
                        At<u64>(loc170, 0x428) = 0x50000005C;
                        u64 v502 = At<u64>(loc170, 0x90);
                        At<u64>(loc170, 0x430) = v498;
                        At<u64>(loc170, 0x438) = v502;
                        __atomic_add_fetch((u32*)((u8*)v502 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        At<u32>(loc170, 0x440) = v499;
                        At<u32>(loc170, 0x444) = v500;
                        At<u32>(loc170, 0x448) = v501;
                    }
                    u64 v503 = At<u64>(loc170, 0x410);
                    At<u64>(loc170, 0x410) = 0x0;
                    At<u64>(loc170, 0x0) = m1060;
                    At<u64>(loc170, 0x8) = v503;
                    Floats4f r83 = Fn_7100161064((loc170 + 0x2C0), (loc170 + 0x10), (loc170 + 0x420), (loc170 + 0x8), (loc170 + 0x0));
                    u64 v504 = At<u64>(loc0, 0x148);
                    u32 v505 = At<u32>((void*)v504, 0x0);
                    u32 t375 = (u32)(v505 | 0x1u);
                    At<u32>((void*)v504, 0x0) = t375;
                    Fn_71001614CC((u64)((u64)v504 + 0x8), (loc170 + 0x2C0));
                    u64 v506 = At<u64>(loc170, 0x398);
                    At<void*>(loc170, 0x2C0) = G_7101782E58;
                    f32 m1121;
                    f32 m1122;
                    f32 m1123;
                    f32 m1124;
                    if (v506 != 0) {
                        At<u64>(loc170, 0x398) = 0x0;
                        Floats4f r85 = Fn_710016C33C(v506, 0x0, 0.0f, 0.0f, 0.0f, 0.0f);
                        u64 v507 = At<u64>(G_710182C348, 0x10);
                        u64 v508 = At<u64>(G_710182C348, 0);
                        u64 t376 = (u64)(v506 - v508);
                        u64 t377 = (u64)(t376 >> 17);
                        u64 t378 = (u64)(t377 & 0x7FFFFFFFFFF8ull);
                        u64 t379 = (u64)((u8*)v507) + t378;
                        u64 v509 = At<u64>((void*)t379, 0x0);
                        u64 v510 = At<u64>(G_710182C348, 0x20);
                        u64 t380 = (u64)((v509 == 0x0ull) ? v510 : v509);
                        f32 m1113;
                        f32 m1114;
                        f32 m1115;
                        f32 m1116;
                        if (t380 == 0) {
                            m1113 = r85.f0;
                            m1114 = r85.f1;
                            m1115 = r85.f2;
                            m1116 = r85.f3;
                        } else {
                            u64 v511 = At<u64>((void*)t380, 0x0);
                            u64 v512 = At<u64>((void*)v511, 0x30);
                            Floats4f r86 = ((Floats4f (*)(u64, u64))v512)(t380, v506);
                            m1113 = r86.f0;
                            m1114 = r86.f1;
                            m1115 = r86.f2;
                            m1116 = r86.f3;
                        }
                        m1121 = m1113;
                        m1122 = m1114;
                        m1123 = m1115;
                        m1124 = m1116;
                    } else {
                        m1121 = 0.0f;
                        m1122 = 0.0f;
                        m1123 = 0.0f;
                        m1124 = 0.0f;
                    }
                    u64 v513 = At<u64>(loc170, 0x390);
                    f32 m1129;
                    f32 m1130;
                    f32 m1131;
                    f32 m1132;
                    if (v513 != 0) {
                        At<u64>(loc170, 0x390) = 0x0;
                        u64 v514 = At<u64>((void*)v513, 0x0);
                        u64 v515 = At<u64>((void*)v514, 0x8);
                        Floats4f r87 = ((Floats4f (*)(u64))v515)(v513);
                        m1129 = r87.f0;
                        m1130 = r87.f1;
                        m1131 = r87.f2;
                        m1132 = r87.f3;
                    } else {
                        m1129 = m1121;
                        m1130 = m1122;
                        m1131 = m1123;
                        m1132 = m1124;
                    }
                    u32 v516 = (u32)At<u8>(loc170, 0x388);
                    f32 m1137;
                    f32 m1138;
                    f32 m1139;
                    f32 m1140;
                    if (v516 != 0) {
                        u64 v517 = At<u64>(loc170, 0x358);
                        u64 v518 = At<u64>((void*)v517, 0x0);
                        Floats4f r88 = ((Floats4f (*)(void*))v518)((loc170 + 0x358));
                        m1137 = r88.f0;
                        m1138 = r88.f1;
                        m1139 = r88.f2;
                        m1140 = r88.f3;
                    } else {
                        m1137 = m1129;
                        m1138 = m1130;
                        m1139 = m1131;
                        m1140 = m1132;
                    }
                    u32 v519 = (u32)At<u8>(loc170, 0x350);
                    f32 m1145;
                    f32 m1146;
                    f32 m1147;
                    f32 m1148;
                    if (v519 != 0) {
                        u64 v520 = At<u64>(loc170, 0x2E0);
                        u64 v521 = At<u64>((void*)v520, 0x0);
                        Floats4f r89 = ((Floats4f (*)(void*))v521)((loc170 + 0x2E0));
                        m1145 = r89.f0;
                        m1146 = r89.f1;
                        m1147 = r89.f2;
                        m1148 = r89.f3;
                    } else {
                        m1145 = m1137;
                        m1146 = m1138;
                        m1147 = m1139;
                        m1148 = m1140;
                    }
                    u64 v522 = At<u64>(loc170, 0x0);
                    if (v522 != 0) {
                        Fn_710016C33C(v522, 0x0, m1145, m1146, m1147, m1148);
                        u64 v523 = At<u64>(G_710182C348, 0x10);
                        u64 v524 = At<u64>(G_710182C348, 0);
                        u64 t381 = (u64)(v522 - v524);
                        u64 t382 = (u64)(t381 >> 17);
                        u64 t383 = (u64)(t382 & 0x7FFFFFFFFFF8ull);
                        u64 t384 = (u64)((u8*)v523) + t383;
                        u64 v525 = At<u64>((void*)t384, 0x0);
                        u64 v526 = At<u64>(G_710182C348, 0x20);
                        u64 t385 = (u64)((v525 == 0x0ull) ? v526 : v525);
                        if (!(t385 == 0)) {
                            u64 v527 = At<u64>((void*)t385, 0x0);
                            u64 v528 = At<u64>((void*)v527, 0x30);
                            ((void (*)(u64, u64))v528)(t385, v522);
                        }
                    }
                    u64 v529 = At<u64>(loc170, 0x8);
                    u64 m1173;
                    if (v529 != 0) {
                        u64 v530 = At<u64>((void*)v529, 0x0);
                        u64 v531 = At<u64>((void*)v530, 0x8);
                        u64 r92 = ((u64 (*)(u64))v531)(v529);
                        m1173 = r92;
                    } else {
                        m1173 = v529;
                    }
                    u32 v532 = (u32)At<u8>(loc170, 0x450);
                    u64 m1181;
                    if (v532 != 0) {
                        u64 v533 = At<u64>(loc170, 0x420);
                        u64 v534 = At<u64>((void*)v533, 0x0);
                        u64 r93 = ((u64 (*)(void*))v534)((loc170 + 0x420));
                        m1181 = r93;
                    } else {
                        m1181 = m1173;
                    }
                    u32 v535 = (u32)At<u8>(loc170, 0x80);
                    u64 m1189;
                    if (v535 != 0) {
                        u64 v536 = At<u64>(loc170, 0x10);
                        u64 v537 = At<u64>((void*)v536, 0x0);
                        u64 r94 = ((u64 (*)(void*))v537)((loc170 + 0x10));
                        m1189 = r94;
                    } else {
                        m1189 = m1181;
                    }
                    m1198 = m1189;
                    m1202 = 0x0;
                } else {
                    m1198 = m1080;
                    m1202 = m1060;
                }
                u64 v538 = At<u64>(loc0, 0x148);
                u64 m1317;
                f32 m1312;
                f32 m1313;
                f32 m1314;
                f32 m1315;
                u64 l52 = m1198;
                u64 l53 = 0xE0;
                u64 l54 = 0x1;
                u64 l55 = m1202;
                u64 l56 = (u64)(u64)G_7101782E58;
                for (;;) {
                    u32 v539 = At<u32>((void*)v0, 0x1080);
                    u32 t386 = (u32)(0x1u << ((u32)l54 & 31));
                    u64 m1306;
                    u64 m1308;
                    u64 m1307;
                    f32 m1302;
                    f32 m1303;
                    f32 m1304;
                    f32 m1305;
                    if ((u32)(t386 & v539) != 0) {
                        u64 v540 = At<u64>(loc0, 0x160);
                        u64 v541 = At<u64>(loc170, 0x468);
                        u64 v542 = At<u64>((void*)v540, 0xB0);
                        u32 v543 = (u32)At<u8>((void*)v541, 0x0);
                        u64 t387 = (u64)((u64)((u64)v542 + 0x80) + (l54 << 7));
                        f32 m1205;
                        f32 m1206;
                        f32 m1207;
                        f32 m1208;
                        u64 m1211;
                        if (v543 == 0x1u) {
                            Floats4f r95 = Fn_710016C2B4(t387, JUNK_X(1));
                            At<f32>(loc170, 0x420) = r95.f0;
                            At<f32>(loc170, 0x424) = r95.f1;
                            At<f32>(loc170, 0x428) = r95.f2;
                            At<f32>(loc170, 0x42C) = r95.f3;
                            m1205 = r95.f0;
                            m1206 = r95.f1;
                            m1207 = r95.f2;
                            m1208 = r95.f3;
                            m1211 = 0xE0;
                        } else {
                            u64 v544 = At<u64>((void*)t387, 0x64);
                            u64 v545 = At<u64>((void*)t387, 0x5C);
                            At<u64>(loc170, 0x420) = v545;
                            At<u64>(loc170, 0x428) = v544;
                            f32 v546 = At<f32>(loc170, 0x420);
                            f32 v547 = At<f32>(loc170, 0x424);
                            f32 v548 = At<f32>(loc170, 0x428);
                            f32 v549 = At<f32>(loc170, 0x42C);
                            m1205 = v546;
                            m1206 = v547;
                            m1207 = v548;
                            m1208 = v549;
                            m1211 = l53;
                        }
                        u32 v550 = (u32)At<u8>((void*)t387, 0x7C);
                        u32 m1222;
                        u64 m1220;
                        f32 m1214;
                        f32 m1215;
                        f32 m1216;
                        f32 m1217;
                        if (v550 != 0) {
                            goto tail39;
                        }
                        {
                            if (!(m1205 == 0.0f)) {
                                goto tail39;
                            }
                            if (!(m1206 == 0.0f)) {
                                goto tail39;
                            }
                            if (!(m1207 == 0.0f)) {
                                goto tail39;
                            }
                            if (!(m1208 == 1.0f)) {
                                goto tail39;
                            }
                            m1222 = 0x0;
                            m1220 = m1211;
                            m1214 = m1205;
                            m1215 = m1206;
                            m1216 = m1207;
                            m1217 = m1208;
                            goto tail43;
                        }
                        tail39:;
                        {
                            u64 v551 = At<u64>(loc0, 0x168);
                            At<u32>(loc170, 0x2DC) = 0x0;
                            At<u32>(loc170, 0x30C) = 0x0;
                            f32 v552 = At<f32>((void*)v551, 0x18);
                            f32 v553 = At<f32>((void*)v551, 0x1C);
                            f32 v554 = At<f32>((void*)v551, 0x20);
                            f32 v555 = At<f32>((void*)v551, 0x28);
                            f32 v556 = At<f32>((void*)v551, 0x2C);
                            f32 v557 = At<f32>((void*)v551, 0x30);
                            f32 t388 = __builtin_elementwise_fma(v553, 0.0f, v556);
                            f32 v558 = At<f32>((void*)v551, 0x38);
                            f32 v559 = At<f32>((void*)v551, 0x3C);
                            f32 v560 = At<f32>((void*)v551, 0x40);
                            u64 v561 = At<u64>(G_71013C3324, 0);
                            u64 v562 = At<u64>(G_71013C3324, 0x8);
                            At<u64>(loc170, 0x2C0) = v561;
                            At<u64>(loc170, 0x2E0) = v561;
                            At<u64>(loc170, 0x2F0) = v561;
                            At<u64>(loc170, 0x310) = v561;
                            At<u64>(loc170, 0x2C8) = v562;
                            At<u64>(loc170, 0x2E8) = v562;
                            At<u64>(loc170, 0x2F8) = v562;
                            f32 t389 = __builtin_elementwise_fma(-(v552), 0.0f, -(v555));
                            f32 t390 = __builtin_elementwise_fma(-(v554), 0.0f, -(v557));
                            At<u64>(loc170, 0x318) = v562;
                            f32 t391 = __builtin_elementwise_fma(v559, 0.0f, t388);
                            f32 t392 = __builtin_elementwise_fma(-(v558), 0.0f, t389);
                            f32 t393 = __builtin_elementwise_fma(-(v560), 0.0f, t390);
                            At<f32>(loc170, 0x2D4) = t391;
                            At<f32>(loc170, 0x304) = t391;
                            At<f32>(loc170, 0x2D0) = t392;
                            At<f32>(loc170, 0x300) = t392;
                            At<f32>(loc170, 0x2D8) = t393;
                            At<f32>(loc170, 0x308) = t393;
                            Floats4f r96 = Fn_7100D5ABDC((loc170 + 0x2E0), (loc170 + 0x420), 1.0f);
                            At<f32>(loc170, 0x2E0) = r96.f0;
                            At<f32>(loc170, 0x2E4) = r96.f1;
                            At<f32>(loc170, 0x2E8) = r96.f2;
                            At<f32>(loc170, 0x2EC) = r96.f3;
                            Floats4f r97 = Fn_7100D5ABDC((loc170 + 0x2F0), (loc170 + 0x420), 1.0f);
                            At<f32>(loc170, 0x2F0) = r97.f0;
                            At<f32>(loc170, 0x2F4) = r97.f1;
                            At<f32>(loc170, 0x2F8) = r97.f2;
                            At<f32>(loc170, 0x2FC) = r97.f3;
                            Floats4f r98 = Fn_7100D5ABDC((loc170 + 0x2C0), (loc170 + 0x420), 1.0f);
                            u64 v563 = At<u64>(loc0, 0x158);
                            At<f32>(loc170, 0x2C0) = r98.f0;
                            At<u64>(loc170, 0x18) = 0x50000005A;
                            At<f32>(loc170, 0x2C4) = r98.f1;
                            At<f32>(loc170, 0x2C8) = r98.f2;
                            At<f32>(loc170, 0x2CC) = r98.f3;
                            At<void*>(loc170, 0x10) = G_7101782EC8;
                            Floats4f r99 = Fn_memcpy(v563, (u64)(u64)(loc170 + 0x2C0), 0x60);
                            m1222 = 0x1;
                            m1220 = 0xE0;
                            m1214 = r99.f0;
                            m1215 = r99.f1;
                            m1216 = r99.f2;
                            m1217 = r99.f3;
                        }
                        tail43:;
                        u64 v564 = At<u64>(loc170, 0x88);
                        At<u8>(loc170, 0x80) = (u8)m1222;
                        At<u8>(loc170, 0x450) = 0x0;
                        if (!(v564 == 0)) {
                            u64 t394 = (u64)&((f32*)(v564))[l54];
                            u64 v565 = At<u64>(loc170, 0x90);
                            u32 v566 = At<u32>((void*)t394, 0x50);
                            u32 v567 = At<u32>((void*)t394, 0xD0);
                            u32 v568 = At<u32>((void*)t394, 0x150);
                            At<u8>(loc170, 0x450) = 0x1;
                            At<void*>(loc170, 0x420) = (u8*)v475 + 0x10;
                            At<u64>(loc170, 0x428) = 0x50000005C;
                            At<u64>(loc170, 0x430) = v564;
                            At<u64>(loc170, 0x438) = v565;
                            __atomic_add_fetch((u32*)((u8*)v565 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            At<u32>(loc170, 0x440) = v566;
                            At<u32>(loc170, 0x444) = v567;
                            At<u32>(loc170, 0x448) = v568;
                        }
                        u64 t399 = (u64)(v538 + l54 * m1220);
                        At<u64>(loc170, 0x0) = 0x0;
                        At<u64>(loc170, 0x8) = 0x0;
                        Floats4f r100 = Fn_7100161064((loc170 + 0x2C0), (loc170 + 0x10), (loc170 + 0x420), (loc170 + 0x8), (loc170 + 0x0));
                        u32 v569 = At<u32>((void*)v538, 0x0);
                        u64 t400 = (u64)(t399 + 0x8ull);
                        u32 t401 = (u32)(v569 | t386);
                        At<u32>((void*)v538, 0x0) = t401;
                        Pair2 p101 = Fn_71001614CC(t400, (loc170 + 0x2C0));
                        u64 r101 = p101.x;
                        u64 y101 = p101.y;
                        u64 v570 = At<u64>(loc170, 0x398);
                        At<u64>(loc170, 0x2C0) = l56;
                        f32 m1239;
                        f32 m1240;
                        f32 m1241;
                        f32 m1242;
                        u64 m1244;
                        if (v570 != 0) {
                            At<u64>(loc170, 0x398) = 0x0;
                            Floats4f r102 = Fn_710016C33C(v570, 0x0, 0.0f, 0.0f, 0.0f, 0.0f);
                            u64 xj102_1 = JUNK_X(1);
                            u64 v571 = At<u64>(G_710182C348, 0x10);
                            u64 v572 = At<u64>(G_710182C348, 0);
                            u64 t402 = (u64)(v570 - v572);
                            u64 t403 = (u64)(t402 >> 17);
                            u64 t404 = (u64)(t403 & 0x7FFFFFFFFFF8ull);
                            u64 t405 = (u64)((u8*)v571) + t404;
                            u64 v573 = At<u64>((void*)t405, 0x0);
                            u64 v574 = At<u64>(G_710182C348, 0x20);
                            u64 t406 = (u64)((v573 == 0x0ull) ? v574 : v573);
                            f32 m1232;
                            f32 m1233;
                            f32 m1234;
                            f32 m1235;
                            u64 m1237;
                            if (t406 == 0) {
                                m1232 = r102.f0;
                                m1233 = r102.f1;
                                m1234 = r102.f2;
                                m1235 = r102.f3;
                                m1237 = xj102_1;
                            } else {
                                u64 v575 = At<u64>((void*)t406, 0x0);
                                u64 v576 = At<u64>((void*)v575, 0x30);
                                Floats4f r103 = ((Floats4f (*)(u64, u64))v576)(t406, v570);
                                u64 xj103_1 = JUNK_X(1);
                                m1232 = r103.f0;
                                m1233 = r103.f1;
                                m1234 = r103.f2;
                                m1235 = r103.f3;
                                m1237 = xj103_1;
                            }
                            m1239 = m1232;
                            m1240 = m1233;
                            m1241 = m1234;
                            m1242 = m1235;
                            m1244 = m1237;
                        } else {
                            m1239 = 0.0f;
                            m1240 = 0.0f;
                            m1241 = 0.0f;
                            m1242 = 0.0f;
                            m1244 = y101;
                        }
                        u64 v577 = At<u64>(loc170, 0x390);
                        f32 m1246;
                        f32 m1247;
                        f32 m1248;
                        f32 m1249;
                        u64 m1251;
                        if (v577 != 0) {
                            At<u64>(loc170, 0x390) = 0x0;
                            u64 v578 = At<u64>((void*)v577, 0x0);
                            u64 v579 = At<u64>((void*)v578, 0x8);
                            Floats4f r104 = ((Floats4f (*)(u64))v579)(v577);
                            u64 xj104_1 = JUNK_X(1);
                            m1246 = r104.f0;
                            m1247 = r104.f1;
                            m1248 = r104.f2;
                            m1249 = r104.f3;
                            m1251 = xj104_1;
                        } else {
                            m1246 = m1239;
                            m1247 = m1240;
                            m1248 = m1241;
                            m1249 = m1242;
                            m1251 = m1244;
                        }
                        u32 v580 = (u32)At<u8>(loc170, 0x388);
                        f32 m1253;
                        f32 m1254;
                        f32 m1255;
                        f32 m1256;
                        u64 m1258;
                        if (v580 != 0) {
                            u64 v581 = At<u64>(loc170, 0x358);
                            u64 v582 = At<u64>((void*)v581, 0x0);
                            Floats4f r105 = ((Floats4f (*)(void*))v582)((loc170 + 0x358));
                            u64 xj105_1 = JUNK_X(1);
                            m1253 = r105.f0;
                            m1254 = r105.f1;
                            m1255 = r105.f2;
                            m1256 = r105.f3;
                            m1258 = xj105_1;
                        } else {
                            m1253 = m1246;
                            m1254 = m1247;
                            m1255 = m1248;
                            m1256 = m1249;
                            m1258 = m1251;
                        }
                        u32 v583 = (u32)At<u8>(loc170, 0x350);
                        f32 m1260;
                        f32 m1261;
                        f32 m1262;
                        f32 m1263;
                        u64 m1265;
                        if (v583 != 0) {
                            u64 v584 = At<u64>(loc170, 0x2E0);
                            u64 v585 = At<u64>((void*)v584, 0x0);
                            Floats4f r106 = ((Floats4f (*)(void*))v585)((loc170 + 0x2E0));
                            u64 xj106_1 = JUNK_X(1);
                            m1260 = r106.f0;
                            m1261 = r106.f1;
                            m1262 = r106.f2;
                            m1263 = r106.f3;
                            m1265 = xj106_1;
                        } else {
                            m1260 = m1253;
                            m1261 = m1254;
                            m1262 = m1255;
                            m1263 = m1256;
                            m1265 = m1258;
                        }
                        u64 v586 = At<u64>(loc170, 0x0);
                        u64 m1279;
                        f32 m1274;
                        f32 m1275;
                        f32 m1276;
                        f32 m1277;
                        if (v586 != 0) {
                            Floats4f r107 = Fn_710016C33C(v586, 0x0, m1260, m1261, m1262, m1263);
                            u64 xj107_1 = JUNK_X(1);
                            u64 v587 = At<u64>(G_710182C348, 0x10);
                            u64 v588 = At<u64>(G_710182C348, 0);
                            u64 t407 = (u64)(v586 - v588);
                            u64 t408 = (u64)(t407 >> 17);
                            u64 t409 = (u64)(t408 & 0x7FFFFFFFFFF8ull);
                            u64 t410 = (u64)((u8*)v587) + t409;
                            u64 v589 = At<u64>((void*)t410, 0x0);
                            u64 v590 = At<u64>(G_710182C348, 0x20);
                            u64 t411 = (u64)((v589 == 0x0ull) ? v590 : v589);
                            u64 m1272;
                            f32 m1267;
                            f32 m1268;
                            f32 m1269;
                            f32 m1270;
                            if (t411 == 0) {
                                m1272 = xj107_1;
                                m1267 = r107.f0;
                                m1268 = r107.f1;
                                m1269 = r107.f2;
                                m1270 = r107.f3;
                            } else {
                                u64 v591 = At<u64>((void*)t411, 0x0);
                                u64 v592 = At<u64>((void*)v591, 0x30);
                                Floats4f r108 = ((Floats4f (*)(u64, u64))v592)(t411, v586);
                                u64 xj108_1 = JUNK_X(1);
                                m1272 = xj108_1;
                                m1267 = r108.f0;
                                m1268 = r108.f1;
                                m1269 = r108.f2;
                                m1270 = r108.f3;
                            }
                            m1279 = m1272;
                            m1274 = m1267;
                            m1275 = m1268;
                            m1276 = m1269;
                            m1277 = m1270;
                        } else {
                            m1279 = m1265;
                            m1274 = m1260;
                            m1275 = m1261;
                            m1276 = m1262;
                            m1277 = m1263;
                        }
                        u64 v593 = At<u64>(loc170, 0x8);
                        u64 m1285;
                        u64 m1286;
                        f32 m1281;
                        f32 m1282;
                        f32 m1283;
                        f32 m1284;
                        if (v593 != 0) {
                            u64 v594 = At<u64>((void*)v593, 0x0);
                            u64 v595 = At<u64>((void*)v594, 0x8);
                            Floats4f r109 = ((Floats4f (*)(u64))v595)(v593);
                            u64 xj109_0 = JUNK_X(0);
                            u64 xj109_1 = JUNK_X(1);
                            m1285 = xj109_0;
                            m1286 = xj109_1;
                            m1281 = r109.f0;
                            m1282 = r109.f1;
                            m1283 = r109.f2;
                            m1284 = r109.f3;
                        } else {
                            m1285 = v593;
                            m1286 = m1279;
                            m1281 = m1274;
                            m1282 = m1275;
                            m1283 = m1276;
                            m1284 = m1277;
                        }
                        u32 v596 = (u32)At<u8>(loc170, 0x450);
                        u64 m1292;
                        u64 m1293;
                        f32 m1288;
                        f32 m1289;
                        f32 m1290;
                        f32 m1291;
                        if (v596 != 0) {
                            u64 v597 = At<u64>(loc170, 0x420);
                            u64 v598 = At<u64>((void*)v597, 0x0);
                            Floats4f r110 = ((Floats4f (*)(void*))v598)((loc170 + 0x420));
                            u64 xj110_0 = JUNK_X(0);
                            u64 xj110_1 = JUNK_X(1);
                            m1292 = xj110_0;
                            m1293 = xj110_1;
                            m1288 = r110.f0;
                            m1289 = r110.f1;
                            m1290 = r110.f2;
                            m1291 = r110.f3;
                        } else {
                            m1292 = m1285;
                            m1293 = m1286;
                            m1288 = m1281;
                            m1289 = m1282;
                            m1290 = m1283;
                            m1291 = m1284;
                        }
                        u32 v599 = (u32)At<u8>(loc170, 0x80);
                        u64 m1299;
                        u64 m1300;
                        f32 m1295;
                        f32 m1296;
                        f32 m1297;
                        f32 m1298;
                        if (v599 != 0) {
                            u64 v600 = At<u64>(loc170, 0x10);
                            u64 v601 = At<u64>((void*)v600, 0x0);
                            Floats4f r111 = ((Floats4f (*)(void*))v601)((loc170 + 0x10));
                            u64 xj111_0 = JUNK_X(0);
                            u64 xj111_1 = JUNK_X(1);
                            m1299 = xj111_0;
                            m1300 = xj111_1;
                            m1295 = r111.f0;
                            m1296 = r111.f1;
                            m1297 = r111.f2;
                            m1298 = r111.f3;
                        } else {
                            m1299 = m1292;
                            m1300 = m1293;
                            m1295 = m1288;
                            m1296 = m1289;
                            m1297 = m1290;
                            m1298 = m1291;
                        }
                        m1306 = m1299;
                        m1308 = 0xE0;
                        m1307 = m1300;
                        m1302 = m1295;
                        m1303 = m1296;
                        m1304 = m1297;
                        m1305 = m1298;
                    } else {
                        m1306 = l52;
                        m1308 = l53;
                        m1307 = 0x0;
                        m1302 = 0.0f;
                        m1303 = 0.0f;
                        m1304 = 0.0f;
                        m1305 = 0.0f;
                    }
                    if ((u64)((u64)l54 + 0x1) != 0x20ull) {
                        u64 nl52 = m1306;
                        u64 nl53 = m1308;
                        u64 nl54 = (u64)((u64)l54 + 0x1);
                        l52 = nl52;
                        l53 = nl53;
                        l54 = nl54;
                        continue;
                    } else {
                        m1317 = m1307;
                        m1312 = m1302;
                        m1313 = m1303;
                        m1314 = m1304;
                        m1315 = m1305;
                        break;
                    }
                }
                u64 m1336;
                if (l55 != 0) {
                    Pair2 p112 = ((Pair2 (*)(u64, u64))Fn_710016C33C)(l55, m1317);
                    u64 r112 = p112.x;
                    u64 y112 = p112.y;
                    u64 v602 = At<u64>(G_710182C348, 0x10);
                    u64 v603 = At<u64>(G_710182C348, 0);
                    u64 t412 = (u64)(l55 - v603);
                    u64 t413 = (u64)(t412 >> 17);
                    u64 t414 = (u64)(t413 & 0x7FFFFFFFFFF8ull);
                    u64 t415 = (u64)((u8*)v602) + t414;
                    u64 v604 = At<u64>((void*)t415, 0x0);
                    u64 v605 = At<u64>(G_710182C348, 0x20);
                    u64 t416 = (u64)((v604 == 0x0ull) ? v605 : v604);
                    u64 m1328;
                    if (t416 == 0) {
                        m1328 = y112;
                    } else {
                        u64 v606 = At<u64>((void*)t416, 0x0);
                        u64 v607 = At<u64>((void*)v606, 0x30);
                        Pair2 p113 = ((Pair2 (*)(u64, u64))v607)(t416, l55);
                        u64 r113 = p113.x;
                        u64 y113 = p113.y;
                        m1328 = y113;
                    }
                    m1336 = m1328;
                } else {
                    m1336 = m1317;
                }
                u64 v608 = At<u64>(loc170, 0x410);
                u64 m1345;
                u64 m1344;
                if (v608 != 0) {
                    u64 v609 = At<u64>((void*)v608, 0x0);
                    u64 v610 = At<u64>((void*)v609, 0x8);
                    Pair2 p114 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32))v610)(v608, m1336, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                    u64 r114 = p114.x;
                    u64 y114 = p114.y;
                    m1345 = y114;
                    m1344 = r114;
                } else {
                    m1345 = m1336;
                    m1344 = v608;
                }
                u64 v611 = At<u64>(loc170, 0x90);
                u32 m1350;
                u32 t418 = __atomic_sub_fetch((u32*)((u8*)v611 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m1350 = t418;
                u64 m1355;
                if ((s32)m1350 <= (s32)0x0u) {
                    u64 v612 = At<u64>(loc170, 0x90);
                    u64 v613 = At<u64>((void*)v612, 0x0);
                    u64 v614 = At<u64>((void*)v613, 0x8);
                    u64 r115 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32))v614)(v612, m1345, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                    m1355 = r115;
                } else {
                    m1355 = m1344;
                }
                u64 v615 = At<u64>(loc170, 0xA8);
                u64 m1375;
                if (v615 != 0) {
                    u64 v616 = At<u64>(G_710182C348, 0x10);
                    u64 v617 = At<u64>(G_710182C348, 0);
                    u64 t421 = (u64)(v615 - v617);
                    u64 t422 = (u64)(t421 >> 17);
                    u64 t423 = (u64)(t422 & 0x7FFFFFFFFFF8ull);
                    u64 t424 = (u64)((u8*)v616) + t423;
                    u64 v618 = At<u64>((void*)t424, 0x0);
                    u64 v619 = At<u64>(G_710182C348, 0x20);
                    u64 t425 = (u64)((v618 == 0x0ull) ? v619 : v618);
                    u64 m1365;
                    if (t425 == 0) {
                        m1365 = t425;
                    } else {
                        u64 v620 = At<u64>((void*)t425, 0x0);
                        u64 v621 = At<u64>((void*)v620, 0x30);
                        u64 r116 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32))v621)(t425, v615, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                        m1365 = r116;
                    }
                    m1375 = m1365;
                } else {
                    m1375 = m1355;
                }
                u64 v622 = At<u64>(loc170, 0x210);
                u64 m1428;
                if (v622 != 0) {
                    u64 m1417;
                    u64 l57 = m1375;
                    u64 l58 = v622;
                    for (;;) {
                        u64 v623 = At<u64>(G_7101832A28, 0);
                        u64 v624 = At<u64>((void*)l58, 0x0);
                        u64 m1407;
                        if ((v623 <= l58) ? (u64)((u64)v623 + 0x200000) <= l58 : 1) {
                            u64 v625 = At<u64>(G_710182C348, 0x10);
                            u64 v626 = At<u64>(G_710182C348, 0);
                            u64 t426 = (u64)(l58 - v626);
                            u64 t427 = (u64)(t426 >> 17);
                            u64 t428 = (u64)(t427 & 0x7FFFFFFFFFF8ull);
                            u64 t429 = (u64)((u8*)v625) + t428;
                            u64 v627 = At<u64>((void*)t429, 0x0);
                            u64 v628 = At<u64>(G_710182C348, 0x20);
                            u64 t430 = (u64)((v627 == 0x0ull) ? v628 : v627);
                            u64 m1385;
                            if (t430 == 0) {
                                m1385 = t430;
                            } else {
                                u64 v629 = At<u64>((void*)t430, 0x0);
                                u64 v630 = At<u64>((void*)v629, 0x30);
                                u64 r117 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32))v630)(t430, l58, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                                m1385 = r117;
                            }
                            m1407 = m1385;
                        } else {
                            u32 t431 = __atomic_load_n((u32*)(G_7101832A34), __ATOMIC_ACQUIRE);
                            u64 t432 = (u64)(l58 - v623);
                            u64 t433 = (u64)(t432 >> 16);
                            u32 t434 = __atomic_load_n((u32*)(G_7101832A34), __ATOMIC_ACQUIRE);
                            u64 t435 = (u64)(0x1ull << (t433 & 63));
                            u32 m1391;
                            if (t434 != t431) {
                                goto tail44;
                            }
                            {
                                u64 t436 = (u64)((u64)t431 | t435);
                                u32 t437 = t434;
                                u32 t438 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101832A34), &t437, (u32)t436, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t438 != 0) {
                                    goto tail44;
                                }
                                m1391 = 0x1;
                                goto tail45;
                            }
                            tail44:;
                            {
                                m1391 = 0x0;
                            }
                            tail45:;
                            if (!(((m1391 >> 0) & 1) != 0)) {
                                u64 l59 = (u64)t434;
                                for (;;) {
                                    u32 t439 = __atomic_load_n((u32*)(G_7101832A34), __ATOMIC_ACQUIRE);
                                    u32 m1395;
                                    if (t439 != (u32)l59) {
                                        goto tail46;
                                    }
                                    {
                                        u32 t440 = (u32)((u32)l59 | (u32)t435);
                                        u32 t441 = t439;
                                        u32 t442 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101832A34), &t441, t440, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t442 != 0) {
                                            goto tail46;
                                        }
                                        m1395 = 0x1;
                                        goto tail47;
                                    }
                                    tail46:;
                                    {
                                        m1395 = 0x0;
                                    }
                                    tail47:;
                                    if (((m1395 >> 0) & 1) == 0) {
                                        l59 = (u64)t439;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m1407 = l57;
                        }
                        if (v624 == 0) {
                            m1417 = m1407;
                            break;
                        } else {
                            u64 nl57 = m1407;
                            u64 nl58 = v624;
                            l57 = nl57;
                            l58 = nl58;
                            continue;
                        }
                    }
                    m1428 = m1417;
                } else {
                    m1428 = m1375;
                }
                u64 v631 = At<u64>(loc170, 0x218);
                At<u64>(loc170, 0x210) = 0x0;
                At<u64>(loc170, 0x220) = v631;
                u64 v632 = At<u64>(loc170, 0x160);
                u64 m1486;
                if (v632 != 0) {
                    u64 m1475;
                    u64 l60 = m1428;
                    u64 l61 = v632;
                    for (;;) {
                        u64 v633 = At<u64>(G_7101832A28, 0);
                        u64 v634 = At<u64>((void*)l61, 0x0);
                        u64 m1465;
                        if ((v633 <= l61) ? (u64)((u64)v633 + 0x200000) <= l61 : 1) {
                            u64 v635 = At<u64>(G_710182C348, 0x10);
                            u64 v636 = At<u64>(G_710182C348, 0);
                            u64 t443 = (u64)(l61 - v636);
                            u64 t444 = (u64)(t443 >> 17);
                            u64 t445 = (u64)(t444 & 0x7FFFFFFFFFF8ull);
                            u64 t446 = (u64)((u8*)v635) + t445;
                            u64 v637 = At<u64>((void*)t446, 0x0);
                            u64 v638 = At<u64>(G_710182C348, 0x20);
                            u64 t447 = (u64)((v637 == 0x0ull) ? v638 : v637);
                            u64 m1443;
                            if (t447 == 0) {
                                m1443 = t447;
                            } else {
                                u64 v639 = At<u64>((void*)t447, 0x0);
                                u64 v640 = At<u64>((void*)v639, 0x30);
                                u64 r118 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32))v640)(t447, l61, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                                m1443 = r118;
                            }
                            m1465 = m1443;
                        } else {
                            u32 t448 = __atomic_load_n((u32*)(G_7101832A34), __ATOMIC_ACQUIRE);
                            u64 t449 = (u64)(l61 - v633);
                            u64 t450 = (u64)(t449 >> 16);
                            u32 t451 = __atomic_load_n((u32*)(G_7101832A34), __ATOMIC_ACQUIRE);
                            u64 t452 = (u64)(0x1ull << (t450 & 63));
                            u32 m1449;
                            if (t451 != t448) {
                                goto tail48;
                            }
                            {
                                u64 t453 = (u64)((u64)t448 | t452);
                                u32 t454 = t451;
                                u32 t455 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101832A34), &t454, (u32)t453, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t455 != 0) {
                                    goto tail48;
                                }
                                m1449 = 0x1;
                                goto tail49;
                            }
                            tail48:;
                            {
                                m1449 = 0x0;
                            }
                            tail49:;
                            if (!(((m1449 >> 0) & 1) != 0)) {
                                u64 l62 = (u64)t451;
                                for (;;) {
                                    u32 t456 = __atomic_load_n((u32*)(G_7101832A34), __ATOMIC_ACQUIRE);
                                    u32 m1453;
                                    if (t456 != (u32)l62) {
                                        goto tail50;
                                    }
                                    {
                                        u32 t457 = (u32)((u32)l62 | (u32)t452);
                                        u32 t458 = t456;
                                        u32 t459 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101832A34), &t458, t457, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t459 != 0) {
                                            goto tail50;
                                        }
                                        m1453 = 0x1;
                                        goto tail51;
                                    }
                                    tail50:;
                                    {
                                        m1453 = 0x0;
                                    }
                                    tail51:;
                                    if (((m1453 >> 0) & 1) == 0) {
                                        l62 = (u64)t456;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m1465 = l60;
                        }
                        if (v634 == 0) {
                            m1475 = m1465;
                            break;
                        } else {
                            u64 nl60 = m1465;
                            u64 nl61 = v634;
                            l60 = nl60;
                            l61 = nl61;
                            continue;
                        }
                    }
                    m1486 = m1475;
                } else {
                    m1486 = m1428;
                }
                u64 v641 = At<u64>(loc170, 0x168);
                At<u64>(loc170, 0x160) = 0x0;
                At<u64>(loc170, 0x170) = v641;
                u64 v642 = At<u64>(loc170, 0xB0);
                u64 m1544;
                if (v642 != 0) {
                    u64 m1533;
                    u64 l63 = m1486;
                    u64 l64 = v642;
                    for (;;) {
                        u64 v643 = At<u64>(G_7101832A28, 0);
                        u64 v644 = At<u64>((void*)l64, 0x0);
                        u64 m1523;
                        if ((v643 <= l64) ? (u64)((u64)v643 + 0x200000) <= l64 : 1) {
                            u64 v645 = At<u64>(G_710182C348, 0x10);
                            u64 v646 = At<u64>(G_710182C348, 0);
                            u64 t460 = (u64)(l64 - v646);
                            u64 t461 = (u64)(t460 >> 17);
                            u64 t462 = (u64)(t461 & 0x7FFFFFFFFFF8ull);
                            u64 t463 = (u64)((u8*)v645) + t462;
                            u64 v647 = At<u64>((void*)t463, 0x0);
                            u64 v648 = At<u64>(G_710182C348, 0x20);
                            u64 t464 = (u64)((v647 == 0x0ull) ? v648 : v647);
                            u64 m1501;
                            if (t464 == 0) {
                                m1501 = t464;
                            } else {
                                u64 v649 = At<u64>((void*)t464, 0x0);
                                u64 v650 = At<u64>((void*)v649, 0x30);
                                u64 r119 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32))v650)(t464, l64, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                                m1501 = r119;
                            }
                            m1523 = m1501;
                        } else {
                            u32 t465 = __atomic_load_n((u32*)(G_7101832A34), __ATOMIC_ACQUIRE);
                            u64 t466 = (u64)(l64 - v643);
                            u64 t467 = (u64)(t466 >> 16);
                            u32 t468 = __atomic_load_n((u32*)(G_7101832A34), __ATOMIC_ACQUIRE);
                            u64 t469 = (u64)(0x1ull << (t467 & 63));
                            u32 m1507;
                            if (t468 != t465) {
                                goto tail52;
                            }
                            {
                                u64 t470 = (u64)((u64)t465 | t469);
                                u32 t471 = t468;
                                u32 t472 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101832A34), &t471, (u32)t470, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t472 != 0) {
                                    goto tail52;
                                }
                                m1507 = 0x1;
                                goto tail53;
                            }
                            tail52:;
                            {
                                m1507 = 0x0;
                            }
                            tail53:;
                            if (!(((m1507 >> 0) & 1) != 0)) {
                                u64 l65 = (u64)t468;
                                for (;;) {
                                    u32 t473 = __atomic_load_n((u32*)(G_7101832A34), __ATOMIC_ACQUIRE);
                                    u32 m1511;
                                    if (t473 != (u32)l65) {
                                        goto tail54;
                                    }
                                    {
                                        u32 t474 = (u32)((u32)l65 | (u32)t469);
                                        u32 t475 = t473;
                                        u32 t476 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101832A34), &t475, t474, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t476 != 0) {
                                            goto tail54;
                                        }
                                        m1511 = 0x1;
                                        goto tail55;
                                    }
                                    tail54:;
                                    {
                                        m1511 = 0x0;
                                    }
                                    tail55:;
                                    if (((m1511 >> 0) & 1) == 0) {
                                        l65 = (u64)t473;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m1523 = l63;
                        }
                        if (v644 == 0) {
                            m1533 = m1523;
                            break;
                        } else {
                            u64 nl63 = m1523;
                            u64 nl64 = v644;
                            l63 = nl63;
                            l64 = nl64;
                            continue;
                        }
                    }
                    m1544 = m1533;
                } else {
                    m1544 = m1486;
                }
                m1570 = m1544;
                goto tail56;
            }
            tail17:;
            {
                u64 v651 = At<u64>(loc0, 0x148);
                u64 m1562;
                f32 l66 = m0;
                u64 l67 = (u64)(u64)self;
                u64 l68 = (u64)((u64)v651 + 0x8);
                u64 l69 = 0x0;
                for (;;) {
                    Floats4f r120 = Fn_Init16C0F0((loc170 + 0xB0));
                    u64 v652 = At<u64>(loc0, 0x148);
                    u32 t477 = (u32)(0x1u << ((u32)l69 & 31));
                    u32 v653 = At<u32>((void*)v652, 0x0);
                    u32 t478 = (u32)(v653 | t477);
                    At<u32>((void*)v652, 0x0) = t478;
                    Fn_71001614CC(l68, (loc170 + 0xB0));
                    f32 r122 = Fn_710016C19C((loc170 + 0xB0));
                    u64 xj122_0 = JUNK_X(0);
                    if ((u64)((u64)l69 + 0x1) != 0x20ull) {
                        f32 nl66 = r122;
                        u64 nl67 = xj122_0;
                        u64 nl68 = (u64)((u64)l68 + 0xE0);
                        u64 nl69 = (u64)((u64)l69 + 0x1);
                        l66 = nl66;
                        l67 = nl67;
                        l68 = nl68;
                        l69 = nl69;
                        continue;
                    } else {
                        m1562 = xj122_0;
                        break;
                    }
                }
                m1570 = m1562;
            }
            tail56:;
            m1593 = m1570;
        }
        goto tail57;
    }
    tail0:;
    {
        f32 v654 = At<f32>(a3, 0x3E0);
        f32 v655 = At<f32>(G_71013BED30, 0);
        u64 v656 = At<u64>(loc0, 0x148);
        f32 t479 = v654 * v655;
        At<void*>(loc170, 0x468) = (loc170 + 0x148);
        u64 v657 = At<u64>(G_71013C3324, 0);
        u64 v658 = At<u64>(G_71013C3324, 0x8);
        u64 m1700;
        f32 l70 = v654;
        u64 l71 = (u64)(u64)self;
        u64 l72 = (u64)((u64)v656 + 0x8);
        u64 l73 = 0x0;
        for (;;) {
            At<f32>(loc170, 0x2D0) = t479;
            At<u8>(loc170, 0x330) = 0x1;
            At<f32>(loc170, 0x2D4) = t479;
            At<u64>(loc170, 0x2C8) = 0x50000005A;
            At<void*>(loc170, 0x2C0) = G_7101782EC8;
            At<u64>(loc170, 0x2F0) = v657;
            At<u64>(loc170, 0x2F8) = v658;
            At<f32>(loc170, 0x2D8) = t479;
            At<u64>(loc170, 0x2DC) = 0x3F800000;
            At<u64>(loc170, 0x2E4) = 0x3F800000;
            At<u32>(loc170, 0x2EC) = 0x0;
            At<u64>(loc170, 0x310) = 0x3F80000000000000;
            At<u64>(loc170, 0x318) = 0x0;
            At<u8>(loc170, 0x40) = 0x0;
            At<u64>(loc170, 0x420) = 0x0;
            At<u64>(loc170, 0x410) = 0x0;
            At<u64>(loc170, 0x300) = v657;
            At<u64>(loc170, 0x308) = v658;
            At<u64>(loc170, 0x320) = v657;
            At<u64>(loc170, 0x328) = v658;
            Floats4f r123 = Fn_7100161064((loc170 + 0xB0), (loc170 + 0x2C0), (loc170 + 0x10), (loc170 + 0x420), (loc170 + 0x410));
            u64 v659 = At<u64>(loc170, 0x410);
            f32 m1624;
            f32 m1625;
            f32 m1626;
            f32 m1627;
            if (v659 != 0) {
                Floats4f r124 = Fn_710016C33C(v659, 0x0, r123.f0, r123.f1, r123.f2, r123.f3);
                u64 v660 = At<u64>(G_710182C348, 0x10);
                u64 v661 = At<u64>(G_710182C348, 0);
                u64 t480 = (u64)(v659 - v661);
                u64 t481 = (u64)(t480 >> 17);
                u64 t482 = (u64)(t481 & 0x7FFFFFFFFFF8ull);
                u64 t483 = (u64)((u8*)v660) + t482;
                u64 v662 = At<u64>((void*)t483, 0x0);
                u64 v663 = At<u64>(G_710182C348, 0x20);
                u64 t484 = (u64)((v662 == 0x0ull) ? v663 : v662);
                f32 m1616;
                f32 m1617;
                f32 m1618;
                f32 m1619;
                if (t484 == 0) {
                    m1616 = r124.f0;
                    m1617 = r124.f1;
                    m1618 = r124.f2;
                    m1619 = r124.f3;
                } else {
                    u64 v664 = At<u64>((void*)t484, 0x0);
                    u64 v665 = At<u64>((void*)v664, 0x30);
                    Floats4f r125 = ((Floats4f (*)(u64, u64))v665)(t484, v659);
                    m1616 = r125.f0;
                    m1617 = r125.f1;
                    m1618 = r125.f2;
                    m1619 = r125.f3;
                }
                m1624 = m1616;
                m1625 = m1617;
                m1626 = m1618;
                m1627 = m1619;
            } else {
                m1624 = r123.f0;
                m1625 = r123.f1;
                m1626 = r123.f2;
                m1627 = r123.f3;
            }
            u64 v666 = At<u64>(loc170, 0x420);
            f32 m1632;
            f32 m1633;
            f32 m1634;
            f32 m1635;
            if (v666 != 0) {
                u64 v667 = At<u64>((void*)v666, 0x0);
                u64 v668 = At<u64>((void*)v667, 0x8);
                Floats4f r126 = ((Floats4f (*)(u64))v668)(v666);
                m1632 = r126.f0;
                m1633 = r126.f1;
                m1634 = r126.f2;
                m1635 = r126.f3;
            } else {
                m1632 = m1624;
                m1633 = m1625;
                m1634 = m1626;
                m1635 = m1627;
            }
            u32 v669 = (u32)At<u8>(loc170, 0x40);
            f32 m1640;
            f32 m1641;
            f32 m1642;
            f32 m1643;
            if (v669 != 0) {
                u64 v670 = At<u64>(loc170, 0x10);
                u64 v671 = At<u64>((void*)v670, 0x0);
                Floats4f r127 = ((Floats4f (*)(void*))v671)((loc170 + 0x10));
                m1640 = r127.f0;
                m1641 = r127.f1;
                m1642 = r127.f2;
                m1643 = r127.f3;
            } else {
                m1640 = m1632;
                m1641 = m1633;
                m1642 = m1634;
                m1643 = m1635;
            }
            u32 v672 = (u32)At<u8>(loc170, 0x330);
            f32 m1648;
            f32 m1649;
            f32 m1650;
            f32 m1651;
            if (v672 != 0) {
                u64 v673 = At<u64>(loc170, 0x2C0);
                u64 v674 = At<u64>((void*)v673, 0x0);
                Floats4f r128 = ((Floats4f (*)(void*))v674)((loc170 + 0x2C0));
                m1648 = r128.f0;
                m1649 = r128.f1;
                m1650 = r128.f2;
                m1651 = r128.f3;
            } else {
                m1648 = m1640;
                m1649 = m1641;
                m1650 = m1642;
                m1651 = m1643;
            }
            u64 v675 = At<u64>(loc0, 0x148);
            u32 t485 = (u32)(0x1u << ((u32)l73 & 31));
            u32 v676 = At<u32>((void*)v675, 0x0);
            u32 t486 = (u32)(v676 | t485);
            At<u32>((void*)v675, 0x0) = t486;
            Fn_71001614CC(l72, (loc170 + 0xB0));
            u64 v677 = At<u64>(loc170, 0x188);
            At<void*>(loc170, 0xB0) = G_7101782E58;
            if (v677 != 0) {
                At<u64>(loc170, 0x188) = 0x0;
                Fn_710016C33C(v677, 0x0, 0.0f, 0.0f, 0.0f, 0.0f);
                u64 v678 = At<u64>(G_710182C348, 0x10);
                u64 v679 = At<u64>(G_710182C348, 0);
                u64 t487 = (u64)(v677 - v679);
                u64 t488 = (u64)(t487 >> 17);
                u64 t489 = (u64)(t488 & 0x7FFFFFFFFFF8ull);
                u64 t490 = (u64)((u8*)v678) + t489;
                u64 v680 = At<u64>((void*)t490, 0x0);
                u64 v681 = At<u64>(G_710182C348, 0x20);
                u64 t491 = (u64)((v680 == 0x0ull) ? v681 : v680);
                if (!(t491 == 0)) {
                    u64 v682 = At<u64>((void*)t491, 0x0);
                    u64 v683 = At<u64>((void*)v682, 0x30);
                    ((void (*)(u64, u64))v683)(t491, v677);
                }
            }
            u64 v684 = At<u64>(loc170, 0x180);
            u64 m1676;
            if (v684 != 0) {
                At<u64>(loc170, 0x180) = 0x0;
                u64 v685 = At<u64>((void*)v684, 0x0);
                u64 v686 = At<u64>((void*)v685, 0x8);
                u64 r132 = ((u64 (*)(u64))v686)(v684);
                m1676 = r132;
            } else {
                m1676 = v684;
            }
            u32 v687 = (u32)At<u8>(loc170, 0x178);
            u64 m1684;
            if (v687 != 0) {
                u64 v688 = At<u64>(loc170, 0x148);
                u64 v689 = At<u64>(loc170, 0x468);
                u64 v690 = At<u64>((void*)v688, 0x0);
                u64 r133 = ((u64 (*)(u64))v690)(v689);
                m1684 = r133;
            } else {
                m1684 = m1676;
            }
            u32 v691 = (u32)At<u8>(loc170, 0x140);
            u64 m1692;
            if (v691 != 0) {
                u64 v692 = At<u64>(loc170, 0xD0);
                u64 v693 = At<u64>((void*)v692, 0x0);
                u64 r134 = ((u64 (*)(void*))v693)((loc170 + 0xD0));
                m1692 = r134;
            } else {
                m1692 = m1684;
            }
            if ((u64)((u64)l73 + 0x1) != 0x20ull) {
                u64 nl71 = m1692;
                u64 nl72 = (u64)((u64)l72 + 0xE0);
                u64 nl73 = (u64)((u64)l73 + 0x1);
                l71 = nl71;
                l72 = nl72;
                l73 = nl73;
                continue;
            } else {
                m1700 = m1692;
                break;
            }
        }
    }
    tail57:;
    return;
}
