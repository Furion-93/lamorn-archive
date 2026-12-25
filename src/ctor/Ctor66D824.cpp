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

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
void Fn_710034A094(void*, u64) __asm__("_ZN10DamageInfoC2ERKS_");
Floats4f Fn_7100588AC0(void*, u64, u64) __asm__("Fn_7100588AC0");
Result Fn_710066DA48(void*, u64, u64, void*) __asm__("Fn_710066DA48");
Result Fn_710066DA68(void*) __asm__("Fn_710066DA68");
void Fn_710066DAB0(u64, u64, u64, void*, void*, void*, void*) __asm__("Fn_710066DAB0");
void Fn_710066DB44(void*, f32) __asm__("Fn_710066DB44");
void Fn_710066DB70(void*, f32) __asm__("Fn_710066DB70");
void Fn_710071AD28(void*, void*) __asm__("Fn_710071AD28");
void Fn_NextLinkedCandidate06221C(u64, void*, u64, void*) __asm__("_Z25NextLinkedCandidate06221CP15LinkQuery06221CPP15LinkEntry06221CS2_P16LinkCursor06221C");
u64 Fn_b5_Object301C94(void*) __asm__("_ZN2b512Object301C94D1Ev");

struct Obj66D824 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
};

u64 Fn_710066D824(Obj66D824* self, u64 a1, u8* a2, u64 a3, u8* a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710066D824");

// 0x710066D824
u64 Fn_710066D824(Obj66D824* self, u64 a1, u8* a2, u64 a3, u8* a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x5D0];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m39;
    if (t0 != 0xD8u) {
        m39 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk30;
        u32 v2 = At<u32>(a4, 0x1C);
        u32 v3 = (u32)At<u8>((void*)v1, 0x11);
        u64 m32;
        if ((v3 != 0x0u) ? v2 != 0x2u : 0) {
            m32 = (u64)(u64)self;
        } else {
            Fn_710034A094((frame + 0xE8), a3);
            u64 v4 = self->mUnk30;
            f32 v5 = At<f32>((void*)v4, 0x8);
            f32 t1 = v5 + -1.0f;
            f32 v6 = At<f32>(G_71013BEEAC, 0);
            f32 t2 = __builtin_fabsf(t1);
            u64 m6;
            if (!(t2 < v6)) {
                u32 v7 = At<u32>(frame, 0xF8);  // cold
                At<u32>(frame, 0x60) = v7;  // cold
                u64 v8 = At<u64>(frame, 0xE8);  // cold
                u64 v9 = At<u64>(frame, 0xF0);  // cold
                At<u64>(frame, 0x50) = v8;  // cold
                At<u64>(frame, 0x58) = v9;  // cold
                f32 v10 = At<f32>((void*)v4, 0x8);  // cold
                Fn_710066DB70((frame + 0x50), v10);  // cold
                Fn_710071AD28((frame + 0xE8), (frame + 0x50));  // cold
                u64 v11 = self->mUnk30;  // cold
                f32 v12 = At<f32>(frame, 0x4C4);  // cold
                f32 v13 = At<f32>((void*)v11, 0x8);  // cold
                f32 t3 = v12 * v13;  // cold
                At<f32>(frame, 0x4C4) = t3;  // cold
                m6 = v11;  // cold
            } else {
                m6 = v4;
            }
            u32 v14 = At<u32>(a2, 0x94);
            if (v14 == 0x1u) {
                Fn_710066DB44((frame + 0xE8), 0.0f);  // warm 1
            } else {
                u32 v15 = (u32)At<u8>((void*)m6, 0x10);
                if (v15 != 0) {
                    f32 v16 = At<f32>((void*)m6, 0xC);  // warm 1
                    Fn_710066DB44((frame + 0xE8), v16);  // warm 1
                }
            }
            u64 v17 = (u64)(s32)At<u32>(frame, 0x54C);
            if (!((s32)(u32)v17 > (s32)0xFu)) {
                u32 v18 = At<u32>(a2, 0x4);
                u64 t4 = (u64)((u64)(u64)((frame + 0x54C)) + (v17 << 2));
                At<u32>((void*)t4, 0x4) = v18;
                u32 v19 = At<u32>(frame, 0x54C);
                u32 t5 = (u32)(v19 + 0x1u);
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
                        u64 l1 = (u64)(u64)(frame + 0x550);  // warm 1
                        u64 l2 = t6;  // warm 1
                        for (;;) {  // warm 1
                            u32 v24 = At<u32>((void*)l1, 0x0);  // warm 1
                            if (v24 == v22) {  // warm 1
                                u64 t7 = (u64)((u64)(u64)((frame + 0x550)) + (v23 << 2));  // warm 1
                                if (l1 != t7) {  // warm 1
                                    m14 = l0;  // warm 1
                                    break;
                                } else {
                                    u32 v25 = At<u32>(a2, 0x0);  // warm 1
                                    At<u64>(frame, 0x40) = 0x0;  // warm 1
                                    At<u64>(frame, 0x48) = 0x0;  // warm 1
                                    At<u64>(frame, 0x30) = 0x0;  // warm 1
                                    At<u64>(frame, 0x38) = 0x0;  // warm 1
                                    At<u64>(frame, 0x20) = 0x0;  // warm 1
                                    At<u64>(frame, 0x28) = 0x0;  // warm 1
                                    At<u64>(frame, 0x10) = 0x0;  // warm 1
                                    At<u64>(frame, 0x18) = 0x0;  // warm 1
                                    At<u64>(frame, 0x0) = 0x0;  // warm 1
                                    At<u64>(frame, 0x8) = 0x0;  // warm 1
                                    Fn_710066DAB0(a1, (u64)v25, (u64)v22, (frame + 0xE8), (frame + 0x30), (frame + 0x20), (frame + 0x0));  // warm 1
                                    u64 v26 = At<u64>(frame, 0x58);  // warm 1
                                    m14 = v26;  // warm 1
                                    break;
                                }
                            } else {
                                u64 t8 = (u64)(l2 - 0x4ull);  // warm 1
                                if (l2 == 0x4ull) {  // warm 1
                                    u32 v27 = At<u32>(a2, 0x0);  // warm 1
                                    At<u64>(frame, 0x40) = 0x0;  // warm 1
                                    At<u64>(frame, 0x48) = 0x0;  // warm 1
                                    At<u64>(frame, 0x30) = 0x0;  // warm 1
                                    At<u64>(frame, 0x38) = 0x0;  // warm 1
                                    At<u64>(frame, 0x20) = 0x0;  // warm 1
                                    At<u64>(frame, 0x28) = 0x0;  // warm 1
                                    At<u64>(frame, 0x10) = 0x0;  // warm 1
                                    At<u64>(frame, 0x18) = 0x0;  // warm 1
                                    At<u64>(frame, 0x0) = 0x0;  // warm 1
                                    At<u64>(frame, 0x8) = 0x0;  // warm 1
                                    Fn_710066DAB0(a1, (u64)v27, (u64)v22, (frame + 0xE8), (frame + 0x30), (frame + 0x20), (frame + 0x0));  // warm 1
                                    u64 v28 = At<u64>(frame, 0x58);  // warm 1
                                    m14 = v28;  // warm 1
                                    break;
                                } else {
                                    u64 nl1 = (u64)((u64)l1 + 0x4);  // warm 1
                                    u64 nl2 = t8;  // warm 1
                                    l1 = nl1;  // warm 1
                                    l2 = nl2;  // warm 1
                                    continue;
                                }
                            }
                        }
                        m16 = m14;  // warm 1
                    } else {
                        u64 t9 = (u64)((u64)(u64)((frame + 0x550)) + (v23 << 2));  // warm 1
                        u64 m15;  // warm 1
                        if ((u64)(u64)((frame + 0x550)) != t9) {  // warm 1
                            m15 = l0;  // warm 1
                        } else {
                            u32 v29 = At<u32>(a2, 0x0);  // warm 1
                            At<u64>(frame, 0x40) = 0x0;  // warm 1
                            At<u64>(frame, 0x48) = 0x0;  // warm 1
                            At<u64>(frame, 0x30) = 0x0;  // warm 1
                            At<u64>(frame, 0x38) = 0x0;  // warm 1
                            At<u64>(frame, 0x20) = 0x0;  // warm 1
                            At<u64>(frame, 0x28) = 0x0;  // warm 1
                            At<u64>(frame, 0x10) = 0x0;  // warm 1
                            At<u64>(frame, 0x18) = 0x0;  // warm 1
                            At<u64>(frame, 0x0) = 0x0;  // warm 1
                            At<u64>(frame, 0x8) = 0x0;  // warm 1
                            Fn_710066DAB0(a1, (u64)v29, (u64)v22, (frame + 0xE8), (frame + 0x30), (frame + 0x20), (frame + 0x0));  // warm 1
                            u64 v30 = At<u64>(frame, 0x58);  // warm 1
                            m15 = v30;  // warm 1
                        }
                        m16 = m15;  // warm 1
                    }
                    u64 v31 = At<u64>(frame, 0x60);  // warm 1
                    Fn_NextLinkedCandidate06221C(v31, (frame + 0x50), m16, (frame + 0x68));  // warm 1
                    u64 v32 = At<u64>(frame, 0x50);  // warm 1
                    u64 v33 = At<u64>(frame, 0x58);  // warm 1
                    if (v32 == v33) {  // warm 1
                        m23 = v33;  // warm 1
                        break;
                    } else {
                        l0 = v33;  // warm 1
                        continue;
                    }
                }
                m25 = m23;  // warm 1
            } else {
                m25 = v21;
            }
            Floats4f r11 = Fn_7100588AC0((frame + 0x5A8), JUNK_X(1), m25);
            u64 r12 = Fn_b5_Object301C94((frame + 0xE8));
            m32 = r12;
        }
        m39 = m32;
    }
    return m39;
}
