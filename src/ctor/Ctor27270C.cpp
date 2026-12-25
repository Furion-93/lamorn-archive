// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

u64 Fn_710017316C(void*) __asm__("Fn_710017316C");
Result Fn_71002645B0(u64, u64) __asm__("Fn_71002645B0");
u64 Fn_SendStateFrom(void*, u64, void*, void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj27270C {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xA7C];
    u64 mUnkA98;  // 0xA98
};

u64 Init27270C(Obj27270C* self, u8* a1, u64 a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710027270C
u64 Init27270C(Obj27270C* self, u8* a1, u64 a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x70];
    u64 v0 = (u64)(s32)At<u32>(a3, 0x48);
    u64 m11;
    if ((u32)v0 == 0) {
        m11 = (u64)(u64)self;
    } else {
        u64 v1 = At<u64>(a3, 0x968);
        u64 t0 = (u64)&((u64*)(v0))[v0];
        u64 t1 = (u64)(t0 << 4);
        u64 m6;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = v1;
        u64 l10 = t1;
        u64 l11 = (u64)(u64)a3;
        u64 l12 = a4;
        u64 l13 = a5;
        u64 l14 = a6;
        u64 l15 = a7;
        for (;;) {
            u32 v2 = At<u32>((void*)l9, 0x34);
            u64 t2 = (u64)(l9);
            if (!((v2 != (u32)a2)))  // cold
                t2 = (u64)((u64)((u64)l9 + 0x48));  // cold
            u64 v3 = At<u64>(a1, 0x6F02B8);
            u64 m4;
            u64 m5;
            if (v3 == 0) {
                u64 r0 = Fn_710017316C(a1);
                u64 v4 = At<u64>(a1, 0x6F02B8);
                m4 = r0;
                m5 = v4;
            } else {
                m4 = l8;
                m5 = v3;
            }
            u32 v5 = At<u32>((void*)t2, 0x30);
            if ((u32)(v5 + 0x1u) == 0) {
                u64 t3 = (u64)(l10 - 0x90ull);
                if (l10 != 0x90ull) {
                    u64 nl8 = m4;
                    u64 nl9 = (u64)((u64)l9 + 0x90);
                    u64 nl10 = t3;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                } else {
                    m6 = m4;
                    break;
                }
            } else {
                u64 t4 = (u64)((u64)v5 & 0x7FFull);
                u64 t5 = (u64)&((u64*)(m5))[t4];
                u64 v6 = At<u64>((void*)t5, 0x10);
                if (v6 == 0) {
                    u64 t6 = (u64)(l10 - 0x90ull);
                    if (l10 != 0x90ull) {
                        u64 nl8 = m4;
                        u64 nl9 = (u64)((u64)l9 + 0x90);
                        u64 nl10 = t6;
                        l8 = nl8;
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    } else {
                        m6 = m4;
                        break;
                    }
                } else {
                    u32 v7 = At<u32>((void*)v6, 0x0);
                    if (v7 != v5) {
                        u64 t7 = (u64)(l10 - 0x90ull);
                        if (l10 != 0x90ull) {
                            u64 nl8 = m4;
                            u64 nl9 = (u64)((u64)l9 + 0x90);
                            u64 nl10 = t7;
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        } else {
                            m6 = m4;
                            break;
                        }
                    } else {
                        u64 v8 = self->mUnkA98;
                        u64 t8 = (u64)(t2 + 0x1Cull);
                        u64 v9 = At<u64>((void*)v6, 0x168);
                        u64 v10 = At<u64>((void*)v8, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0x10);
                        u64 r1 = ((u64 (*)(u64, u64, u64))v11)(v8, v9, t8);
                        if ((((u32)r1 >> 0) & 1) != 0) {
                            u64 v12 = (u64)(s16)At<u16>((void*)t2, 0x4);
                            u64 t9 = (u64)(t2 + 0x8ull);
                            u64 v13 = At<u64>(a3, 0xBD0);
                            u64 t10 = (u64)(v13 + (u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0xCu);
                            new ((frame + 0x40)) Result(Fn_71002645B0(t10, t9));
                            u32 v14 = self->mUnk18;
                            At<u32>(frame, 0x8) = v14;
                            At<u8>(frame, 0x3C) = 0x1;
                            Fn_memcpy((frame + 0xC), (frame + 0x40), 0x30);
                            u64 r4 = Fn_SendStateFrom(self, 0xCA311602, a1, (frame + 0x8));
                            m6 = r4;
                            break;
                        } else {
                            u64 t11 = (u64)(l10 - 0x90ull);
                            if (l10 != 0x90ull) {
                                f32 nl0 = 0.0f;
                                f32 nl1 = 0.0f;
                                f32 nl2 = 0.0f;
                                f32 nl3 = 0.0f;
                                u64 nl8 = r1;
                                u64 nl9 = (u64)((u64)l9 + 0x90);
                                u64 nl10 = t11;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                l8 = nl8;
                                l9 = nl9;
                                l10 = nl10;
                                continue;
                            } else {
                                m6 = r1;
                                break;
                            }
                        }
                    }
                }
            }
        }
        m11 = m6;
    }
    return m11;
}
