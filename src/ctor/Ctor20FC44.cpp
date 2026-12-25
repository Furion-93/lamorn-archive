// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_7100024188(u64, f32) __asm__("Fn_7100024188");
void Fn_7100024228(u64, u64, u32, f32) __asm__("Fn_7100024228");
u64 Fn_71000242F0(u64, f32) __asm__("Fn_71000242F0");
void Fn_7100024504(u64, u64, f32, f32) __asm__("Fn_7100024504");
void Fn_710002477C(u64, f32) __asm__("Fn_710002477C");
void Fn_71000248F0(u64, u64, f32) __asm__("Fn_71000248F0");
void Fn_7100024A70(u64, u64) __asm__("Fn_7100024A70");
void Fn_7100024C54(u64, u64, f32) __asm__("Fn_7100024C54");
void Fn_7100024E58(u64, f32) __asm__("Fn_7100024E58");
void Fn_7100025560(u64, u64, f32) __asm__("Fn_7100025560");
void Fn_7100025768(void*, void*) __asm__("Fn_7100025768");
void Fn_7100025C60(u32) __asm__("Fn_7100025C60");
void Fn_7100027910(u64, u64, f32) __asm__("Fn_7100027910");
void Fn_7100027C10(u64, u64, f32) __asm__("Fn_7100027C10");
void Fn_7100027F10(u64, u64, f32) __asm__("Fn_7100027F10");
void Fn_71000285D0(void*, u64) __asm__("Fn_71000285D0");
void Fn_710002A0C0(u64, u64, void*, f32) __asm__("Fn_710002A0C0");
void Fn_710002A8F4(u64, u64, f32) __asm__("Fn_710002A8F4");
void Fn_710002AF78(u64, u64, u32) __asm__("Fn_710002AF78");
Pair2 Fn_710002B1B0(u64, u64) __asm__("Fn_710002B1B0");
void Fn_710002B60C(u64, u64, f32) __asm__("Fn_710002B60C");
void Fn_710002B8F0(u64, u64) __asm__("Fn_710002B8F0");
void Fn_710002BD00(u64, u64) __asm__("Fn_710002BD00");
void Fn_7100034194(u64, u64, f32) __asm__("Fn_7100034194");
void Fn_7100034C08(u64, u64, u32, f32) __asm__("Fn_7100034C08");
void Fn_7100035AF0(u64, u64) __asm__("Fn_7100035AF0");
void Fn_710020FF88(u64, u64) __asm__("Fn_710020FF88");
u64 Fn_WorldStateBits_ResetStates(u64, u32, u32) __asm__("_ZN14WorldStateBits11ResetStatesEv");
u64 Fn_memset(void*, int, u64) __asm__("memset");

struct Obj20FC44 {
    u8 mPad0[0x58];
    u64 mUnk58;  // 0x58
};

u64 Init20FC44(Obj20FC44* self, u64 a1, u8* a2, f32 f0) __asm__("_Z16WorldUpdateTaskAPvS_PP6CWorld");

// 0x710020FC44
u64 Init20FC44(Obj20FC44* self, u64 a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x20];
    u64 v0 = At<u64>(a2, 0x0);
    Fn_7100025768((u8*)v0 + 0x6F0310, (u8*)v0 + 0x6F0480);
    u64 v1 = At<u64>(a2, 0x0);
    Fn_7100024E58(v1, f0);
    u64 v2 = At<u64>(a2, 0x0);
    u64 t0 = (u64)((u8*)v2) + 0x6F0300ull;
    u64 v3 = At<u64>((void*)t0, 0x0);
    u64 m6;
    if (v3 != 0) {
        Fn_7100034194(v3, v2, f0);  // warm 1
        u64 v4 = At<u64>(a2, 0x0);  // warm 1
        m6 = v4;  // warm 1
    } else {
        m6 = v2;
    }
    u64 t1 = (u64)(m6 + 0x6F0260ull);
    u64 v5 = At<u64>((void*)t1, 0x80);
    u64 v6 = At<u64>((void*)t1, 0x8);
    f32 v7 = At<f32>((void*)v5, 0x0);
    f32 t2 = v7 * f0;
    Fn_7100024504(v6, m6, t2, f0);
    u64 v8 = At<u64>((void*)t1, 0x0);
    Fn_7100027910(v8, m6, f0);
    Fn_71000285D0((u8*)m6 + 0x38, m6);
    u64 v9 = At<u64>(a2, 0x0);
    u64 t3 = (u64)((u8*)v9) + 0x6F0260ull;
    u64 v10 = At<u64>((void*)t3, 0x0);
    Fn_7100027C10(v10, v9, f0);
    u64 t4 = (u64)((u8*)v9) + 0x6F0260ull;
    u64 v11 = At<u64>((void*)t4, 0x0);
    Fn_7100027F10(v11, v9, f0);
    Fn_71000285D0((u8*)v9 + 0x38, v9);
    u64 v12 = At<u64>(a2, 0x0);
    Pair2 p9 = Fn_7100024188(v12, f0);
    u64 r9 = p9.x;
    u64 y9 = p9.y;
    u64 v13 = At<u64>(a2, 0x0);
    u64 v14 = At<u64>((void*)v13, 0x6F0268);
    u64 v15 = At<u64>((void*)v14, 0x780);
    u64 m13;
    u64 m12;
    if (v15 == 0) {
        m13 = v13;
        m12 = y9;
    } else {
        u64 v16 = At<u64>((void*)v13, 0x6F0270);
        u64 v17 = At<u64>((void*)v16, 0x0);
        u64 v18 = At<u64>((void*)v17, 0x78);
        Pair2 p10 = ((Pair2 (*)(u64, u64, u64))v18)(v16, v13, v15);
        u64 r10 = p10.x;
        u64 y10 = p10.y;
        u64 v19 = At<u64>(a2, 0x0);
        m13 = v19;
        m12 = y10;
    }
    u64 v20 = At<u64>((void*)m13, 0x6F02C8);
    u64 m20;
    u64 m19;
    if (v20 != 0) {
        u64 v21 = At<u64>((void*)m13, 0x6F0260);  // cold
        Fn_710002AF78(v21, m13, 0x0);  // cold
        u64 v22 = At<u64>((void*)m13, 0x6F02C8);  // cold
        Fn_710002B8F0(v22, m13);  // cold
        u64 v23 = At<u64>((void*)m13, 0x6F02C8);  // cold
        Fn_710002BD00(v23, m13);  // cold
        u64 v24 = At<u64>((void*)m13, 0x6F0260);  // cold
        Pair2 p14 = Fn_710002B1B0(v24, m13);  // cold
        u64 r14 = p14.x;  // cold
        u64 y14 = p14.y;  // cold
        u64 v25 = At<u64>(a2, 0x0);  // cold
        m20 = v25;  // cold
        m19 = y14;  // cold
    } else {
        m20 = m13;
        m19 = m12;
    }
    u64 t5 = (u64)((u8*)m20) + 0x6F02D8ull;
    u64 v26 = At<u64>((void*)t5, 0x0);
    u64 v27 = (u64)(s32)At<u32>((void*)v26, 0x0);
    u64 m24;
    if ((u32)v27 == 0) {
        m24 = m20;
    } else {
        u64 t6 = (u64)(v27 << 3);
        u64 l0 = (u64)((u64)v26 + 0x8);
        u64 l1 = t6;
        for (;;) {
            u64 v28 = At<u64>((void*)l0, 0x0);
            u64 t7 = (u64)(l1 - 0x8ull);
            u32 v29 = (u32)At<u8>((void*)v28, 0x14);
            At<u8>((void*)v28, 0x14) = 0x0;
            At<u8>((void*)v28, 0x15) = (u8)v29;
            if (l1 != 0x8ull) {
                u64 nl0 = (u64)((u64)l0 + 0x8);
                u64 nl1 = t7;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
        u64 v30 = At<u64>(a2, 0x0);
        m24 = v30;
    }
    Fn_7100024228(m24, m19, 0x0, f0);
    u64 v31 = At<u64>(a2, 0x0);
    Fn_710002477C(v31, f0);
    u64 v32 = At<u64>(a2, 0x0);
    u64 v33 = At<u64>((void*)v32, 0x6F0268);
    u64 v34 = At<u64>((void*)v33, 0x840);
    Fn_710002A8F4(v34, v32, f0);
    u64 v35 = At<u64>((void*)v32, 0x6F0260);
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    At<u64>(frame, 0x0) = 0x0;
    At<u64>(frame, 0x8) = 0x0;
    Fn_710002A0C0(v35, v32, (frame + 0x0), f0);
    u64 v36 = At<u64>((void*)v32, 0x6F0260);
    Fn_7100024A70(v36, v32);
    Fn_7100025C60(0x1);
    u64 v37 = At<u64>((void*)v32, 0x6F0260);
    Fn_7100025560(v37, v32, f0);
    u64 v38 = At<u64>((void*)v32, 0x6F0260);
    Fn_71000248F0(v38, v32, f0);
    Fn_7100025C60(0xFF);
    u64 v39 = At<u64>(a2, 0x0);
    u64 t8 = (u64)((u8*)v39) + 0x6F02F8ull;
    u64 v40 = At<u64>((void*)t8, 0x0);
    u64 m32;
    if (v40 != 0) {
        Fn_710002B60C(v40, v39, f0);  // cold
        u64 v41 = At<u64>(a2, 0x0);  // cold
        m32 = v41;  // cold
    } else {
        m32 = v39;
    }
    u64 t9 = (u64)((u8*)m32) + 0x6F02F0ull;
    u64 v42 = At<u64>((void*)t9, 0x0);
    u64 m38;
    if (v42 != 0) {
        Fn_7100034C08(v42, m32, 0x0, f0);  // cold
        u64 v43 = At<u64>(a2, 0x0);  // cold
        m38 = v43;  // cold
    } else {
        m38 = m32;
    }
    u64 t10 = (u64)((u8*)m38) + 0x6F02E8ull;
    u64 v44 = At<u64>((void*)t10, 0x0);
    u64 m44;
    if (v44 != 0) {
        Fn_7100035AF0(v44, m38);  // cold
        u64 v45 = At<u64>(a2, 0x0);  // cold
        m44 = v45;  // cold
    } else {
        m44 = m38;
    }
    u64 t11 = (u64)((u8*)m44) + 0x6F0260ull;
    u64 v46 = At<u64>((void*)t11, 0x0);
    Fn_7100024C54(v46, m44, f0);
    u64 v47 = self->mUnk58;
    if (!(v47 == 0)) {
        Fn_710020FF88(v47, a1);
    }
    u64 v48 = At<u64>(a2, 0x0);
    u64 r29 = Fn_71000242F0(v48, f0);
    u64 v49 = At<u64>(a2, 0x0);
    u64 t12 = (u64)((u8*)v49) + 0x6F0908ull;
    u64 v50 = (u64)(s32)At<u32>((void*)t12, 0x0);
    u64 m55;
    if ((u32)v50 == 0) {
        m55 = r29;
    } else {
        u64 r30 = Fn_memset((u8*)v49 + 0x6F090C, 0x1, v50);
        m55 = r30;
    }
    u64 v51 = (u64)(s32)At<u32>((void*)v49, 0x6F0478);
    u64 m68;
    if ((u32)v51 == 0) {
        m68 = m55;
    } else {
        u64 t13 = (u64)((u64)(s64)(s32)(u32)v51 * (u64)(s64)(s32)0x488u);
        u64 m61;
        u64 l2 = m55;
        u64 l3 = (u64)((u64)v49 + 0x6F0480);
        u64 l4 = t13;
        for (;;) {
            u64 r31 = Fn_WorldStateBits_ResetStates(l3, 0x0, 0x0);
            u64 t14 = (u64)(l4 - 0x488ull);
            if (l4 != 0x488ull) {
                u64 nl2 = r31;
                u64 nl3 = (u64)((u64)l3 + 0x488);
                u64 nl4 = t14;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m61 = r31;
                break;
            }
        }
        m68 = m61;
    }
    At<u8>((void*)v49, 0x6F0475) = 0x0;
    return m68;
}
