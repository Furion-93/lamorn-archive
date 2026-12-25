// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_ReservePacked16HeapArray70D3FC(void*, u64) __asm__("_Z30ReservePacked16HeapArray70D3FCP9HeapArrayI8Packed16Em");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj46B240 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init46B240(Obj46B240* self, u8* a1);

// 0x710046B240
void Init46B240(Obj46B240* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0xC) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Pair2 p0 = Fn_CInputStream_Read(a1, (frame + 0xC), 0x4, 0x0);  // cold
        u64 y0 = p0.y;  // cold
        u32 v1 = At<u32>(frame, 0xC);  // cold
        m6 = v1;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
        m6 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m6);
    u32 t2 = (u32)(m6);
    if (!((v6 != 0x0u))) {
        t2 = (u32)(((u32)((u32)(m6) >> 24 | ((u32)(m6) >> 8 & 0xFF00) | ((u32)(m6) << 8 & 0xFF0000) | (u32)(m6) << 24)));  // cold
    }
    u32 v7 = self->mUnk00;
    u32 v8 = self->mUnk04;
    u32 t3 = (u32)(v7 + t2);
    if (v8 < t3) {
        u64 t4 = (u64)((u64)((s64)(u64)((u64)t3 << 32) >> 32) << 4);  // cold
        u64 r1 = Fn__ZnamPKcPv(t4, G_71013B3A56, 0x0);  // cold
        u64 v9 = self->mUnk08;  // cold
        u64 v10 = (u64)(s32)self->mUnk00;  // cold
        u64 m10;  // cold
        if ((u32)v10 != 0) {  // cold
            u64 t5 = (u64)(v10 << 4);  // cold
            u8* l0 = (u8*)(v9);  // cold
            u64 l2 = r1;  // cold
            u8* e1 = (u8*)((u64)(l0 + (t5)));
            for (;;) {  // cold
                u64 v11 = At<u64>(l0, 0x0);  // cold
                u64 v12 = At<u64>(l0, 0x8);  // cold
                At<u64>((void*)l2, 0x0) = v11;  // cold
                At<u64>((void*)l2, 0x8) = v12;  // cold
                u8* nl0 = l0 + 0x10;
                if (nl0 != e1) {  // cold
                    u64 nl2 = (u64)((u64)l2 + 0x10);  // cold
                    l0 = nl0;  // cold
                    l2 = nl2;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v13 = self->mUnk08;  // cold
            m10 = v13;  // cold
        } else {
            m10 = v9;  // cold
        }
        if (m10 != 0) {  // cold
            HeapFree((void*)m10);  // cold
        }
        self->mUnk08 = r1;  // cold
        self->mUnk04 = t3;  // cold
    }
    if (!((s32)t2 < (s32)0x1u)) {
        u64 l5 = (u64)t2;
        for (;;) {
            u32 v20 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0xC) = 0x0;
            u32 m20;
            if (v20 == 0) {
                Pair2 p3 = Fn_CInputStream_Read(a1, (frame + 0xC), 0x4, 0x0);  // cold
                u64 y3 = p3.y;  // cold
                u32 v21 = At<u32>(frame, 0xC);  // cold
                m20 = v21;  // cold
            } else {
                u64 v22 = At<u64>(a1, 0x20);
                u64 v23 = At<u64>(a1, 0x8);
                u64 t12 = (u64)((u8*)v22) + v23;
                u32 v24 = At<u32>((void*)t12, 0x0);
                At<void*>(a1, 0x8) = (u8*)v23 + 0x4;
                u64 v25 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v25 + 0x4;
                m20 = v24;
            }
            u32 v26 = At<u32>(a1, 0x38);
            u32 m21;
            if (v26 == 0) {
                u32 t13 = (u32)((u32)(m20) >> 24 | ((u32)(m20) >> 8 & 0xFF00) | ((u32)(m20) << 8 & 0xFF0000) | (u32)(m20) << 24);  // cold
                m21 = t13;  // cold
            } else {
                m21 = m20;
            }
            u32 v27 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0xC) = 0x0;
            u32 m25;
            u32 m24;
            if (v27 == 0) {
                Pair2 p4 = Fn_CInputStream_Read(a1, (frame + 0xC), 0x4, 0x0);  // cold
                u64 y4 = p4.y;  // cold
                u32 v28 = At<u32>(frame, 0xC);  // cold
                u32 v29 = At<u32>(a1, 0x38);  // cold
                m25 = v29;  // cold
                m24 = v28;  // cold
            } else {
                u64 v30 = At<u64>(a1, 0x20);
                u64 v31 = At<u64>(a1, 0x8);
                u64 t14 = (u64)((u8*)v30) + v31;
                u32 v32 = At<u32>((void*)t14, 0x0);
                At<void*>(a1, 0x8) = (u8*)v31 + 0x4;
                u64 v33 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v33 + 0x4;
                m25 = v26;
                m24 = v32;
            }
            u32 m26;
            if (m25 == 0) {
                u32 t15 = (u32)((u32)(m24) >> 24 | ((u32)(m24) >> 8 & 0xFF00) | ((u32)(m24) << 8 & 0xFF0000) | (u32)(m24) << 24);  // cold
                m26 = t15;  // cold
            } else {
                m26 = m24;
            }
            u32 v34 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0xC) = 0x0;
            u32 m30;
            u32 m29;
            if (v34 == 0) {
                Pair2 p5 = Fn_CInputStream_Read(a1, (frame + 0xC), 0x4, 0x0);  // cold
                u64 y5 = p5.y;  // cold
                u32 v35 = At<u32>(frame, 0xC);  // cold
                u32 v36 = At<u32>(a1, 0x38);  // cold
                m30 = v36;  // cold
                m29 = v35;  // cold
            } else {
                u64 v37 = At<u64>(a1, 0x20);
                u64 v38 = At<u64>(a1, 0x8);
                u64 t16 = (u64)((u8*)v37) + v38;
                u32 v39 = At<u32>((void*)t16, 0x0);
                At<void*>(a1, 0x8) = (u8*)v38 + 0x4;
                u64 v40 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v40 + 0x4;
                m30 = m25;
                m29 = v39;
            }
            u32 m31;
            if (m30 == 0) {
                u32 t17 = (u32)((u32)(m29) >> 24 | ((u32)(m29) >> 8 & 0xFF00) | ((u32)(m29) << 8 & 0xFF0000) | (u32)(m29) << 24);  // cold
                m31 = t17;  // cold
            } else {
                m31 = m29;
            }
            u32 v41 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0xC) = 0x0;
            u32 m35;
            u32 m34;
            if (v41 == 0) {
                Pair2 p6 = Fn_CInputStream_Read(a1, (frame + 0xC), 0x2, 0x0);  // cold
                u64 y6 = p6.y;  // cold
                u32 v42 = (u32)At<u16>(frame, 0xC);  // cold
                u32 v43 = At<u32>(a1, 0x38);  // cold
                m35 = v43;  // cold
                m34 = v42;  // cold
            } else {
                u64 v44 = At<u64>(a1, 0x20);
                u64 v45 = At<u64>(a1, 0x8);
                u64 t18 = (u64)((u8*)v44) + v45;
                u32 v46 = (u32)At<u16>((void*)t18, 0x0);
                At<void*>(a1, 0x8) = (u8*)v45 + 0x2;
                u64 v47 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v47 + 0x2;
                m35 = m30;
                m34 = v46;
            }
            u32 m36;
            if (m35 == 0) {
                u32 t19 = (u32)(u32)(((m34 >> 8) & 0x00FF00FF) | ((m34 & 0x00FF00FF) << 8));  // cold
                m36 = t19;  // cold
            } else {
                m36 = m34;
            }
            u32 v48 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0xC) = 0x0;
            u32 m39;
            u32 m40;
            if (v48 == 0) {
                Pair2 p7 = Fn_CInputStream_Read(a1, (frame + 0xC), 0x2, 0x0);  // cold
                u64 y7 = p7.y;  // cold
                u32 v49 = (u32)At<u16>(frame, 0xC);  // cold
                u32 v50 = At<u32>(a1, 0x38);  // cold
                m39 = v50;  // cold
                m40 = v49;  // cold
            } else {
                u64 v51 = At<u64>(a1, 0x20);
                u64 v52 = At<u64>(a1, 0x8);
                u64 t20 = (u64)((u8*)v51) + v52;
                u32 v53 = (u32)At<u16>((void*)t20, 0x0);
                At<void*>(a1, 0x8) = (u8*)v52 + 0x2;
                u64 v54 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v54 + 0x2;
                m39 = m35;
                m40 = v53;
            }
            u32 m41;
            if (m39 == 0) {
                u32 t21 = (u32)(u32)(((m40 >> 8) & 0x00FF00FF) | ((m40 & 0x00FF00FF) << 8));  // cold
                m41 = t21;  // cold
            } else {
                m41 = m40;
            }
            u32 v55 = self->mUnk00;
            u32 v56 = self->mUnk04;
            u32 m44;
            u64 m45;
            if ((s32)v55 >= (s32)v56) {
                u32 t22 = (u32)(v56 << 1);  // cold
                At<u64>(frame, 0x0) = (u64)m41;  // cold
                u32 t23 = (u32)((v56 == 0x0u) ? 0x4u : t22);  // cold
                u64 t24 = (u64)(s32)t23;  // cold
                Pair2 p8 = Fn_ReservePacked16HeapArray70D3FC(self, t24);  // cold
                u64 y8 = p8.y;  // cold
                u64 v57 = At<u64>(frame, 0x0);  // cold
                u32 v58 = self->mUnk00;  // cold
                m44 = v58;  // cold
                m45 = v57;  // cold
            } else {
                m44 = v55;
                m45 = (u64)m41;
            }
            u64 t25 = (u64)((u64)m31 | ((u64)m36 << 32));
            u64 t26 = (u64)((u64)m21 | ((u64)m26 << 32));
            u32 t27 = (u32)(m44 + 0x1u);
            u32 t28 = (u32)((u32)l5 - 0x1u);
            self->mUnk00 = t27;
            u64 t29 = (u64)(t25 | (m45 << 48));
            u64 v59 = self->mUnk08;
            u64 t30 = (u64)(v59 + ((u64)(s32)m44 << 4));
            At<u64>((void*)t30, 0x0) = t26;
            At<u64>((void*)t30, 0x8) = t29;
            if ((u32)l5 != 0x1u) {
                u64 nl5 = (u64)t28;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
    }
}
