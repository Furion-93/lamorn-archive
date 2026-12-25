// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182F000[] __asm__("g_710182F000");
extern u8 G_710182FB18[] __asm__("g_710182FB18") __attribute__((aligned(8)));
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Pair2 Fn_ReserveOwnedRefs447FEC(void*, u64, u64) __asm__("_Z22ReserveOwnedRefs447FECP21OwnedRefsVector447FECm");
Pair2 Fn_memset(u64, int, u64) __asm__("memset");

struct Obj447C60 {
    u8 mData[1];
};

u32 Fn_7100447C60(Obj447C60* self, u8* a1, u64 a2, u64 a3, u8* a4, u64 a5, u64 a6, u64 a7, u32 a8, u32 a9) __asm__("Fn_7100447C60");

// 0x7100447C60
u32 Fn_7100447C60(Obj447C60* self, u8* a1, u64 a2, u64 a3, u8* a4, u64 a5, u64 a6, u64 a7, u32 a8, u32 a9) {
    alignas(16) u8 frame[0x70];
    u64 v0 = At<u64>(G_710182FB18, 0);
    u32 m189;
    if (v0 == 0) {
        m189 = 0xFFFFFFFF;
    } else {
        u32 v1 = At<u32>((void*)v0, 0x28);
        u64 v2 = (u64)Got_7101822E08;
        u32 m76;
        u64 m83;
        u64 m82;
        u64 m74;
        u64 m77;
        u64 m79;
        u64 m80;
        u64 m81;
        if (v1 == 0) {
            u64 v3 = At<u64>((void*)v0, 0x8);
            u64 v4 = At<u64>((void*)v0, 0x10);
            At<u32>(frame, 0x0) = (u32)a6;
            At<u32>(frame, 0x4) = (u32)a7;
            u64 m9;
            u64 m17;
            u64 m30;
            if (!((u64)((u64)v4 + 0x87) > v3)) {
                u64 v6 = At<u64>((void*)v0, 0x0);
                m9 = v6;
                m17 = v4;
                goto tail0;
            }
            {
                u64 m0;
                if (v3 <= 0x8Eull) {
                    At<u64>((void*)v0, 0x8) = 0x8F;
                    m0 = 0x8F;
                } else {
                    m0 = v3;
                }
                u64 r0 = Fn_AllocTagged(m0, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                if (!(r0 == 0)) {
                    u64 v5 = At<u64>((void*)v0, 0x0);
                    At<u64>((void*)r0, 0x0) = v5;
                    At<u64>((void*)v0, 0x0) = r0;
                    m9 = r0;
                    m17 = 0x8;
                    goto tail0;
                }
                m30 = 0x0;
                goto tail1;
            }
            tail0:;
            {
                u64 t0 = (u64)(m9 + m17);
                u64 t1 = (u64)(t0 + 0x7ull);
                u64 t2 = (u64)(t1 & 0xFFFFFFFFFFFFFFF8ull);
                u64 t3 = (u64)(t2 - m9);
                u64 t4 = (u64)(t3 + 0x80ull);
                At<u64>((void*)v0, 0x10) = t4;
                m30 = t2;
            }
            tail1:;
            Pair2 p1 = Fn_memset(m30, 0x0, 0x80);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            At<u64>((void*)m30, 0x30) = v2;
            __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            At<u64>((void*)m30, 0x38) = 0x0;
            At<u32>((void*)m30, 0x40) = 0x0;
            At<u64>((void*)m30, 0x48) = 0x0;
            At<u64>((void*)m30, 0x50) = v2;
            __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            At<u32>((void*)m30, 0x78) = 0xFFFFFFFF;
            At<u64>((void*)m30, 0x58) = 0x0;
            At<u64>((void*)m30, 0x60) = 0x0;
            u32 v7 = At<u32>(frame, 0x0);
            u32 v8 = At<u32>(frame, 0x4);
            At<u8>((void*)m30, 0x7C) = 0x0;
            At<u64>((void*)m30, 0x68) = 0x3F80000000000000;
            At<u64>((void*)m30, 0x70) = 0xFFFFFFFFFFFFFFFF;
            u64 v9 = (u64)(s32)At<u32>((void*)v0, 0x18);
            u64 v10 = (u64)(s32)At<u32>((void*)v0, 0x1C);
            u64 m52;
            u64 m53;
            u32 m50;
            u32 m51;
            u64 m48;
            if ((u64)((u64)v9 + 0x1) > v10) {
                u32 t13 = (u32)((u32)v10 << 1);
                u32 t14 = (u32)((t13 > 0x1u) ? t13 : 0x0u + 1);
                u64 t15 = (u64)(s32)t14;
                u64 l0 = t15;
                for (;;) {
                    u64 t16 = (u64)(l0 << 1);
                    if (l0 < (u64)((u64)v9 + 0x1)) {
                        l0 = t16;
                        continue;
                    } else {
                        break;
                    }
                }
                Pair2 p2 = Fn_ReserveOwnedRefs447FEC((u8*)v0 + 0x18, l0, JUNK_X(2));
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                u32 v11 = At<u32>((void*)v0, 0x18);
                u32 v12 = At<u32>((void*)v0, 0x1C);
                u32 v13 = At<u32>(frame, 0x0);
                u32 v14 = At<u32>(frame, 0x4);
                m52 = (u64)v11;
                m53 = (u64)v12;
                m50 = v13;
                m51 = v14;
                m48 = y2;
            } else {
                m52 = v9;
                m53 = v10;
                m50 = v7;
                m51 = v8;
                m48 = y1;
            }
            u64 m63;
            u32 m62;
            u32 m61;
            u64 m59;
            if ((s32)(u32)m52 >= (s32)(u32)m53) {
                u32 t17 = (u32)((u32)m53 << 1);
                u32 t18 = (u32)(((u32)m53 == 0x0u) ? 0x4u : t17);
                u64 t19 = (u64)(s32)t18;
                Pair2 p3 = Fn_ReserveOwnedRefs447FEC((u8*)v0 + 0x18, t19, JUNK_X(2));
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                u32 v15 = At<u32>(frame, 0x0);
                u32 v16 = At<u32>(frame, 0x4);
                u32 v17 = At<u32>((void*)v0, 0x18);
                m63 = (u64)v17;
                m62 = v16;
                m61 = v15;
                m59 = y3;
            } else {
                m63 = m52;
                m62 = m51;
                m61 = m50;
                m59 = m48;
            }
            u64 v18 = At<u64>((void*)v0, 0x20);
            u32 t20 = (u32)((u32)m63 + 0x1u);
            At<u32>((void*)v0, 0x18) = t20;
            u64 t21 = (u64)((u8*)v18) + ((u64)(s32)(u32)m63 << 3);
            At<u64>((void*)t21, 0x0) = m30;
            u32 v19 = At<u32>((void*)v0, 0x18);
            u32 t22 = (u32)(v19 - 0x1u);
            m76 = t22;
            m83 = (u64)m62;
            m82 = (u64)m61;
            m74 = m59;
            m77 = 0x0;
            m79 = 0x0;
            m80 = 0x0;
            m81 = 0x0;
        } else {
            u64 v20 = At<u64>((void*)v0, 0x30);
            u32 t23 = (u32)(v1 - 0x1u);
            u64 t24 = (u64)((u8*)v20) + ((u64)(s32)t23 << 2);
            u32 v21 = At<u32>((void*)t24, 0x0);
            At<u32>((void*)v0, 0x28) = t23;
            m76 = v21;
            m83 = a7;
            m82 = a6;
            m74 = (u64)(u64)a1;
            m77 = a2;
            m79 = a3;
            m80 = (u64)(u64)a4;
            m81 = a5;
        }
        u64 v22 = At<u64>((void*)v0, 0x20);
        u64 t25 = (u64)((u8*)v22) + ((u64)(u32)m76 << 3);
        u64 v23 = At<u64>((void*)t25, 0x0);
        At<void*>((void*)v23, 0x20) = self;
        u64 v24 = At<u64>((void*)v23, 0x28);
        u64 v25 = At<u64>(a1, 0x0);
        u64 m123;
        u64 m129;
        u64 m128;
        u64 m120;
        u64 m122;
        u64 m125;
        u64 m126;
        u64 m127;
        if (v24 == v25) {
            m123 = a2;
            m129 = m83;
            m128 = m82;
            m120 = m74;
            m122 = m77;
            m125 = m79;
            m126 = m80;
            m127 = m81;
        } else {
            u64 v26 = At<u64>((void*)v23, 0x30);
            u32 m87;
            u32 t27 = __atomic_sub_fetch((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m87 = t27;
            u64 m100;
            u64 m106;
            u64 m105;
            u64 m97;
            u64 m99;
            u64 m102;
            u64 m103;
            u64 m104;
            if ((s32)m87 <= (s32)0x0u) {
                u64 v27 = At<u64>((void*)v23, 0x30);
                At<u64>(frame, 0x8) = a2;
                u64 v28 = At<u64>((void*)v27, 0x0);
                u64 v29 = At<u64>((void*)v28, 0x8);
                Pair2 p4 = ((Pair2 (*)(u64, u64, u64, u64, u64, u64, u64, u64))v29)(v27, m74, m77, m79, m80, m81, m82, m83);
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                u64 v30 = At<u64>(frame, 0x8);
                m100 = v30;
                m106 = (u64)(u32)m83;
                m105 = (u64)(u32)m82;
                m97 = y4;
                m99 = 0x0;
                m102 = 0x0;
                m103 = 0x0;
                m104 = 0x0;
            } else {
                m100 = a2;
                m106 = m83;
                m105 = m82;
                m97 = m74;
                m99 = m77;
                m102 = m79;
                m103 = m80;
                m104 = m81;
            }
            u64 v31 = At<u64>(a1, 0x0);
            At<u64>((void*)v23, 0x28) = v31;
            u64 v32 = At<u64>(a1, 0x8);
            At<u64>((void*)v23, 0x30) = v32;
            At<u64>(a1, 0x0) = 0x0;
            At<u64>(a1, 0x8) = v2;
            __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m123 = m100;
            m129 = m106;
            m128 = m105;
            m120 = m97;
            m122 = m99;
            m125 = m102;
            m126 = m103;
            m127 = m104;
        }
        At<u64>((void*)v23, 0x38) = m123;
        u64 v33 = At<u64>((void*)v23, 0x48);
        At<u32>((void*)v23, 0x40) = (u32)a3;
        u64 v34 = At<u64>(a4, 0x0);
        u64 m174;
        u64 m175;
        if (v33 == v34) {
            m174 = m128;
            m175 = m129;
        } else {
            u64 v35 = At<u64>((void*)v23, 0x50);
            u32 m133;
            u32 t35 = __atomic_sub_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m133 = t35;
            u64 m151;
            u64 m152;
            if ((s32)m133 <= (s32)0x0u) {
                u64 v36 = At<u64>((void*)v23, 0x50);
                u64 v37 = At<u64>((void*)v36, 0x0);
                u64 v38 = At<u64>((void*)v37, 0x8);
                ((void (*)(u64, u64, u64, u64, u64, u64, u64, u64))v38)(v36, m120, m122, m125, m126, m127, m128, m129);
                m151 = (u64)(u32)m128;
                m152 = (u64)(u32)m129;
            } else {
                m151 = m128;
                m152 = m129;
            }
            u64 v39 = At<u64>(a4, 0x0);
            At<u64>((void*)v23, 0x48) = v39;
            u64 v40 = At<u64>(a4, 0x8);
            At<u64>((void*)v23, 0x50) = v40;
            __atomic_add_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m174 = m151;
            m175 = m152;
        }
        At<u32>((void*)v23, 0x58) = (u32)a5;
        At<u32>((void*)v23, 0x5C) = (u32)m174;
        At<u32>((void*)v23, 0x60) = (u32)m175;
        At<u32>((void*)v23, 0x64) = (u32)(u32)(u64)a8;
        At<u32>((void*)v23, 0x68) = (u32)(u32)(u64)a9;
        At<u32>((void*)v23, 0x6C) = 0x3F800000;
        At<u32>((void*)v23, 0x70) = m76;
        At<u32>((void*)v23, 0x74) = 0x0;
        u64 v41 = At<u64>((void*)v0, 0x40);
        At<u64>((void*)v23, 0x0) = v41;
        At<u64>((void*)v23, 0x8) = 0x0;
        if (!(v41 == 0)) {
            At<u64>((void*)v41, 0x8) = v23;
        }
        u64 v42 = At<u64>((void*)v0, 0x48);
        At<void*>((void*)v0, 0x48) = (u8*)v42 + 0x1;
        u64 v43 = At<u64>((void*)v0, 0x38);
        if (v43 == 0) {
            At<u64>((void*)v0, 0x38) = v23;
        }
        u64 v44 = At<u64>((void*)v0, 0x40);
        if (!(v44 != v41)) {
            At<u64>((void*)v0, 0x40) = v23;
        }
        m189 = m76;
    }
    return m189;
}
