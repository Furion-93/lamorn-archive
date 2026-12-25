// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71002DD480(u64, void*, void*, void*, u32) __asm__("Fn_71002DD480");
u64 Fn_710033F0D8(void*, u32) __asm__("Fn_710033F0D8");
Floats4f Fn_710073B1A8(void*, void*) __asm__("Fn_710073B1A8");
u64 Fn_71007419F0(void*, void*, u32) __asm__("Fn_71007419F0");
void Fn_71007E0A00(void*, u32) __asm__("Fn_71007E0A00");
void Fn_7100F520B4(u64, void*, u32) __asm__("Fn_7100F520B4");
u64 Fn_7100F52364(u64, u64) __asm__("Fn_7100F52364");
void Fn_7100F523AC(u64, void*, u64, u32) __asm__("Fn_7100F523AC");
u64 Fn_7100FA5F2C(u64, void*) __asm__("Fn_7100FA5F2C");
u64 Fn_CastEntity6F9160(u64) __asm__("_Z16CastEntity6F9160P10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u32) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_GetMatrix7215BC(u64, u64) __asm__("_Z15GetMatrix7215BCPK10Pose7215BCt");
void Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct ObjFA5D48 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x64];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u64 mUnkB0;  // 0xB0
};

u64 Fn_7100FA5D48(ObjFA5D48* self, u8* a1, u64 a2, u8* a3) __asm__("Fn_7100FA5D48");

// 0x7100FA5D48
u64 Fn_7100FA5D48(ObjFA5D48* self, u8* a1, u64 a2, u8* a3) {
    alignas(8) u8 loc8[0x48];
    u32 v0 = self->mUnk38;
    u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
    u64 r1 = Fn_CastEntity6F9160(r0);
    u64 r2 = Fn_7100F52364(r1, (u64)(u32)a2);
    u64 m72;
    if ((u32)r2 != 0x1u) {
        m72 = 0x0;
    } else {
        u32 v1 = self->mUnk40;
        u64 v2 = self->mUnk30;
        u32 v3 = At<u32>((void*)v2, 0x8);
        u64 m58;
        if ((s32)v1 >= (s32)v3) {
            m58 = 0x0;
        } else {
            u64 r3 = Fn_71007419F0(self, (u8*)a1 + 0x38, 0xB6A8B317);
            u64 m47;
            if (r3 == 0) {
                m47 = 0x0;
            } else {
                u32 v4 = (u32)At<u8>(a3, 0x4);
                u64 t0 = (u64)((v4 == 0x0u) ? (u64)(u64)((u8*)self + 0x18) : (u64)(u64)a3);
                u32 v5 = At<u32>((void*)t0, 0x0);
                u64 r4 = Fn_GetMatrix7215BC(r1, (u64)(u32)a2);
                At<u32>(loc8, 0x10) = v5;
                At<u8>(loc8, 0x44) = 0x1;
                Fn_memcpy((loc8 + 0x14), r4, 0x30);
                At<u64>(loc8, 0x0) = 0x0;
                At<u64>(loc8, 0x8) = 0x0;
                Fn_71002DD480(r3, a1, (loc8 + 0x10), (loc8 + 0x0), 0xFFFFFFFF);
                u64 v6 = At<u64>(loc8, 0x8);
                u64 v7 = (u64)(s32)At<u32>(loc8, 0x0);
                u64 m36;
                if ((u32)v7 == 0) {
                    Fn_Free(v6);
                    m36 = 0x0;
                } else {
                    u64 t1 = (u64)(v7 << 2);
                    u64 m25;
                    u64 l0 = v6;
                    u64 l1 = t1;
                    for (;;) {  // warm
                        u32 v8 = At<u32>((void*)l0, 0x0);  // cold
                        u64 r8 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v8);  // cold
                        if (r8 == 0) {  // cold
                            u64 t2 = (u64)(l1 - 0x4ull);  // cold
                            if (l1 != 0x4ull) {  // cold
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;  // cold
                                u64 nl1 = t2;  // cold
                                l0 = nl0;  // cold
                                l1 = nl1;  // cold
                                continue;  // cold
                            } else {
                                u64 v9 = At<u64>(loc8, 0x8);  // cold
                                Fn_Free(v9);  // cold
                                m25 = 0x0;  // cold
                                break;  // cold
                            }
                        } else {
                            u64 v10 = At<u64>((void*)r8, 0x20);  // cold
                            if (v10 == 0) {  // cold
                                u64 t3 = (u64)(l1 - 0x4ull);  // cold
                                if (l1 != 0x4ull) {  // cold
                                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;  // cold
                                    u64 nl1 = t3;  // cold
                                    l0 = nl0;  // cold
                                    l1 = nl1;  // cold
                                    continue;  // cold
                                } else {
                                    u64 v11 = At<u64>(loc8, 0x8);  // cold
                                    Fn_Free(v11);  // cold
                                    m25 = 0x0;  // cold
                                    break;  // cold
                                }
                            } else {
                                u64 r11 = Fn_7100FA5F2C(v10, a1);  // cold
                                if (r11 != 0) {  // cold
                                    Fn_7100F520B4(r11, self, (u64)(u32)a2);  // cold
                                    Fn_7100F523AC(r1, a1, (u64)(u32)a2, 0x1);  // cold
                                    Fn_71007E0A00((u8*)self + 0x40, 0x1);  // cold
                                    Floats4f r15 = Fn_710073B1A8((u8*)self + 0x40, (u8*)r11 + 0x18);  // cold
                                    u64 v12 = (u64)(s32)self->mUnkA8;  // cold
                                    if (!((u32)v12 == 0)) {  // cold
                                        u64 v13 = self->mUnkB0;  // cold
                                        u64 t4 = (u64)(v13 + (v12 << 5));  // cold
                                        f32 l2 = r15.f0;  // cold
                                        f32 l3 = r15.f1;  // cold
                                        f32 l4 = r15.f2;  // cold
                                        f32 l5 = r15.f3;  // cold
                                        u64 l6 = v13;  // cold
                                        for (;;) {  // warm
                                            u64 v14 = At<u64>((void*)l6, 0x0);  // warm 10
                                            u64 v15 = At<u64>((void*)l6, 0x8);  // warm 10
                                            u64 v16 = At<u64>((void*)l6, 0x10);  // warm 10
                                            u64 t5 = (u64)(v14 + (u64)((s64)v16 >> 1));  // warm 10
                                            u64 m0;  // warm 10
                                            if ((((u32)v16 >> 0) & 1) == 0) {  // warm 10
                                                m0 = v15;  // warm 10
                                            } else {
                                                u64 v17 = At<u64>((void*)t5, 0x0);  // warm 10
                                                u64 t6 = (u64)((u8*)v17) + v15;  // warm 10
                                                u64 v18 = At<u64>((void*)t6, 0x0);  // warm 10
                                                m0 = v18;  // warm 10
                                            }
                                            Floats4f r16 = ((Floats4f (*)(u64, void*, u64))m0)(t5, a1, r11);  // warm 10
                                            if ((u8*)((u8*)l6 + 0x20) != (u8*)t4) {  // warm 10
                                                f32 nl2 = r16.f0;  // warm 10
                                                f32 nl3 = r16.f1;  // warm 10
                                                f32 nl4 = r16.f2;  // warm 10
                                                f32 nl5 = r16.f3;  // warm 10
                                                u64 nl6 = (u64)(u64)(u8*)l6 + 0x20;  // warm 10
                                                l2 = nl2;  // warm 10
                                                l3 = nl3;  // warm 10
                                                l4 = nl4;  // warm 10
                                                l5 = nl5;  // warm 10
                                                l6 = nl6;  // warm 10
                                                continue;  // warm 10
                                            } else {
                                                break;  // warm 10
                                            }
                                        }
                                    }
                                    u64 v19 = At<u64>(loc8, 0x8);  // cold
                                    Fn_Free(v19);  // cold
                                    m25 = r11;  // cold
                                    break;  // cold
                                } else {
                                    u64 t7 = (u64)(l1 - 0x4ull);  // cold
                                    if (l1 != 0x4ull) {  // cold
                                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;  // cold
                                        u64 nl1 = t7;  // cold
                                        l0 = nl0;  // cold
                                        l1 = nl1;  // cold
                                        continue;  // cold
                                    } else {
                                        u64 v20 = At<u64>(loc8, 0x8);  // cold
                                        Fn_Free(v20);  // cold
                                        m25 = 0x0;  // cold
                                        break;  // cold
                                    }
                                }
                            }
                        }
                    }
                    m36 = m25;
                }
                m47 = m36;
            }
            m58 = m47;
        }
        m72 = m58;
    }
    return m72;
}
