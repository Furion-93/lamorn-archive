// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 G_7101832FEC[] __asm__("g_7101832FEC");
extern u32 G_7101832FF4 __asm__("g_7101832FF4");
extern u32 G_7101832FF8 __asm__("g_7101832FF8");
extern u32 G_7101832FFC __asm__("g_7101832FFC");
extern u32 G_7101833000 __asm__("g_7101833000");
extern u32 G_7101833004 __asm__("g_7101833004");
extern u32 G_7101833008 __asm__("g_7101833008");
extern u32 G_710183300C __asm__("g_710183300C");
extern u32 G_7101833010 __asm__("g_7101833010");
extern u32 G_7101833014 __asm__("g_7101833014");
extern u32 G_7101833018 __asm__("g_7101833018");
extern u8 G_7101850DD9 __asm__("g_7101850DD9");
u64 RawMemcpy(u64, void*, u64) __asm__("memcpy");

struct ObjFB8A04 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u64 GetFB8A04(ObjFB8A04* self);

// 0x7100FB8A04
u64 GetFB8A04(ObjFB8A04* self) {
    u32 v0 = (u32)G_7101850DD9;
    void* m1;
    if (v0 != 1) {
        goto tail0;
    }
    {
        u32 v1 = At<u32>(G_7101832FEC, 0);
        if ((u32)(0x7F800000u & (u32)~v1) == 0) {
            goto tail0;
        }
        if ((u32)(0x7F800000u & (u32)~At<u32>(G_7101832FEC, 0x4)) == 0) {
            goto tail0;
        }
        u32 v3 = G_7101832FF4;
        if ((u32)(0x7F800000u & (u32)~v3) == 0) {
            goto tail0;
        }
        u32 v4 = G_7101832FF8;
        if ((u32)(0x7F800000u & (u32)~v4) == 0) {
            goto tail0;
        }
        u32 v5 = G_7101832FFC;
        if ((u32)(0x7F800000u & (u32)~v5) == 0) {
            goto tail0;
        }
        if ((u32)(0x7F800000u & (u32)~G_7101833000) == 0) {
            goto tail0;
        }
        u32 v7 = G_7101833004;
        if ((u32)(0x7F800000u & (u32)~v7) == 0) {
            goto tail0;
        }
        u32 v8 = G_7101833008;
        if ((u32)(0x7F800000u & (u32)~v8) == 0) {
            goto tail0;
        }
        u32 v9 = G_710183300C;
        if ((u32)(0x7F800000u & (u32)~v9) == 0) {
            goto tail0;
        }
        if ((u32)(0x7F800000u & (u32)~G_7101833010) == 0) {
            goto tail0;
        }
        u32 v11 = G_7101833014;
        if ((u32)(0x7F800000u & (u32)~v11) == 0) {
            goto tail0;
        }
        u32 v12 = G_7101833018;
        if ((u32)(0x7F800000u & (u32)~v12) == 0) {
            goto tail0;
        }
        m1 = G_7101832FEC;
        goto tail3;
    }
    tail0:;
    {
        m1 = kIdentity;
    }
    tail3:;
    u64 v13 = self->mUnk20;
    u64 v15 = At<u64>(v13, 0x38);
    f32 v16 = At<f32>(v15, 0);
    f32 t0 = __builtin_fabsf(At<f32>(m1, 0) - v16);
    u64 m23;
    if (!(t0 < 1.1920928955078125e-07f)) {
        goto tail4;
    }
    {
        f32 v17 = At<f32>(m1, 0x4);
        f32 t1 = __builtin_fabsf(v17 - At<f32>(v15, 0x4));
        if (!(t1 < 1.1920928955078125e-07f)) {
            goto tail4;
        }
        f32 v19 = At<f32>(m1, 0x8);
        f32 v20 = At<f32>(v15, 0x8);
        if (!(__builtin_fabsf(v19 - v20) < 1.1920928955078125e-07f)) {
            goto tail4;
        }
        f32 v21 = At<f32>(m1, 0xC);
        f32 t3 = __builtin_fabsf(v21 - At<f32>(v15, 0xC));
        if (!(t3 < 1.1920928955078125e-07f)) {
            goto tail4;
        }
        f32 v23 = At<f32>(m1, 0x10);
        f32 v24 = At<f32>(v15, 0x10);
        f32 t4 = __builtin_fabsf(v23 - v24);
        if (!(t4 < 1.1920928955078125e-07f)) {
            goto tail4;
        }
        f32 v25 = At<f32>(m1, 0x14);
        f32 t5 = __builtin_fabsf(v25 - At<f32>(v15, 0x14));
        if (!(t5 < 1.1920928955078125e-07f)) {
            goto tail4;
        }
        f32 v27 = At<f32>(m1, 0x18);
        f32 v28 = At<f32>(v15, 0x18);
        if (!(__builtin_fabsf(v27 - v28) < 1.1920928955078125e-07f)) {
            goto tail4;
        }
        f32 v29 = At<f32>(m1, 0x1C);
        f32 t7 = __builtin_fabsf(v29 - At<f32>(v15, 0x1C));
        if (!(t7 < 1.1920928955078125e-07f)) {
            goto tail4;
        }
        f32 v31 = At<f32>(m1, 0x20);
        f32 v32 = At<f32>(v15, 0x20);
        f32 t8 = __builtin_fabsf(v31 - v32);
        if (!(t8 < 1.1920928955078125e-07f)) {
            goto tail4;
        }
        f32 v33 = At<f32>(m1, 0x24);
        f32 t9 = __builtin_fabsf(v33 - At<f32>(v15, 0x24));
        if (!(t9 < 1.1920928955078125e-07f)) {
            goto tail4;
        }
        f32 v35 = At<f32>(m1, 0x28);
        f32 v36 = At<f32>(v15, 0x28);
        if (!(__builtin_fabsf(v35 - v36) < 1.1920928955078125e-07f)) {
            goto tail4;
        }
        f32 v37 = At<f32>(m1, 0x2C);
        f32 t11 = __builtin_fabsf(v37 - At<f32>(v15, 0x2C));
        if (!(t11 < 1.1920928955078125e-07f)) {
            goto tail4;
        }
        m23 = v15;
        goto tail15;
    }
    tail4:;
    {
        u64 r0 = RawMemcpy(v15, m1, 0x30);
        f32 v39 = At<f32>(m1, 0xC);
        f32 v40 = At<f32>(m1, 0x1C);
        f32 v41 = At<f32>(m1, 0x2C);
        u64 v42 = At<u64>(v13, 0x38);
        At<f32>(v42, 0x3C) = v39;
        At<f32>(v42, 0x40) = v40;
        At<f32>(v42, 0x44) = v41;
        u64 v43 = At<u64>(v13, 0x178);
        u64 m17;
        if (v43 != 0) {
            u64 m10;
            f32 l0 = v39;
            u64 l1 = v43;
            for (;;) {
                u64 v44 = At<u64>(l1, 0x18);
                u64 v45 = At<u64>(l1, 0x20);
                u64 v46 = At<u64>(l1, 0x28);
                u64 t12 = (u64)(v44 + (u64)((s64)v46 >> 1));
                u64 m4;
                if ((((u32)v46 >> 0) & 1) == 0) {
                    m4 = v45;
                } else {
                    u64 v47 = At<u64>(t12, 0);
                    u64 t13 = (u64)((u8*)v47) + v45;
                    u64 v48 = At<u64>(t13, 0);
                    m4 = v48;
                }
                u64 v49 = At<u64>(l1, 0x10);
                f32 r1 = ((f32 (*)(u64, u64, f32, f32, f32))m4)(t12, v13, l0, JUNK_S(1), JUNK_S(2));
                u64 xj1_0 = JUNK_X(0);
                if (v49 == 0) {
                    m10 = xj1_0;
                    break;
                } else {
                    l0 = r1;
                    l1 = v49;
                    continue;
                }
            }
            m17 = m10;
        } else {
            m17 = r0;
        }
        m23 = m17;
    }
    tail15:;
    return m23;
}
