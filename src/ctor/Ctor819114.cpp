// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern const u64 G_71013BE320 __asm__("g_71013BE320");
extern const u64 G_71013BE328 __asm__("g_71013BE328");
extern const u64 G_71013BE330 __asm__("g_71013BE330");
extern const u64 G_71013BE338 __asm__("g_71013BE338");
extern const u64 G_71013BE370 __asm__("g_71013BE370");
extern const u64 G_71013BE378 __asm__("g_71013BE378");
u64 Fn_71000C3ED4(u64, void*, void*, void*, f32) __asm__("Fn_71000C3ED4") NOCAPTURE;
void Fn_71001C2C70(void*, void*, u64, u64, void*) __asm__("Fn_71001C2C70");
u64 Fn_710043FF54(u64, void*, void*, u64) __asm__("Fn_710043FF54");
void Fn_710044053C(u64, void*, void*) __asm__("Fn_710044053C");
void Fn_7100452304(u64) __asm__("Fn_7100452304");
void Fn_7100819470(void*, void*) __asm__("Fn_7100819470");
u64 Fn_ActiveList43F518_SetActive(u64, void*, void*, u32) __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;
void Fn_memmove(void*, u64, u64) __asm__("memmove");

struct Obj819114 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u8 mUnk88;  // 0x88
    u8 mUnk89;  // 0x89
    u8 mPad8A[0x32];
    f32 mUnkBC;  // 0xBC
    f32 mUnkC0;  // 0xC0
    f32 mUnkC4;  // 0xC4
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    f32 mUnkF8;  // 0xF8
    f32 mUnkFC;  // 0xFC
    f32 mUnk100;  // 0x100
    u8 mPad104[0x24];
    u64 mUnk128;  // 0x128
    f32 mUnk130;  // 0x130
};

u64 Init819114(Obj819114* self, u8* a1);

// 0x7100819114
u64 Init819114(Obj819114* self, u8* a1) {
    alignas(16) u8 loc0[0x38];
    alignas(8) u8 loc38[0x38];
    Fn_GuidRefOwner_ResolveHandles(self, a1);
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    u64 v2 = G_71013BE370;
    u64 v3 = G_71013BE378;
    u64 v4 = G_71013BE320;
    u64 v5 = G_71013BE328;
    u64 v6 = At<u64>((void*)v1, 0x0);
    u64 v7 = At<u64>((void*)v1, 0x8);
    u64 v8 = At<u64>((void*)v1, 0x10);
    u64 v9 = At<u64>((void*)v1, 0x18);
    u64 v10 = At<u64>((void*)v1, 0x20);
    u64 v11 = At<u64>((void*)v1, 0x28);
    v4f t0 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 0);
    v4f t1 = vfmaq_laneq_f32(t0, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 1);
    v4f t2 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), 0);
    v4f t3 = vfmaq_laneq_f32(t2, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), 1);
    v4f t4 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 0);
    v4f t5 = vfmaq_laneq_f32(t4, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 1);
    v4f t6 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), 3);
    v4f t7 = vsetq_lane_f32(vgetq_lane_f32(t6, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t8 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 3);
    v4f t9 = vsetq_lane_f32(vgetq_lane_f32(t8, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    u64 v12 = G_71013BE330;
    u64 v13 = G_71013BE338;
    v4f t10 = vfmaq_laneq_f32(t3, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), 2);
    v4f t11 = vfmaq_laneq_f32(t1, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 2);
    v4f t12 = vfmaq_laneq_f32(t5, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 2);
    v4f t13 = vaddq_f32(t7, t10);
    At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t13), 0);
    At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t13), 1);
    v4f t14 = vaddq_f32(t9, t11);
    At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t14), 0);
    At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t14), 1);
    v4f t15 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 3);
    v4f t16 = vsetq_lane_f32(vgetq_lane_f32(t15, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    f32 v14 = At<f32>((void*)v1, 0x30);
    f32 v15 = At<f32>((void*)v1, 0x34);
    v4f t17 = vaddq_f32(t16, t12);
    At<u64>(loc0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t17), 0);
    At<u64>(loc0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t17), 1);
    f32 t18 = v14 * 0.5f;
    f32 v16 = At<f32>((void*)v1, 0x38);
    f32 t19 = v15 * 0.5f;
    f32 t20 = v16 * 0.5f;
    Fn_memmove((u8*)self + 0x8C, v1, 0x30);
    u64 v17 = At<u64>(loc0, 0x10);
    u64 v18 = At<u64>(loc0, 0x18);
    self->mUnkBC = t18;
    self->mUnkC0 = t19;
    self->mUnkC4 = t20;
    self->mUnkF8 = t18;
    self->mUnkFC = t19;
    self->mUnk100 = t20;
    self->mUnkC8 = v17;
    self->mUnkD0 = v18;
    u64 v19 = At<u64>(loc0, 0x0);
    u64 v20 = At<u64>(loc0, 0x8);
    self->mUnkD8 = v19;
    self->mUnkE0 = v20;
    u64 v21 = At<u64>(loc0, 0x20);
    u64 v22 = At<u64>(loc0, 0x28);
    self->mUnkE8 = v21;
    self->mUnkF0 = v22;
    Fn_71001C2C70(self, (u8*)a1 + 0x38, 0xD5015D51, 0x57312ED0, (u8*)self + 0x108);
    Fn_71001C2C70(self, (u8*)a1 + 0x38, 0xA76C870B, 0x57312ED0, (u8*)self + 0x118);
    u64 v23 = self->mUnk128;
    if (!(v23 != 0)) {
        u64 r4 = Fn__ZnwmPKcPv(0xD8, G_71013B3A56, 0x0);
        At<u32>((void*)r4, 0x0) = 0x0;
        At<u8>((void*)r4, 0x4) = 0x0;
        At<u32>((void*)r4, 0x8) = 0x0;
        At<void*>((void*)r4, 0xD0) = (u8*)r4 + 0xC;
        At<u64>((void*)r4, 0xC0) = 0x0;
        At<u64>((void*)r4, 0xC8) = 0x0;
        u64 v24 = self->mUnk128;
        if (v24 != r4) {
            self->mUnk128 = r4;
            if (!(v24 == 0)) {
                u64 v25 = At<u64>((void*)v24, 0xC8);
                Fn_Free(v25);
                HeapFree((void*)v24);
            }
        }
    }
    u64 r7 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xD28C68A);
    u64 v32 = self->mUnk128;
    u64 m39;
    if ((u32)((u32)r7 + 0x1u) != 0) {
        Fn_7100452304(v32);
        u64 v33 = self->mUnk128;
        u64 r9 = Fn_710043FF54(v33, a1, self, 0xD28C68A);
        u32 v34 = (u32)self->mUnk1C;
        u32 t26 = (u32)(v34 & 0xF8u);
        u64 m30;
        if (t26 != 0xD8u) {
            m30 = r9;
        } else {
            u64 v35 = self->mUnk128;
            Fn_ActiveList43F518_SetActive(v35, a1, self, 0x1);
            u64 v36 = self->mUnk128;
            Fn_710044053C(v36, a1, self);
            u64 v37 = self->mUnk20;
            At<u8>(loc38, 0x34) = 0x1;
            u32 v38 = self->mUnk18;
            At<u32>(loc38, 0x0) = v38;
            f32 v39 = self->mUnk130;
            u64 v40 = At<u64>((void*)v37, 0x38);
            u64 v41 = self->mUnk128;
            Fn_memcpy((loc38 + 0x4), v40, 0x30);
            u64 r13 = Fn_71000C3ED4(v41, a1, self, (loc38 + 0x0), v39);
            m30 = r13;
        }
        m39 = m30;
    } else {
        u64 r14 = Fn_ActiveList43F518_SetActive(v32, a1, self, 0x0);
        m39 = r14;
    }
    u32 v42 = (u32)self->mUnk1C;
    u32 t27 = (u32)(v42 & 0xF8u);
    u64 m65;
    if (t27 != 0xD8u) {
        m65 = m39;
    } else {
        u32 v43 = (u32)self->mUnk88;
        u64 m59;
        if (v43 == 0) {
            m59 = m39;
        } else {
            u32 v44 = (u32)self->mUnk89;
            u64 m53;
            if (v44 != 0) {
                m53 = m39;
            } else {
                self->mUnk89 = 0x1;
                Fn_7100819470(self, a1);
                u64 v45 = self->mUnk48;
                u64 m47;
                if (v45 == 0) {
                    m47 = v45;
                } else {
                    u64 v46 = At<u64>((void*)v45, 0x0);
                    u64 v47 = At<u64>((void*)v46, 0x10);
                    u64 r16 = ((u64 (*)(u64, void*, u64))v47)(v45, (u8*)self + 0x40, 0x1);
                    m47 = r16;
                }
                m53 = m47;
            }
            m59 = m53;
        }
        m65 = m59;
    }
    u64 v48 = self->mUnk128;
    u64 m71;
    if (v48 == 0) {
        m71 = m65;
    } else {
        u64 v49 = self->mUnk20;
        u32 v50 = self->mUnk18;
        At<u32>(loc38, 0x0) = v50;
        u64 v51 = At<u64>((void*)v49, 0x38);
        At<u8>(loc38, 0x34) = 0x1;
        Fn_memcpy((loc38 + 0x4), v51, 0x30);
        f32 v52 = self->mUnk130;
        u64 r18 = Fn_71000C3ED4(v48, a1, self, (loc38 + 0x0), v52);
        m71 = r18;
    }
    return m71;
}
