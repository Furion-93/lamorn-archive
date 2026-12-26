// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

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

extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
void ConstructDamageInfo(void*, u64) __asm__("_ZN10DamageInfoC2ERKS_");
Floats4f DestroyNameArg(void*, u64, u64) __asm__("Fn_7100588AC0");
Result Fn_710066DA48(void*, u64, u64, void*) __asm__("Fn_710066DA48");
Result Fn_710066DA68(void*) __asm__("Fn_710066DA68");
void Fn_710066DAB0(u64, u64, u64, void*, void*, void*, void*) __asm__("Fn_710066DAB0");
void Fn_710066DB44(void*, f32) __asm__("Fn_710066DB44");
void Fn_710066DB70(void*, f32) __asm__("Fn_710066DB70");
void SetDamageAmounts(void*, void*) __asm__("Fn_710071AD28");
void NextLinkedCandidate06221C(u64, void*, u64,
                               void*) __asm__("_Z25NextLinkedCandidate06221CP15LinkQuery06221CPP15LinkEntry06221CS2_P16LinkCursor06221C");
u64 DestroyObject301C94(void*) __asm__("_ZN2b512Object301C94D1Ev");

struct Obj66D824 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
};

struct Arg2_66D824 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad08[0x8C];
    u32 mUnk94;  // 0x94
};

struct Arg4_66D824 {
    u8 mPad00[0x1C];
    u32 mUnk1C;  // 0x1C
};

u64 Fn_710066D824(Obj66D824* self, u64 a1, Arg2_66D824* a2, u64 a3, Arg4_66D824* a4, f32 f0, f32 f1, f32 f2, f32 f3,
                  f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710066D824");

// 0x710066D824
u64 Fn_710066D824(Obj66D824* self, u64 a1, Arg2_66D824* a2, u64 a3, Arg4_66D824* a4, f32 f0, f32 f1, f32 f2, f32 f3,
                  f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x5D0];
    u32 t0 = (u32)(((u32)self->mUnk1C) & 0xF8u);
    u64 m39;
    if (t0 != 0xD8u) {
        m39 = (u64)self;
    } else {
        u8* v1 = (u8*)self->mUnk30;
        u32 v2 = a4->mUnk1C;
        u32 v3 = (u32)At<u8>(v1, 0x11);
        u64 m32;
        if ((v3 != 0) ? v2 != 2 : 0) {
            m32 = (u64)self;
        } else {
            ConstructDamageInfo((frame + 0xE8), a3);
            u64 v4 = self->mUnk30;
            f32 t1 = At<f32>((void*)v4, 0x8) + -1.0f;
            f32 v6 = At<f32>(kEpsilon, 0);
            u64 m6;
            if (!(__builtin_fabsf(t1) < v6)) {
                At<u32>(frame, 0x60) = At<u32>(frame, 0xF8);  // cold
                u64 v8 = At<u64>(frame, 0xE8);  // cold
                u64 v9 = At<u64>(frame, 0xF0);  // cold
                At<u64>(frame, 0x50) = v8;  // cold
                At<u64>(frame, 0x58) = v9;  // cold
                Fn_710066DB70((frame + 0x50), At<f32>((void*)v4, 0x8));  // cold
                SetDamageAmounts((frame + 0xE8), (frame + 0x50));  // cold
                u64 v11 = self->mUnk30;  // cold
                At<f32>(frame, 0x4C4) = At<f32>(frame, 0x4C4) * At<f32>((void*)v11, 0x8);  // cold
                m6 = v11;  // cold
            } else {
                m6 = v4;
            }
            if (a2->mUnk94 == 1) {
                Fn_710066DB44((frame + 0xE8), 0.0f);  // warm 1
            } else {
                if (((u32)At<u8>((void*)m6, 0x10)) != 0) {
                    Fn_710066DB44((frame + 0xE8), At<f32>((void*)m6, 0xC));  // warm 1
                }
            }
            u64 v17 = (u64)(s32)At<u32>(frame, 0x54C);
            if (!((s32)(u32)v17 > (s32)0xFu)) {
                u32 v18 = a2->mUnk04;
                u8* t4 = (u8*)((u64)((u64)((frame + 0x54C)) + (v17 << 2)));
                At<u32>(t4, 0x4) = v18;
                u32 t5 = (u32)(At<u32>(frame, 0x54C) + 1);
                At<u32>(frame, 0x54C) = t5;
            }
            At<void*>(frame, 0x5A8) = G_71017BDB50;
            new ((frame + 0xB8)) Result(Fn_710066DA48(self, a1, 0x57B63A2C, (frame + 0x5A8)));
            new ((frame + 0x50)) Result(Fn_710066DA68((frame + 0xB8)));
            u64 v20 = At<u64>(frame, 0x50);
            u64 v21 = At<u64>(frame, 0x58);
            u64 m25;
            if (v20 != v21) {
                u64 m23;  // warm 1
                u64 l0 = v21;  // warm 1
                for (;;) {  // warm 1
                    u32 v22 = At<u32>(frame, 0xB0);  // warm 1
                    u64 v23 = (u64)(s32)At<u32>(frame, 0x54C);  // warm 1
                    u64 m16;  // warm 1
                    if ((u32)v23 != 0) {  // warm 1
                        u64 t6 = (u64)(v23 << 2);  // warm 1
                        u64 m14;  // warm 1
                        u64 l1 = (u64)(frame + 0x550);  // warm 1
                        u64 l2 = t6;  // warm 1
                        for (;;) {  // warm 1
                            if (At<u32>((void*)l1, 0) == v22) {  // warm 1
                                u64 t7 = (u64)((u64)((frame + 0x550)) + (v23 << 2));  // warm 1
                                if (l1 != t7) {  // warm 1
                                    m14 = l0;  // warm 1
                                    break;
                                }
                                u32 v25 = a2->mUnk00;  // warm 1
                                At<u64>(frame, 0x40) = 0;  // warm 1
                                At<u64>(frame, 0x48) = 0;  // warm 1
                                At<u64>(frame, 0x30) = 0;  // warm 1
                                At<u64>(frame, 0x38) = 0;  // warm 1
                                At<u64>(frame, 0x20) = 0;  // warm 1
                                At<u64>(frame, 0x28) = 0;  // warm 1
                                At<u64>(frame, 0x10) = 0;  // warm 1
                                At<u64>(frame, 0x18) = 0;  // warm 1
                                At<u64>(frame, 0) = 0;  // warm 1
                                At<u64>(frame, 0x8) = 0;  // warm 1
                                Fn_710066DAB0(a1, (u64)v25, (u64)v22, (frame + 0xE8), (frame + 0x30), (frame + 0x20), (frame + 0));  // warm 1
                                m14 = At<u64>(frame, 0x58);  // warm 1
                                break;
                            }
                            u64 t8 = (u64)(l2 - 4);  // warm 1
                            if (l2 == 4) {  // warm 1
                                u32 v27 = a2->mUnk00;  // warm 1
                                At<u64>(frame, 0x40) = 0;  // warm 1
                                At<u64>(frame, 0x48) = 0;  // warm 1
                                At<u64>(frame, 0x30) = 0;  // warm 1
                                At<u64>(frame, 0x38) = 0;  // warm 1
                                At<u64>(frame, 0x20) = 0;  // warm 1
                                At<u64>(frame, 0x28) = 0;  // warm 1
                                At<u64>(frame, 0x10) = 0;  // warm 1
                                At<u64>(frame, 0x18) = 0;  // warm 1
                                At<u64>(frame, 0) = 0;  // warm 1
                                At<u64>(frame, 0x8) = 0;  // warm 1
                                Fn_710066DAB0(a1, (u64)v27, (u64)v22, (frame + 0xE8), (frame + 0x30), (frame + 0x20), (frame + 0));  // warm 1
                                m14 = At<u64>(frame, 0x58);  // warm 1
                                break;
                            }
                            l1 = (u64)((u64)l1 + 0x4);  // warm 1
                            l2 = t8;  // warm 1
                        }
                        m16 = m14;  // warm 1
                    } else {
                        u64 t9 = (u64)((u64)((frame + 0x550)) + (v23 << 2));  // warm 1
                        u64 m15;  // warm 1
                        if ((u64)((frame + 0x550)) != t9) {  // warm 1
                            m15 = l0;  // warm 1
                        } else {
                            u32 v29 = a2->mUnk00;  // warm 1
                            At<u64>(frame, 0x40) = 0;  // warm 1
                            At<u64>(frame, 0x48) = 0;  // warm 1
                            At<u64>(frame, 0x30) = 0;  // warm 1
                            At<u64>(frame, 0x38) = 0;  // warm 1
                            At<u64>(frame, 0x20) = 0;  // warm 1
                            At<u64>(frame, 0x28) = 0;  // warm 1
                            At<u64>(frame, 0x10) = 0;  // warm 1
                            At<u64>(frame, 0x18) = 0;  // warm 1
                            At<u64>(frame, 0) = 0;  // warm 1
                            At<u64>(frame, 0x8) = 0;  // warm 1
                            Fn_710066DAB0(a1, (u64)v29, (u64)v22, (frame + 0xE8), (frame + 0x30), (frame + 0x20), (frame + 0));  // warm 1
                            m15 = At<u64>(frame, 0x58);  // warm 1
                        }
                        m16 = m15;  // warm 1
                    }
                    u64 v31 = At<u64>(frame, 0x60);  // warm 1
                    NextLinkedCandidate06221C(v31, (frame + 0x50), m16, (frame + 0x68));  // warm 1
                    u64 v32 = At<u64>(frame, 0x50);  // warm 1
                    u64 v33 = At<u64>(frame, 0x58);  // warm 1
                    if (v32 == v33) {  // warm 1
                        m23 = v33;  // warm 1
                        break;
                    }
                    l0 = v33;  // warm 1
                }
                m25 = m23;  // warm 1
            } else {
                m25 = v21;
            }
            Floats4f r11 = DestroyNameArg((frame + 0x5A8), JUNK_X(1), m25);
            u64 r12 = DestroyObject301C94((frame + 0xE8));
            m32 = r12;
        }
        m39 = m32;
    }
    return m39;
}
