// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017AB898[] __asm__("g_71017AB898");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u8 G_710182C368[] __asm__("g_710182C368");
void Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C") NOCAPTURE;
void Fn_710036D114(void*, u64) __asm__("Fn_710036D114") NOCAPTURE;
void Fn_AllocFlagsScope_C1Et(void*, u32) __asm__("_ZN15AllocFlagsScopeC1Et") NOCAPTURE;
void Fn_AllocFlagsScope_D1Ev(void*) __asm__("_ZN15AllocFlagsScopeD1Ev") NOCAPTURE;
Pair2 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
Pair2 Fn_ConfigArray_Reserve(u64, u64) __asm__("_ZN11ConfigArray7ReserveEm");
Pair2 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_GetThreadAllocFlagsOutline() __asm__("_Z26GetThreadAllocFlagsOutlinev");
void Fn_ReservePacked16HeapArrayNew(void*, u64) __asm__("_Z27ReservePacked16HeapArrayNewP9HeapArrayI8Packed16Em") NOCAPTURE;
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
Pair2 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjB9DAC0 {
    u8 mData[1];
};

struct RetB9DAC0 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetB9DAC0 InitB9DAC0(ObjB9DAC0* self, u8* a1, u64 a2, u64 a3);

// 0x7100B9DAC0
RetB9DAC0 InitB9DAC0(ObjB9DAC0* self, u8* a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x70];
    RetB9DAC0 ret;
    u64 r0 = Fn_GetThreadAllocFlagsOutline();
    u32 t0 = (u32)((u32)r0 | 0x400u);
    Fn_AllocFlagsScope_C1Et((frame + 0x36), (u64)t0);
    Fn_710036D114((frame + 0x8), (u64)(u64)a1);
    if ((u64)a3 != 0) {
        Fn_710036D114((frame + 0x38), a3);
    }
    Pair2 p4 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
    u64 r4 = p4.x;
    u64 y4 = p4.y;
    At<u64>((void*)r4, 0x0) = 0x0;
    At<u64>((void*)r4, 0x8) = 0x0;
    At<u64>((void*)r4, 0x28) = 0x0;
    At<u64>((void*)r4, 0x20) = 0x0;
    At<u64>((void*)r4, 0x10) = 0x0;
    At<u64>((void*)r4, 0x18) = 0x0;
    u64 v0 = At<u64>(self, 0x14);
    u64 v1 = At<u64>(self, 0x1C);
    At<u32>(frame, 0x38) = 0x0;
    At<u64>((void*)r4, 0x10) = v0;
    At<u64>((void*)r4, 0x18) = v1;
    u32 v2 = (u32)At<u8>(a1, 0x29);
    u32 m12;
    u64 m10;
    u64 m11;
    if (v2 == 0) {
        Pair2 p5 = Fn_CInputStream_Read(a1, (frame + 0x38), 0x4, 0x0);
        u64 r5 = p5.x;
        u64 y5 = p5.y;
        u32 v3 = At<u32>(frame, 0x38);
        m12 = v3;
        m10 = r5;
        m11 = y5;
    } else {
        u64 v4 = At<u64>(a1, 0x20);
        u64 v5 = At<u64>(a1, 0x8);
        u64 t1 = (u64)((u8*)v4) + v5;
        u32 v6 = At<u32>((void*)t1, 0x0);
        At<void*>(a1, 0x8) = (u8*)v5 + 0x4;
        u64 v7 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v7 + 0x4;
        m12 = v6;
        m10 = r4;
        m11 = y4;
    }
    u32 v8 = At<u32>(a1, 0x38);
    u32 m13;
    if (v8 == 0) {
        u32 t2 = (u32)__builtin_bswap32(m12);
        m13 = t2;
    } else {
        m13 = m12;
    }
    u64 v9 = (u64)(s32)At<u32>((void*)r4, 0x4);
    u64 m22;
    u64 m23;
    if (v9 < (u64)(u32)m13) {
        u64 t3 = (u64)((u64)m13 << 2);
        u64 r6 = Fn__ZnamPKcPv(t3, G_71013B3A56, 0x0);
        u64 v10 = At<u64>((void*)r4, 0x8);
        u64 v11 = (u64)(s32)At<u32>((void*)r4, 0x0);
        u64 m16;
        if ((u32)v11 == 0) {
            m16 = v10;
        } else {
            u64 t4 = (u64)(v11 << 2);
            u64 l0 = v10;
            u64 l1 = t4;
            u64 l2 = r6;
            for (;;) {
                u32 v12 = At<u32>((void*)l0, 0x0);
                u64 t5 = (u64)(l1 - 0x4ull);
                At<u32>((void*)l2, 0x0) = v12;
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t5;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v13 = At<u64>((void*)r4, 0x8);
            m16 = v13;
        }
        Pair2 p7 = Fn_Free(m16);
        u64 r7 = p7.x;
        u64 y7 = p7.y;
        At<u64>((void*)r4, 0x8) = r6;
        At<u32>((void*)r4, 0x4) = m13;
        m22 = r7;
        m23 = y7;
    } else {
        m22 = m10;
        m23 = m11;
    }
    if (!(m13 == 0)) {
        u64 l3 = m22;
        u64 l4 = m23;
        u64 l5 = (u64)m13;
        for (;;) {
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x38) = 0x0;
            u32 m27;
            u64 m25;
            u64 m26;
            if (v14 == 0) {
                Pair2 p8 = Fn_CInputStream_Read(a1, (frame + 0x38), 0x4, 0x0);
                u64 r8 = p8.x;
                u64 y8 = p8.y;
                u32 v15 = At<u32>(frame, 0x38);
                m27 = v15;
                m25 = r8;
                m26 = y8;
            } else {
                u64 v16 = At<u64>(a1, 0x20);
                u64 v17 = At<u64>(a1, 0x8);
                u64 t6 = (u64)((u8*)v16) + v17;
                u32 v18 = At<u32>((void*)t6, 0x0);
                At<void*>(a1, 0x8) = (u8*)v17 + 0x4;
                u64 v19 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v19 + 0x4;
                m27 = v18;
                m25 = l3;
                m26 = l4;
            }
            u32 v20 = At<u32>(a1, 0x38);
            u32 m28;
            if (v20 == 0) {
                u32 t7 = (u32)__builtin_bswap32(m27);
                m28 = t7;
            } else {
                m28 = m27;
            }
            u32 v21 = At<u32>((void*)r4, 0x0);
            u32 v22 = At<u32>((void*)r4, 0x4);
            u32 m32;
            u32 m31;
            u64 m29;
            u64 m30;
            if ((s32)v21 >= (s32)v22) {
                u32 t8 = (u32)(v22 << 1);
                At<u32>(frame, 0x0) = m28;
                u32 t9 = (u32)((v22 == 0x0u) ? 0x4u : t8);
                u64 t10 = (u64)(s32)t9;
                Pair2 p9 = Fn_ConfigArray_Reserve(r4, t10);
                u64 r9 = p9.x;
                u64 y9 = p9.y;
                u32 v23 = At<u32>(frame, 0x0);
                u32 v24 = At<u32>((void*)r4, 0x0);
                m32 = v24;
                m31 = v23;
                m29 = r9;
                m30 = y9;
            } else {
                m32 = v21;
                m31 = m28;
                m29 = m25;
                m30 = m26;
            }
            u64 v25 = At<u64>((void*)r4, 0x8);
            u32 t11 = (u32)(m32 + 0x1u);
            u32 t12 = (u32)((u32)l5 - 0x1u);
            At<u32>((void*)r4, 0x0) = t11;
            u64 t13 = (u64)((u8*)v25) + ((u64)(s32)m32 << 2);
            At<u32>((void*)t13, 0x0) = m31;
            if ((u32)l5 != 0x1u) {
                u64 nl3 = m29;
                u64 nl4 = m30;
                u64 nl5 = (u64)t12;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v26 = (u32)At<u8>(a1, 0x29);
    At<u64>(frame, 0x60) = 0x0;
    At<u64>(frame, 0x68) = 0x0;
    At<u32>(frame, 0x38) = 0x0;
    u32 m46;
    if (v26 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x38), 0x4, 0x0);
        u32 v27 = At<u32>(frame, 0x38);
        m46 = v27;
    } else {
        u64 v28 = At<u64>(a1, 0x20);
        u64 v29 = At<u64>(a1, 0x8);
        u64 t14 = (u64)((u8*)v28) + v29;
        u32 v30 = At<u32>((void*)t14, 0x0);
        At<void*>(a1, 0x8) = (u8*)v29 + 0x4;
        u64 v31 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v31 + 0x4;
        m46 = v30;
    }
    u32 v32 = At<u32>(a1, 0x38);
    u32 m47;
    if (v32 == 0) {
        u32 t15 = (u32)__builtin_bswap32(m46);
        m47 = t15;
    } else {
        m47 = m46;
    }
    if (!(m47 == 0)) {
        u64 t16 = (u64)((u64)((s64)(u64)((u64)m47 << 32) >> 32) << 4);
        u64 r11 = Fn__ZnamPKcPv(t16, G_71013B3A56, 0x0);
        At<u64>(frame, 0x68) = r11;
        At<u32>(frame, 0x64) = m47;
        if (!((s32)m47 < (s32)0x1u)) {
            u64 l6 = (u64)m47;
            for (;;) {
                Fn_7100144F8C((frame + 0x38), a1);
                u32 v33 = At<u32>(frame, 0x60);
                u32 v34 = At<u32>(frame, 0x64);
                u64 v35 = At<u64>(frame, 0x38);
                u64 v36 = At<u64>(frame, 0x40);
                u32 m55;
                u64 m54;
                if ((s32)v33 >= (s32)v34) {
                    u32 t17 = (u32)(v34 << 1);
                    At<u64>(frame, 0x0) = v36;
                    u32 t18 = (u32)((v34 == 0x0u) ? 0x4u : t17);
                    u64 t19 = (u64)(s32)t18;
                    Fn_ReservePacked16HeapArrayNew((frame + 0x60), t19);
                    u64 v37 = At<u64>(frame, 0x0);
                    u32 v38 = At<u32>(frame, 0x60);
                    m55 = v38;
                    m54 = v37;
                } else {
                    m55 = v33;
                    m54 = v36;
                }
                u64 v39 = At<u64>(frame, 0x68);
                u32 t20 = (u32)(m55 + 0x1u);
                u32 t21 = (u32)((u32)l6 - 0x1u);
                At<u32>(frame, 0x60) = t20;
                u64 t22 = (u64)(v39 + ((u64)(s32)m55 << 4));
                At<u64>((void*)t22, 0x0) = v35;
                At<u64>((void*)t22, 0x8) = m54;
                if ((u32)l6 != 0x1u) {
                    l6 = (u64)t21;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    if ((u64)(u64)((u8*)r4 + 0x20) == (u64)(u64)((frame + 0x60))) {
        u64 v40 = At<u64>(frame, 0x68);
        if (!(v40 == 0)) {
            u64 v41 = At<u64>(G_710182C348, 0x10);
            u64 v42 = At<u64>(G_710182C348, 0);
            u64 t23 = (u64)(v40 - v42);
            u64 t24 = (u64)(t23 >> 17);
            u64 t25 = (u64)(t24 & 0x7FFFFFFFFFF8ull);
            u64 t26 = (u64)((u8*)v41) + t25;
            u64 v43 = At<u64>((void*)t26, 0x0);
            u64 v44 = At<u64>(G_710182C368, 0);
            u64 t27 = (u64)((v43 == 0x0ull) ? v44 : v43);
            if (!(t27 == 0)) {
                u64 v45 = At<u64>((void*)t27, 0x0);
                u64 v46 = At<u64>((void*)v45, 0x30);
                ((void (*)(u64, u64))v46)(t27, v40);
            }
        }
    } else {
        u64 v47 = At<u64>((void*)r4, 0x28);
        At<u32>((void*)r4, 0x20) = 0x0;
        if (v47 != 0) {
            u64 v48 = At<u64>(G_710182C348, 0x10);
            u64 v49 = At<u64>(G_710182C348, 0);
            u64 t28 = (u64)(v47 - v49);
            u64 t29 = (u64)(t28 >> 17);
            u64 t30 = (u64)(t29 & 0x7FFFFFFFFFF8ull);
            u64 t31 = (u64)((u8*)v48) + t30;
            u64 v50 = At<u64>((void*)t31, 0x0);
            u64 v51 = At<u64>(G_710182C368, 0);
            u64 t32 = (u64)((v50 == 0x0ull) ? v51 : v50);
            if (!(t32 == 0)) {
                u64 v52 = At<u64>((void*)t32, 0x0);
                u64 v53 = At<u64>((void*)v52, 0x30);
                ((void (*)(u64, u64))v53)(t32, v47);
            }
        }
        u32 v54 = At<u32>(frame, 0x60);
        u32 v55 = At<u32>(frame, 0x64);
        At<u32>((void*)r4, 0x20) = v54;
        At<u32>((void*)r4, 0x24) = v55;
        u64 v56 = At<u64>(frame, 0x68);
        At<u64>((void*)r4, 0x28) = v56;
    }
    u64 r16 = ((u64 (*)(u64, void*, u64))Fn__ZnwmPKcPv)(0x10, G_71013B3A56, 0x0);
    ret.mUnk08 = r16;
    At<void*>((void*)r16, 0x0) = G_71017AB898;
    At<u64>((void*)r16, 0x8) = r4;
    ret.mUnk00 = 0x1;
    Fn_AllocFlagsScope_D1Ev((frame + 0x36));
    return ret;
}
