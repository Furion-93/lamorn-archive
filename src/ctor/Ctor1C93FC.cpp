// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Stack arguments: the original passes 2 to Fn_71001CA09C; gen_ctor counted 1 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"
#include "util/Heap.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_7101833118[] __asm__("g_7101833118");
u64 Fn_710013FF44(u64, u64) __asm__("Fn_710013FF44");
void Fn_71001C8C38(void*, u64, u64) __asm__("Fn_71001C8C38");
void Fn_71001C8D9C(void*, u64) __asm__("Fn_71001C8D9C");
u64 Fn_71001C8E0C(void*, u64) __asm__("Fn_71001C8E0C");
u64 Fn_71001C8E50(u64, u64) __asm__("Fn_71001C8E50");
u64 Fn_71001C9DE4(u64) __asm__("Fn_71001C9DE4");
void Fn_71001C9DF0(u64, u64) __asm__("Fn_71001C9DF0");
Floats3f Fn_71001C9E00(u64, u64) __asm__("Fn_71001C9E00");
Floats3f Fn_71001C9EC4(u64) __asm__("Fn_71001C9EC4");
u64 Fn_71001C9F58(u64, u64) __asm__("Fn_71001C9F58");
u64 Fn_71001C9FAC(u64, f32, f32, f32) __asm__("Fn_71001C9FAC");
u64 Fn_71001CA010(u64) __asm__("Fn_71001CA010");
u64 Fn_71001CA058(void*) __asm__("Fn_71001CA058");
u64 Fn_71001CA09C(u64, void*, void*, void*, u64, void*, void*, u64, void*, u64) __asm__("Fn_71001CA09C");
void Fn_71001CA308(u64, u64) __asm__("Fn_71001CA308");
u64 Fn_71001CA41C(u64, u64) __asm__("Fn_71001CA41C");
u64 Fn_71001CA480(u64, u64) __asm__("Fn_71001CA480");
u64 Fn_71001CA6A4(u64) __asm__("Fn_71001CA6A4");
u64 Fn_71001CAA24(u64, void*, void*, void*, u64, void*, void*, void*) __asm__("Fn_71001CAA24");
void Fn_71001CAC0C(u64, u64) __asm__("Fn_71001CAC0C");
u64 Fn_710029F348(u64) __asm__("Fn_710029F348");
u64 Fn_7100663CC0() __asm__("Fn_7100663CC0");
u64 Fn_7100664E30(void*, u64, u64) __asm__("Fn_7100664E30");
u64 Fn_CastEntity1C89CC(u64) __asm__("_Z16CastEntity1C89CCP10EntityBase");
void Fn_DelegateListPP_Invoke(u64, u64, void*) __asm__("_ZN14DelegateListPP6InvokeEPvS0_");
f32 Fn_EvaluateCurveAt(u64, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
u64 Fn_HandleById7C0508(void*, u64) __asm__("_Z16HandleById7C0508RK11Table7C0508RKj");
u64 Fn_Init1C8840(u64, void*) __asm__("_Z10Init1C8840P9Obj1C8840m");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj1C93FC {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x2EC];
    u64 mUnk2F0;  // 0x2F0
    u8 mPad2F8[0xB0];
    u64 mUnk3A8;  // 0x3A8
    u8 mPad3B0[0x2158];
    u32 mUnk2508;  // 0x2508
    u8 mPad250C[0x4];
    u64 mUnk2510;  // 0x2510
    u8 mPad2518[0x2A0];
    u64 mUnk27B8;  // 0x27B8
    u8 mPad27C0[0x8];
    u64 mUnk27C8;  // 0x27C8
    u8 mPad27D0[0x20];
    u64 mUnk27F0;  // 0x27F0
    u8 mPad27F8[0x8];
    u64 mUnk2800;  // 0x2800
    u8 mPad2808[0x18];
    u64 mUnk2820;  // 0x2820
    u8 mPad2828[0x10];
    u32 mUnk2838;  // 0x2838
    u8 mPad283C[0x10];
    u32 mUnk284C;  // 0x284C
    u8 mPad2850[0x4];
    f32 mUnk2854;  // 0x2854
    u8 mPad2858[0x18];
    u32 mUnk2870;  // 0x2870
    u8 mPad2874[0x5C];
    u64 mUnk28D0;  // 0x28D0
    u8 mPad28D8[0x18];
    u64 mUnk28F0;  // 0x28F0
    u8 mPad28F8[0x10];
    u64 mUnk2908;  // 0x2908
    u64 mUnk2910;  // 0x2910
};

u64 Fn_71001C93FC(Obj1C93FC* self, u64 a1) __asm__("Fn_71001C93FC");

// 0x71001C93FC
u64 Fn_71001C93FC(Obj1C93FC* self, u64 a1) {
    alignas(16) u8 frame[0x130];
    u64 t0 = (u64)((u64)(u64)self + 0x27E0ull);
    u32 v0 = (u32)At<u8>((void*)t0, 0x50);
    u64 t1 = (u64)((u64)(u64)self + 0x2788ull);
    u32 m6;
    if (v0 != 0) {
        u64 r0 = Fn_HandleById7C0508(self, t1);
        m6 = (u32)r0;
    } else {
        m6 = 0xFFFFFFFF;
    }
    u32 v1 = self->mUnk00;
    u64 m11;
    if ((s32)v1 < (s32)0x1u) {
        m11 = (u64)(u64)G_71013CE3C0;
    } else {
        u64 v2 = self->mUnk3A8;
        u64 v3 = self->mUnk2F0;
        u32 v4 = self->mUnk2838;
        u64 m10;
        u64 l0 = 0x0;
        u64 l1 = v3;
        u64 l2 = v2;
        for (;;) {
            u32 v5 = At<u32>((void*)l2, 0x0);
            if ((u32)(v5 + 0x1u) == 0) {
                if ((u64)v1 != (u64)(u64)((u8*)l0 + 0x1)) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x1;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x14;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m10 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            } else {
                u32 v6 = At<u32>((void*)l1, 0x0);
                if (v6 == v4) {
                    if ((((u32)l0 >> 31) & 1) != 0) {
                        m10 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        m10 = l2;
                        break;
                    }
                } else {
                    if ((u64)v1 != (u64)(u64)((u8*)l0 + 0x1)) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x1;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x14;
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        m10 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
        }
        m11 = m10;
    }
    u32 v7 = At<u32>((void*)m11, 0x0);
    u64 t2 = (u64)((u64)(u64)self + 0x2838ull);
    u32 v8 = (u32)At<u8>((void*)t0, 0xF8);
    At<u32>(frame, 0xCC) = v7;
    u32 t3 = (u32)(((m6 == v7) ? v8 == 0x1u : 0) ? 1 : 0);
    u32 m37;
    if (v0 == 0) {
        u32 t4 = (u32)((v0 == 0x0u) ? 1 : 0);
        if (!(t3 == 0)) {
            u64 v9 = self->mUnk2908;
            Fn_71001C8D9C(self, v9);
            u64 v10 = self->mUnk2908;
            Floats3f r2 = Fn_71001C9EC4(v10);
            u64 v11 = self->mUnk2910;
            u64 v12 = self->mUnk2908;
            self->mUnk2910 = v12;
            self->mUnk2908 = v11;
            Fn_71001C9FAC(v11, r2.f0, r2.f1, r2.f2);
        }
        m37 = t4;
    } else {
        u32 m30;
        if (m6 == v7) {
            u32 t5 = (u32)((v0 == 0x0u) ? 1 : 0);
            if (!(t3 == 0)) {
                u64 v13 = self->mUnk2908;
                Fn_71001C8D9C(self, v13);
                u64 v14 = self->mUnk2908;
                Floats3f r5 = Fn_71001C9EC4(v14);
                u64 v15 = self->mUnk2910;
                u64 v16 = self->mUnk2908;
                self->mUnk2910 = v16;
                self->mUnk2908 = v15;
                Fn_71001C9FAC(v15, r5.f0, r5.f1, r5.f2);
            }
            m30 = t5;
        } else {
            u64 v17 = self->mUnk2908;
            Fn_71001C8D9C(self, v17);
            u64 v18 = self->mUnk2908;
            Floats3f r8 = Fn_71001C9EC4(v18);
            u64 v19 = self->mUnk2910;
            u64 v20 = self->mUnk2908;
            self->mUnk2910 = v20;
            self->mUnk2908 = v19;
            Fn_71001C9FAC(v19, r8.f0, r8.f1, r8.f2);
            m30 = 0x1;
        }
        m37 = m30;
    }
    f32 v21 = self->mUnk2854;
    u32 t6 = (u32)(m37 | t3);
    u32 t7 = (u32)((v21 > 0.0f) ? 1 : 0);
    u32 m125;
    u32 m124;
    u64 m126;
    u64 m128;
    u64 m127;
    if (t6 != 0x1u) {
        At<u32>(frame, 0x6C) = 0x0;
        m125 = m6;
        m124 = v8;
        m126 = a1;
        m128 = t2;
        m127 = t1;
    } else {
        At<u32>(frame, 0x6C) = t7;
        At<u64>(frame, 0x70) = t2;
        At<u64>(frame, 0x60) = a1;
        At<u64>(frame, 0xA8) = 0x0;
        At<u64>(frame, 0xB0) = 0x0;
        u64 r10 = Fn_71001C9F58(a1, (u64)v7);
        u32 m46;
        u32 m44;
        if (r10 == 0) {
            At<u64>(frame, 0x48) = 0x0;
            At<u64>(frame, 0x50) = 0x0;
            m46 = 0x0;
            m44 = 0x0;
        } else {
            u64 v22 = At<u64>((void*)r10, 0x20);
            u64 r11 = Fn_71001C9DE4(v22);
            u64 v23 = At<u64>((void*)r11, 0x0);
            At<u64>(frame, 0xA8) = v23;
            u64 v24 = At<u64>((void*)r11, 0x8);
            At<u64>(frame, 0xB0) = v24;
            u64 v25 = At<u64>((void*)r10, 0x0);
            u64 v26 = At<u64>((void*)v25, 0x68);
            u64 r12 = ((u64 (*)(u64))v26)(r10);
            u64 v27 = At<u64>((void*)r10, 0x0);
            u64 v28 = At<u64>((void*)v27, 0x88);
            u64 r13 = ((u64 (*)(u64))v28)(r10);
            u64 v29 = At<u64>((void*)r10, 0x0);
            u64 v30 = At<u64>((void*)v29, 0x70);
            u64 r14 = ((u64 (*)(u64))v30)(r10);
            u64 v31 = At<u64>(frame, 0x70);
            At<u64>(frame, 0x50) = r14;
            u64 v32 = At<u64>((void*)v31, 0x0);
            u64 v33 = At<u64>((void*)v31, 0x8);
            At<u64>(frame, 0x90) = v32;
            At<u64>(frame, 0x98) = v33;
            u32 v34 = At<u32>((void*)v31, 0x10);
            At<u32>(frame, 0xA0) = v34;
            u64 v35 = At<u64>((void*)r10, 0x0);
            u64 v36 = At<u64>((void*)v35, 0x80);
            u64 r15 = ((u64 (*)(u64, void*))v36)(r10, (frame + 0x90));
            At<u64>(frame, 0x48) = r15;
            m46 = (u32)r12;
            m44 = (u32)r13;
        }
        u64 v37 = self->mUnk2910;
        Fn_71001C9EC4(v37);
        u64 v38 = self->mUnk2910;
        u64 t8 = (u64)(s32)m46;
        Floats3f r17 = Fn_71001C9E00(v38, t8);
        u32 v39 = self->mUnk2870;
        At<u32>(frame, 0x5C) = m6;
        f32 m47;
        if (v39 != 0) {
            u64 t9 = (u64)((u64)(u64)self + 0x2860ull);
            f32 r18 = Fn_EvaluateCurveAt(t9, 0x0, 0.0f, r17.f1, r17.f2);
            m47 = r18;
        } else {
            m47 = 1.0f;
        }
        At<f32>(frame, 0xC8) = m47;
        At<u64>(frame, 0x88) = 0x0;
        At<u32>(frame, 0x84) = 0x0;
        u32 t10 = (u32)(((!(v21 > 0.0f)) ? v8 == 0x1u : 1) ? 1 : 0);
        u32 m112;
        u64 m114;
        if ((s32)m46 >= (s32)0x1u) {
            At<u32>(frame, 0x1C) = v8;
            u64 t11 = (u64)((u64)(u64)self + 0x2850ull);
            At<u64>(frame, 0x20) = t1;
            At<u64>(frame, 0x28) = t11;
            u64 t12 = (u64)(((u64)m44 & 0xFFFFFFFF) << 4);
            u64 t13 = (u64)(((u64)m46 & 0xFFFFFFFF) << 4);
            At<u32>(frame, 0x44) = 0x0;
            u64 t14 = (u64)(t12 - 0x10ull);
            At<u64>(frame, 0x30) = t14;
            At<u64>(frame, 0x38) = t13;
            u64 l5 = 0x0;
            u64 l6 = 0x0;
            u64 l7 = 0x0;
            u64 l8 = 0x0;
            u64 l9 = 0x6;
            for (;;) {
                u32 t15 = (u32)((u32)l9 - 0x5u);
                u64 v40 = At<u64>(frame, 0x30);
                At<u32>(frame, 0x80) = t15;
                u64 v41 = At<u64>(frame, 0x50);
                u64 t16 = (u64)(v41 + l8);
                u64 v42 = At<u64>(frame, 0x48);
                u32 t17 = (u32)((v40 == l8) ? 1 : 0);
                At<u8>(frame, 0x78) = (u8)t17;
                u64 t18 = (u64)&((f32*)(v42))[l9];
                f32 v43 = At<f32>((void*)t18, 0x0);
                u64 v44 = At<u64>((void*)t16, 0x4);
                At<f32>(frame, 0x7C) = v43;
                u32 m69;
                u64 m71;
                u64 m72;
                if (l6 == v44) {
                    u64 v45 = At<u64>((void*)t16, 0xC);
                    u64 v46 = self->mUnk2910;
                    u32 m59;
                    u64 m61;
                    u64 m62;
                    if (l7 != v45) {
                        u64 v47 = At<u64>(frame, 0x70);
                        u64 v48 = At<u64>(frame, 0x28);
                        At<void*>(frame, 0x8) = (frame + 0x78);
                        Fn_71001CA09C(v46, (u8*)t16 + 0x4, (frame + 0xA8), (frame + 0xCC), v47, (frame + 0x7C), (frame + 0xC8), v48, (frame + 0x80), (u64)At<void*>(frame, 0x8));
                        u64 v49 = self->mUnk2910;
                        At<u32>(frame, 0x84) = 0x0;
                        u64 v50 = At<u64>((void*)t16, 0x4);
                        u64 v51 = At<u64>((void*)t16, 0xC);
                        u64 v52 = (u64)(s32)At<u32>((void*)v49, 0x0);
                        u64 v53 = At<u64>((void*)v49, 0xC80);
                        u64 t19 = (u64)(v53 + (u64)(s64)(s32)(u32)v52 * (u64)(s64)(s32)0x58u);
                        u64 t20 = (u64)(t19 - 0x58ull);
                        At<u64>(frame, 0x88) = t20;
                        m59 = 0x0;
                        m61 = v50;
                        m62 = v51;
                    } else {
                        u64 v54 = At<u64>(frame, 0x70);
                        u32 t21 = (u32)((u32)l5 + 0x1u);
                        At<u32>(frame, 0x84) = t21;
                        Fn_71001CAA24(v46, (frame + 0x88), (frame + 0x84), (frame + 0xCC), v54, (frame + 0x7C), (frame + 0xC8), (frame + 0x80));
                        m59 = t21;
                        m61 = l6;
                        m62 = l7;
                    }
                    m69 = m59;
                    m71 = m61;
                    m72 = m62;
                } else {
                    u64 v55 = self->mUnk2910;
                    u64 v56 = At<u64>(frame, 0x70);
                    u64 v57 = At<u64>(frame, 0x28);
                    At<void*>(frame, 0x8) = (frame + 0x78);
                    Fn_71001CA09C(v55, (u8*)t16 + 0x4, (frame + 0xA8), (frame + 0xCC), v56, (frame + 0x7C), (frame + 0xC8), v57, (frame + 0x80), (u64)At<void*>(frame, 0x8));
                    u64 v58 = self->mUnk2910;
                    At<u32>(frame, 0x84) = 0x0;
                    u64 v59 = At<u64>((void*)t16, 0x4);
                    u64 v60 = At<u64>((void*)t16, 0xC);
                    u64 v61 = (u64)(s32)At<u32>((void*)v58, 0x0);
                    u64 v62 = At<u64>((void*)v58, 0xC80);
                    u64 t22 = (u64)(v62 + (u64)(s64)(s32)(u32)v61 * (u64)(s64)(s32)0x58u);
                    u64 t23 = (u64)(t22 - 0x58ull);
                    At<u64>(frame, 0x88) = t23;
                    m69 = 0x0;
                    m71 = v59;
                    m72 = v60;
                }
                u32 m79;
                if (((t10 >> 0) & 1) != 0) {
                    m79 = m69;
                } else {
                    u64 v63 = self->mUnk2910;
                    u64 v64 = (u64)(s32)At<u32>((void*)v63, 0x0);
                    u64 v65 = At<u64>((void*)v63, 0xC80);
                    u64 t24 = (u64)(v65 + (u64)(s64)(s32)(u32)v64 * (u64)(s64)(s32)0x58u);
                    u64 t25 = (u64)(t24 - 0x58ull);
                    Fn_Init1C8840(t25, self);
                    At<u32>(frame, 0x44) = 0x1;
                    m79 = m69;
                }
                u64 v66 = At<u64>(frame, 0x38);
                if (v66 != (u64)(u64)((u8*)l8 + 0x10)) {
                    u64 nl5 = (u64)m79;
                    u64 nl6 = m71;
                    u64 nl7 = m72;
                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x10;
                    u64 nl9 = (u64)(u64)(u8*)l9 + 0x1;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    break;
                }
            }
            u64 v67 = At<u64>(frame, 0x20);
            u32 v68 = At<u32>(frame, 0x1C);
            if (!(v21 > 0.0f)) {
                u32 v69 = At<u32>(frame, 0x44);
                u32 t26 = (u32)(v69 ^ 0x1u);
                if (!(((t26 >> 0) & 1) != 0)) {
                    u32 v70 = self->mUnk284C;
                    u64 v71 = At<u64>(frame, 0x60);
                    Fn_71001C8E50(v71, (u64)v70);
                }
            }
            m112 = v68;
            m114 = v67;
        } else {
            m112 = v8;
            m114 = t1;
        }
        u64 v72 = At<u64>(frame, 0x60);
        u64 v73 = At<u64>(frame, 0x70);
        u32 v74 = At<u32>(frame, 0x5C);
        m125 = v74;
        m124 = m112;
        m126 = v72;
        m128 = v73;
        m127 = m114;
    }
    if (!(m125 != v7)) {
        if (m124 != 0x1u) {
            u64 v75 = self->mUnk2910;
            u64 v76 = (u64)(s32)At<u32>((void*)v75, 0x0);
            if (!((u32)v76 == 0)) {
                u64 v77 = At<u64>((void*)v75, 0xC80);
                u64 t27 = (u64)((u64)(s64)(s32)(u32)v76 * (u64)(s64)(s32)0x58u);
                u64 l11 = t27;
                u64 l12 = v77;
                for (;;) {
                    u32 v78 = At<u32>((void*)l12, 0x38);
                    if ((u32)(v78 + 0x1u) == 0) {
                        u32 v79 = self->mUnk284C;
                        Fn_71001C8E50(m126, (u64)v79);
                        Fn_Init1C8840(l12, self);
                    } else {
                        u64 t28 = (u64)((u64)v78 & 0x7Full);
                        u64 t29 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t28 * (u64)(u64)(u32)0x3B8u);
                        u32 v80 = At<u32>((void*)t29, 0x8);
                        if (v80 != v78) {
                            u32 v81 = self->mUnk284C;
                            Fn_71001C8E50(m126, (u64)v81);
                            Fn_Init1C8840(l12, self);
                        } else {
                            u64 t30 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t28 * (u64)(u64)(u32)0x3B8u);
                            u32 v82 = (u32)At<u16>((void*)t30, 0x62);
                            if (((v82 >> 4) & 1) != 0) {
                                u32 v83 = self->mUnk284C;
                                Fn_71001C8E50(m126, (u64)v83);
                                Fn_Init1C8840(l12, self);
                            } else {
                                u64 r30 = Fn_71001CA058((u8*)l12 + 0x38);
                                if (!((((u32)r30 >> 0) & 1) == 0)) {
                                    u32 v84 = self->mUnk284C;
                                    Fn_71001CA480(m126, (u64)v84);
                                    u64 v85 = At<u64>((void*)l12, 0x0);
                                    if (!(v85 != 0)) {
                                        Fn_71001C8E0C((u8*)l12 + 0x38, 0x0);
                                    }
                                }
                            }
                        }
                    }
                    u64 t31 = (u64)(l11 - 0x58ull);
                    if (l11 != 0x58ull) {
                        u64 nl11 = t31;
                        u64 nl12 = (u64)(u64)(u8*)l12 + 0x58;
                        l11 = nl11;
                        l12 = nl12;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u32 v86 = (u32)At<u8>((void*)t0, 0xF0);
            if (v86 != 0) {
                u64 v87 = self->mUnk2910;
                u64 v88 = (u64)(s32)At<u32>((void*)v87, 0x0);
                if (!((u32)v88 == 0)) {
                    u64 v89 = At<u64>((void*)v87, 0xC80);
                    u64 t32 = (u64)((u64)(s64)(s32)(u32)v88 * (u64)(s64)(s32)0x58u);
                    u64 l13 = t32;
                    u64 l14 = (u64)(u64)(u8*)v89 + 0x44;
                    for (;;) {
                        f32 v90 = At<f32>((void*)l14, -0x8);
                        f32 v91 = At<f32>((void*)l14, -0x4);
                        f32 v92 = At<f32>((void*)l14, 0x0);
                        f32 t33 = __builtin_elementwise_fma(v91, v92, v90);
                        f32 t34 = 0.0f - t33;
                        f32 t35 = (t34 >= 0.0f) ? 0.0f : t33;
                        f32 t36 = t35 + -1.0f;
                        f32 t37 = (t36 >= 0.0f) ? 1.0f : t35;
                        u64 t38 = (u64)(l13 - 0x58ull);
                        f32 t39 = 0.0f - t37;
                        At<f32>((void*)l14, -0x8) = t37;
                        At<f32>((void*)l14, -0x4) = t39;
                        At<u32>((void*)l14, 0x0) = 0x0;
                        if (l13 != 0x58ull) {
                            u64 nl13 = t38;
                            u64 nl14 = (u64)(u64)(u8*)l14 + 0x58;
                            l13 = nl13;
                            l14 = nl14;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            } else {
                u64 r33 = Fn_7100664E30(self, m126, m128);
                if (r33 == 0) {
                    u64 r34 = Fn_7100663CC0();
                    u64 v93 = self->mUnk2910;
                    u32 v94 = self->mUnk2838;
                    u32 v95 = At<u32>((void*)r34, 0x0);
                    u64 v96 = At<u64>((void*)v93, 0xC80);
                    u64 v97 = (u64)(s32)At<u32>((void*)v93, 0x0);
                    if (v94 != v95) {
                        if (!((u32)v97 == 0)) {
                            u64 t40 = (u64)((u64)(s64)(s32)(u32)v97 * (u64)(s64)(s32)0x58u);
                            u64 l15 = t40;
                            u64 l16 = (u64)(u64)(u8*)v96 + 0x44;
                            for (;;) {
                                f32 v98 = At<f32>((void*)l16, -0x8);
                                f32 v99 = At<f32>((void*)l16, -0x4);
                                f32 v100 = At<f32>((void*)l16, 0x0);
                                f32 t41 = __builtin_elementwise_fma(v99, v100, v98);
                                f32 t42 = 0.0f - t41;
                                f32 t43 = (t42 >= 0.0f) ? 0.0f : t41;
                                f32 t44 = t43 + -1.0f;
                                f32 t45 = (t44 >= 0.0f) ? 1.0f : t43;
                                u64 t46 = (u64)(l15 - 0x58ull);
                                f32 t47 = 1.0f - t45;
                                At<f32>((void*)l16, -0x8) = t45;
                                At<f32>((void*)l16, -0x4) = t47;
                                At<u32>((void*)l16, 0x0) = 0x0;
                                if (l15 == 0x58ull) {
                                    break;
                                } else {
                                    u64 nl15 = t46;
                                    u64 nl16 = (u64)(u64)(u8*)l16 + 0x58;
                                    l15 = nl15;
                                    l16 = nl16;
                                    continue;
                                }
                            }
                        }
                    } else {
                        if (!((u32)v97 == 0)) {
                            u64 t48 = (u64)((u64)(s64)(s32)(u32)v97 * (u64)(s64)(s32)0x58u);
                            u64 l17 = t48;
                            u64 l18 = (u64)(u64)(u8*)v96 + 0x44;
                            for (;;) {
                                f32 v101 = At<f32>((void*)l18, -0x8);
                                f32 v102 = At<f32>((void*)l18, -0x4);
                                f32 v103 = At<f32>((void*)l18, 0x0);
                                f32 t49 = __builtin_elementwise_fma(v102, v103, v101);
                                f32 t50 = 0.0f - t49;
                                f32 t51 = (t50 >= 0.0f) ? 0.0f : t49;
                                f32 t52 = t51 + -1.0f;
                                f32 t53 = (t52 >= 0.0f) ? 1.0f : t51;
                                u64 t54 = (u64)(l17 - 0x58ull);
                                f32 t55 = 0.0f - t53;
                                At<f32>((void*)l18, -0x8) = t53;
                                At<f32>((void*)l18, -0x4) = t55;
                                At<u32>((void*)l18, 0x0) = 0x0;
                                if (l17 == 0x58ull) {
                                    break;
                                } else {
                                    u64 nl17 = t54;
                                    u64 nl18 = (u64)(u64)(u8*)l18 + 0x58;
                                    l17 = nl17;
                                    l18 = nl18;
                                    continue;
                                }
                            }
                        }
                    }
                } else {
                    u64 v104 = self->mUnk2910;
                    u64 v105 = (u64)(s32)At<u32>((void*)v104, 0x0);
                    if (!((u32)v105 == 0)) {
                        u64 v106 = At<u64>((void*)v104, 0xC80);
                        u64 t56 = (u64)((u64)(s64)(s32)(u32)v105 * (u64)(s64)(s32)0x58u);
                        u64 l19 = (u64)(u64)(u8*)v106 + 0x44;
                        u64 l20 = (u64)(u64)(u8*)r33 + 0x18;
                        u64 l21 = t56;
                        for (;;) {
                            f32 v107 = At<f32>((void*)l19, -0x8);
                            f32 v108 = At<f32>((void*)l19, -0x4);
                            f32 v109 = At<f32>((void*)l19, 0x0);
                            f32 t57 = __builtin_elementwise_fma(v108, v109, v107);
                            f32 t58 = 0.0f - t57;
                            f32 t59 = (t58 >= 0.0f) ? 0.0f : t57;
                            f32 t60 = t59 + -1.0f;
                            f32 v110 = At<f32>((void*)l20, 0x0);
                            f32 t61 = (t60 >= 0.0f) ? 1.0f : t59;
                            u64 t62 = (u64)(l21 - 0x58ull);
                            f32 t63 = v110 - t61;
                            At<f32>((void*)l19, -0x8) = t61;
                            At<f32>((void*)l19, -0x4) = t63;
                            At<u32>((void*)l19, 0x0) = 0x0;
                            if (l21 != 0x58ull) {
                                u64 nl19 = (u64)(u64)(u8*)l19 + 0x58;
                                u64 nl20 = (u64)(u64)(u8*)l20 + 0x4;
                                u64 nl21 = t62;
                                l19 = nl19;
                                l20 = nl20;
                                l21 = nl21;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
        }
    }
    u64 v111 = self->mUnk2908;
    u64 v112 = (u64)(s32)At<u32>((void*)v111, 0x0);
    u64 m255;
    if ((u32)v112 == 0) {
        m255 = v112;
    } else {
        u64 v113 = At<u64>((void*)v111, 0xC80);
        u64 t64 = (u64)((u64)(s64)(s32)(u32)v112 * (u64)(s64)(s32)0x58u);
        u64 t65 = (u64)(t64 - 0x58ull);
        u32 m254;
        u64 l22 = (u64)(u64)(u8*)v113 + 0x40;
        u64 l23 = t65;
        for (;;) {
            f32 v114 = At<f32>((void*)l22, 0x0);
            u32 t66 = (u32)((v114 < 0.0f) ? 1 : 0);
            if ((!(v114 < 0.0f)) ? l23 != 0x0ull : 0) {
                u64 nl22 = (u64)(u64)(u8*)l22 + 0x58;
                u64 nl23 = (u64)(u64)(u8*)l23 - 0x58;
                l22 = nl22;
                l23 = nl23;
                continue;
            } else {
                m254 = t66;
                break;
            }
        }
        m255 = (u64)m254;
    }
    u64 v115 = self->mUnk2910;
    u64 v116 = (u64)(s32)At<u32>((void*)v115, 0x0);
    u32 m266;
    u64 m265;
    if ((u32)v116 != 0) {
        u64 v117 = At<u64>((void*)v115, 0xC80);
        u64 t67 = (u64)((u64)(s64)(s32)(u32)v116 * (u64)(s64)(s32)0x58u);
        u32 m262;
        u32 m261;
        u64 l24 = t67;
        u64 l25 = (u64)(u64)(u8*)v117 + 0x40;
        u64 l26 = m255;
        u64 l27 = 0x0;
        for (;;) {
            f32 v118 = At<f32>((void*)l25, 0x0);
            u32 t68 = (u32)((v118 < 0.0f) ? 1 : 0);
            u32 t69 = (u32)((v118 > 0.0f) ? 1 : 0);
            u32 t70 = (u32)(t68 | (u32)l26);
            u32 t71 = (u32)(t69 | (u32)l27);
            u32 t72 = (u32)((v118 > 0.0f) ? (u32)l26 : t70);
            u64 t73 = (u64)(l24 - 0x58ull);
            if (l24 != 0x58ull) {
                u64 nl24 = t73;
                u64 nl25 = (u64)(u64)(u8*)l25 + 0x58;
                u64 nl26 = (u64)t72;
                u64 nl27 = (u64)t71;
                l24 = nl24;
                l25 = nl25;
                l26 = nl26;
                l27 = nl27;
                continue;
            } else {
                m262 = t71;
                m261 = t72;
                break;
            }
        }
        m266 = m262;
        m265 = (u64)m261;
    } else {
        m266 = 0x0;
        m265 = m255;
    }
    u32 v119 = (u32)At<u8>((void*)t0, 0x118);
    At<u64>(self, 0x28E8) = 0x0;
    self->mUnk28F0 = 0x0;
    if (!(v119 != 0)) {
        At<u8>((void*)t0, 0x118) = 0x1;
    }
    u32 v120 = At<u32>(frame, 0x6C);
    u32 t74 = (u32)((!(v21 > 0.0f)) ? 1 : 0);
    u32 t75 = (u32)((v21 > 0.0f) ? 1 : 0);
    u32 t76 = (u32)((m124 != 0x1u) ? 1 : 0);
    u32 t77 = (u32)(m266 & t74);
    u32 t78 = (u32)((v120 != 0x0u) ? 0x2u : 0x0u);
    u32 t79 = (u32)(((u32)(t77 & t76) != 0) ? 0x4u : 0x0u);
    u32 t80 = (u32)(t78 | t75);
    u32 t81 = (u32)(((u32)((u32)m265 & 0x1u) != 0) ? 0x8u : 0x0u);
    u32 t82 = (u32)(t80 | t81);
    u32 t83 = (u32)(t82 | t79);
    At<u32>(self, 0x28E8) = t83;
    u32 v121 = self->mUnk284C;
    if (!((u32)(v121 + 0x1u) == 0)) {
        u64 t84 = (u64)((u64)v121 & 0x1FFFFull);
        u64 t85 = (u64)&((Stride<16>*)(m126))[t84];
        u64 t86 = (u64)((u8*)t85) + 0x570160ull;
        u64 v122 = At<u64>((void*)t86, 0x0);
        if (!(v122 == 0)) {
            u32 v123 = At<u32>((void*)v122, 0x18);
            if (!(v123 != v121)) {
                u32 v124 = (u32)At<u8>((void*)v122, 0x1C);
                u32 t87 = (u32)(v124 & 0x6u);
                if (!(t87 != 0x2u)) {
                    u64 r35 = Fn_CastEntity1C89CC(v122);
                    if (r35 == 0) {
                        u64 r36 = Fn_71001CA010(v122);
                        if (r36 == 0) {
                            u64 r37 = Fn_71001CA6A4(v122);
                            if (!(r37 == 0)) {
                                Fn_71001CAC0C(r37, m126);
                            }
                        } else {
                            Fn_71001CA308(r36, m126);
                        }
                    } else {
                        Fn_71001C9DF0(r35, m126);
                    }
                }
            }
        }
    }
    Fn_71001C8C38(self, m126, m128);
    u64 v125 = (u64)(s32)self->mUnk2508;
    if (!((u32)v125 == 0)) {
        u64 v126 = self->mUnk2510;
        u64 t88 = (u64)(v125 << 3);
        u64 l28 = v126;
        u64 l29 = t88;
        for (;;) {
            At<u16>(frame, 0xA8) = 0xB07;
            At<u64>(frame, 0xAC) = 0x0;
            At<u32>(frame, 0xB4) = 0x0;
            u64 v127 = At<u64>((void*)l28, 0x0);
            u64 v128 = At<u64>((void*)v127, 0xF8);
            if (v128 != 0) {
                Fn_DelegateListPP_Invoke(v128, m126, (frame + 0xA8));
                u32 v129 = (u32)At<u8>(frame, 0xA8);
                if (!(v129 != 0x7u)) {
                    u32 v130 = (u32)At<u8>(frame, 0xA9);
                    if (!(v130 != 0x3u)) {
                        At<u8>((void*)v127, 0x6C) = 0x0;
                    }
                }
            }
            u64 t89 = (u64)(l29 - 0x8ull);
            if (l29 != 0x8ull) {
                u64 nl28 = (u64)(u64)(u8*)l28 + 0x8;
                u64 nl29 = t89;
                l28 = nl28;
                l29 = nl29;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v131 = (u32)At<u8>((void*)t0, 0x50);
    u64 m357;
    if (v131 == 0) {
        u64 r43 = Fn_71001CA41C(m127, m128);
        At<u8>((void*)t0, 0x50) = 0x1;
        m357 = r43;
    } else {
        Fn_memcpy(m127, m128, 0x21);
        u64 v132 = self->mUnk27C8;
        u64 t90 = (u64)((u64)(u64)self + 0x27B0ull);
        u64 t91 = (u64)((u64)(u64)self + 0x2860ull);
        u64 v133 = self->mUnk27B8;
        if (v133 != v132) {
            if (!(v132 == 0)) {
                HeapFree((void*)v132);
            }
        } else {
            self->mUnk27B8 = t90;
        }
        Fn_710013FF44(t90, t91);
        u32 v140 = (u32)At<u8>((void*)t0, 0xB0);
        u64 t97 = (u64)((u64)(u64)self + 0x27E8ull);
        u64 v141 = self->mUnk2800;
        At<u8>((void*)t0, 0x0) = (u8)v140;
        u64 t98 = (u64)((u64)(u64)self + 0x2898ull);
        u64 v142 = self->mUnk27F0;
        if (v142 != v141) {
            if (!(v141 == 0)) {
                HeapFree((void*)v141);
            }
        } else {
            self->mUnk27F0 = t97;
        }
        u64 r48 = Fn_710013FF44(t97, t98);
        u32 v149 = (u32)At<u8>((void*)t0, 0xE8);
        u64 t104 = (u64)(self) + 0x28D8ull;
        u32 v150 = (u32)At<u8>((void*)t104, 0x0);
        At<u8>((void*)t0, 0x38) = (u8)v149;
        u64 t105 = (u64)(self) + 0x2828ull;
        At<u8>((void*)t105, 0x0) = (u8)v150;
        u64 v151 = self->mUnk28D0;
        self->mUnk2820 = v151;
        m357 = r48;
    }
    u32 v152 = (u32)At<u8>((void*)t0, 0x100);
    u64 m366;
    if (v152 == 0) {
        m366 = m357;
    } else {
        u64 t106 = (u64)((u64)(u64)self + 0x2898ull);
        Fn_710029F348(t106);
        u64 t107 = (u64)((u64)(u64)self + 0x2860ull);
        u64 r50 = Fn_710029F348(t107);
        m366 = r50;
    }
    At<u8>((void*)t0, 0x100) = 0x0;
    return m366;
}
