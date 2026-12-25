// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100024188(u64, f32) __asm__("Fn_7100024188");
void Fn_7100024228(u64, f32) __asm__("Fn_7100024228");
u64 Fn_71000242F0(u64, f32) __asm__("Fn_71000242F0");
void Fn_7100024504(u64, u64, f32, f32) __asm__("Fn_7100024504");
void Fn_710002477C(u64, f32) __asm__("Fn_710002477C");
void Fn_71000248F0(u64, u64, f32) __asm__("Fn_71000248F0");
void Fn_7100024A70(u64, u64) __asm__("Fn_7100024A70");
void Fn_7100024C54(u64, u64, f32) __asm__("Fn_7100024C54");
void Fn_7100024E58(u64, f32) __asm__("Fn_7100024E58");
void Fn_7100025560(u64, u64, f32) __asm__("Fn_7100025560");
void Fn_7100025768(void*, void*) __asm__("Fn_7100025768");
void Fn_7100025C60(u64) __asm__("Fn_7100025C60");
void Fn_7100027910(u64, u64, f32) __asm__("Fn_7100027910");
void Fn_7100027C10(u64, u64, f32) __asm__("Fn_7100027C10");
void Fn_7100027F10(u64, u64, f32) __asm__("Fn_7100027F10");
void Fn_71000285D0(void*, u64) __asm__("Fn_71000285D0");
void Fn_710002A0C0(u64, u64, void*, f32) __asm__("Fn_710002A0C0");
void Fn_710002A8F4(u64, u64, f32) __asm__("Fn_710002A8F4");
void Fn_710002AF78(u64, u64) __asm__("Fn_710002AF78");
void Fn_710002B1B0(u64, u64) __asm__("Fn_710002B1B0");
void Fn_710002B60C(u64, u64, f32) __asm__("Fn_710002B60C");
void Fn_710002B8F0(u64, u64) __asm__("Fn_710002B8F0");
void Fn_710002BD00(u64, u64) __asm__("Fn_710002BD00");
void Fn_7100034194(u64, u64, f32) __asm__("Fn_7100034194");
void Fn_7100034C08(u64, u64, u64, f32) __asm__("Fn_7100034C08");
void Fn_7100035AF0(u64, u64) __asm__("Fn_7100035AF0");
u64 Fn_WorldStateBits_ResetStates(u64, u64, u64) __asm__("_ZN14WorldStateBits11ResetStatesEv");
u64 Fn_memset(void*, int, u64) __asm__("memset");

struct Obj23E98 {
    u8 mData[1];
};

u64 Init23E98(Obj23E98* self, u64 a1, u8* a2, f32 f0) __asm__("_Z16WorldUpdateTaskBPvS_PP6CWorld");

// 0x7100023E98
u64 Init23E98(Obj23E98* self, u64 a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x20];
    u64 v0 = At<u64>(a2, 0x0);
    Fn_7100025768((u8*)v0 + 0x6F0310, (u8*)v0 + 0x6F0480);
    u64 v1 = At<u64>(a2, 0x0);
    Fn_7100024E58(v1, f0);
    u64 v2 = At<u64>(a2, 0x0);
    u64 t0 = (u64)((u8*)v2) + 0x6F0300ull;
    u64 v3 = At<u64>((void*)t0, 0x0);
    u64 m2;
    if (v3 != 0) {
        Fn_7100034194(v3, v2, f0);
        u64 v4 = At<u64>(a2, 0x0);
        m2 = v4;
    } else {
        m2 = v2;
    }
    u64 t1 = (u64)(m2 + 0x6F0260ull);
    u64 v5 = At<u64>((void*)t1, 0x80);
    u64 v6 = At<u64>((void*)t1, 0x8);
    f32 v7 = At<f32>((void*)v5, 0x0);
    f32 t2 = v7 * f0;
    Fn_7100024504(v6, m2, t2, f0);
    u64 v8 = At<u64>((void*)t1, 0x0);
    Fn_7100027910(v8, m2, f0);
    Fn_71000285D0((u8*)m2 + 0x38, m2);
    u64 v9 = At<u64>(a2, 0x0);
    u64 t3 = (u64)((u8*)v9) + 0x6F0260ull;
    u64 v10 = At<u64>((void*)t3, 0x0);
    Fn_7100027C10(v10, v9, f0);
    u64 t4 = (u64)((u8*)v9) + 0x6F0260ull;
    u64 v11 = At<u64>((void*)t4, 0x0);
    Fn_7100027F10(v11, v9, f0);
    Fn_71000285D0((u8*)v9 + 0x38, v9);
    u64 v12 = At<u64>(a2, 0x0);
    Fn_7100024188(v12, f0);
    u64 v13 = At<u64>(a2, 0x0);
    u64 t5 = (u64)(v13 + 0x6F0260ull);
    u64 v14 = At<u64>((void*)t5, 0x68);
    u64 m5;
    if (v14 != 0) {
        u64 v15 = At<u64>((void*)t5, 0x0);
        Fn_710002AF78(v15, v13);
        u64 v16 = At<u64>((void*)t5, 0x68);
        Fn_710002B8F0(v16, v13);
        u64 v17 = At<u64>((void*)t5, 0x68);
        Fn_710002BD00(v17, v13);
        u64 v18 = At<u64>((void*)t5, 0x0);
        Fn_710002B1B0(v18, v13);
        u64 v19 = At<u64>(a2, 0x0);
        m5 = v19;
    } else {
        m5 = v13;
    }
    u64 t6 = (u64)((u8*)m5) + 0x6F02D8ull;
    u64 v20 = At<u64>((void*)t6, 0x0);
    u64 v21 = (u64)(s32)At<u32>((void*)v20, 0x0);
    u64 m9;
    if ((u32)v21 == 0) {
        m9 = m5;
    } else {
        u64 t7 = (u64)(v21 << 3);
        u64 l0 = (u64)(u64)(u8*)v20 + 0x8;
        u64 l1 = t7;
        for (;;) {
            u64 v22 = At<u64>((void*)l0, 0x0);
            u64 t8 = (u64)(l1 - 0x8ull);
            u32 v23 = (u32)At<u8>((void*)v22, 0x14);
            At<u8>((void*)v22, 0x14) = 0x0;
            At<u8>((void*)v22, 0x15) = (u8)v23;
            if (l1 != 0x8ull) {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x8;
                u64 nl1 = t8;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
        u64 v24 = At<u64>(a2, 0x0);
        m9 = v24;
    }
    Fn_7100024228(m9, f0);
    u64 v25 = At<u64>(a2, 0x0);
    Fn_710002477C(v25, f0);
    u64 v26 = At<u64>(a2, 0x0);
    u64 v27 = At<u64>((void*)v26, 0x6F0268);
    u64 v28 = At<u64>((void*)v27, 0x840);
    Fn_710002A8F4(v28, v26, f0);
    u64 v29 = At<u64>((void*)v26, 0x6F0260);
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    At<u64>(frame, 0x0) = 0x0;
    At<u64>(frame, 0x8) = 0x0;
    Fn_710002A0C0(v29, v26, (frame + 0x0), f0);
    u64 v30 = At<u64>((void*)v26, 0x6F0260);
    Fn_7100024A70(v30, v26);
    Fn_7100025C60(0x1);
    u64 v31 = At<u64>((void*)v26, 0x6F0260);
    Fn_7100025560(v31, v26, f0);
    u64 v32 = At<u64>((void*)v26, 0x6F0260);
    Fn_71000248F0(v32, v26, f0);
    Fn_7100025C60(0xFF);
    u64 v33 = At<u64>(a2, 0x0);
    u64 t9 = (u64)((u8*)v33) + 0x6F02F8ull;
    u64 v34 = At<u64>((void*)t9, 0x0);
    u64 m13;
    if (v34 != 0) {
        Fn_710002B60C(v34, v33, f0);
        u64 v35 = At<u64>(a2, 0x0);
        m13 = v35;
    } else {
        m13 = v33;
    }
    u64 t10 = (u64)((u8*)m13) + 0x6F02F0ull;
    u64 v36 = At<u64>((void*)t10, 0x0);
    u64 m15;
    if (v36 != 0) {
        Fn_7100034C08(v36, m13, 0x0, f0);
        u64 v37 = At<u64>(a2, 0x0);
        m15 = v37;
    } else {
        m15 = m13;
    }
    u64 t11 = (u64)((u8*)m15) + 0x6F02E8ull;
    u64 v38 = At<u64>((void*)t11, 0x0);
    u64 m17;
    if (v38 != 0) {
        Fn_7100035AF0(v38, m15);
        u64 v39 = At<u64>(a2, 0x0);
        m17 = v39;
    } else {
        m17 = m15;
    }
    u64 t12 = (u64)((u8*)m17) + 0x6F0260ull;
    u64 v40 = At<u64>((void*)t12, 0x0);
    Fn_7100024C54(v40, m17, f0);
    u64 v41 = At<u64>(a2, 0x0);
    u64 r27 = Fn_71000242F0(v41, f0);
    u64 v42 = At<u64>(a2, 0x0);
    u64 t13 = (u64)((u8*)v42) + 0x6F0908ull;
    u64 v43 = (u64)(s32)At<u32>((void*)t13, 0x0);
    u64 m18;
    if ((u32)v43 == 0) {
        m18 = r27;
    } else {
        u64 r28 = Fn_memset((u8*)v42 + 0x6F090C, 0x1, v43);
        m18 = r28;
    }
    u64 v44 = (u64)(s32)At<u32>((void*)v42, 0x6F0478);
    u64 m23;
    if ((u32)v44 == 0) {
        m23 = m18;
    } else {
        u64 t14 = (u64)((u64)(s64)(s32)(u32)v44 * (u64)(s64)(s32)0x488u);
        u64 m20;
        u64 l2 = m18;
        u64 l3 = (u64)(u64)(u8*)v42 + 0x6F0480;
        u64 l4 = t14;
        for (;;) {
            u64 r29 = Fn_WorldStateBits_ResetStates(l3, 0x0, 0x0);
            u64 t15 = (u64)(l4 - 0x488ull);
            if (l4 != 0x488ull) {
                u64 nl2 = r29;
                u64 nl3 = (u64)(u64)(u8*)l3 + 0x488;
                u64 nl4 = t15;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m20 = r29;
                break;
            }
        }
        m23 = m20;
    }
    At<u8>((void*)v42, 0x6F0475) = 0x0;
    return m23;
}
