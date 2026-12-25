// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710194A3C9[] __asm__("g_710194A3C9");
void Fn_71004D675C(u64, u64, u32, u32, void*, void*, u32, u32, f32, f32, f32, f32, f32, f32, f32, f32, u64, u64, u64, u64, u64, u64, u64, u64, u64, u64, u64, u64) __asm__("Fn_71004D675C");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u32) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
void Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
void Fn_State4D65E0_Reset(u64) __asm__("_ZN11State4D65E05ResetEv");
u64 Fn__ZnwmPKcPv(u32, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC39014 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x54];
    u32 mUnk8C;  // 0x8C
    u64 mUnk90;  // 0x90
};

void InitC39014(ObjC39014* self, u8* a1);

// 0x7100C39014
void InitC39014(ObjC39014* self, u8* a1) {
    alignas(16) u8 frame[0xB0];
    Fn_GuidRefOwner_ResolveHandles(self, a1);
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x8);
    u32 v2 = (u32)At<u8>((void*)v0, 0x9);
    u32 v3 = (u32)At<u8>((void*)v0, 0xA);
    u32 v4 = (u32)At<u8>((void*)v0, 0xB);
    u32 t0 = (u32)(v1 | 0x2u);
    u32 v5 = (u32)At<u8>((void*)v0, 0xD);
    u32 v6 = (u32)At<u8>((void*)v0, 0xE);
    u32 v7 = (u32)At<u8>((void*)v0, 0xF);
    u32 v8 = (u32)At<u8>((void*)v0, 0x10);
    u32 t1 = (u32)((v2 == 0x0u) ? v1 : t0);
    u32 v9 = (u32)At<u8>((void*)v0, 0xC);
    u32 t2 = (u32)(t1 | 0x4u);
    u32 v10 = (u32)At<u8>((void*)v0, 0x11);
    u32 t3 = (u32)((v3 == 0x0u) ? t1 : t2);
    u32 t4 = (u32)(t3 | 0x8u);
    u32 t5 = (u32)((v4 == 0x0u) ? t3 : t4);
    u32 t6 = (u32)(t5 | 0x10u);
    u32 t7 = (u32)((v5 == 0x0u) ? t5 : t6);
    u32 t8 = (u32)(t7 | 0x20u);
    u32 t9 = (u32)((v6 == 0x0u) ? t7 : t8);
    u32 t10 = (u32)(t9 | 0x40u);
    u32 t11 = (u32)((v7 == 0x0u) ? t9 : t10);
    u32 t12 = (u32)(t11 | 0x80u);
    u32 t13 = (u32)((v8 == 0x0u) ? t11 : t12);
    u32 t14 = (u32)(t13 | 0x100u);
    u32 t15 = (u32)((v9 == 0x0u) ? t13 : t14);
    u32 t16 = (u32)(t15 | 0x200u);
    u32 t17 = (u32)((v10 == 0x0u) ? t15 : t16);
    u64 r1 = Fn__ZnwmPKcPv(0xD18, G_71013B3A56, 0x0);
    u64 t18 = (u64)(a1) + 0x6F0260ull;
    u64 v11 = At<u64>((void*)t18, 0x0);
    u64 t19 = (u64)(v11 + 0x1068ull);
    u64 v12 = self->mUnk20;
    void* m0;
    if (v12 != 0) {
        m0 = (u8*)v12 + 0x18;  // cold
    } else {
        m0 = G_71013CE3C0;
    }
    u32 v13 = At<u32>((void*)m0, 0x0);
    At<u8>(frame, 0x7C) = 0x0;
    At<u32>(frame, 0x58) = 0x0;
    At<u32>(frame, 0x50) = 0x0;
    At<u32>(frame, 0x48) = 0x41800000;
    At<u32>(frame, 0x40) = 0x0;
    At<u32>(frame, 0x38) = 0x0;
    At<u32>(frame, 0x30) = 0x0;
    At<void*>(frame, 0x28) = (frame + 0x64);
    At<u32>(frame, 0x20) = 0x40A00000;
    At<u32>(frame, 0x18) = 0x41200000;
    At<u32>(frame, 0x10) = 0x42C80000;
    At<u32>(frame, 0x8) = 0x40A00000;
    At<u32>(frame, 0x0) = 0x40A00000;
    Fn_71004D675C(r1, t19, (u64)v13, (u64)t17, G_710194A3C9, G_710194A3C9, 0x1, 0x0, 1.0f, 1.0f, 2.0f, 2.0f, 8.0f, 0.5f, 3.5f, -3.5f, (u64)At<u32>(frame, 0x0), (u64)At<u32>(frame, 0x8), (u64)At<u32>(frame, 0x10), (u64)At<u32>(frame, 0x18), (u64)At<u32>(frame, 0x20), (u64)At<void*>(frame, 0x28), (u64)At<u32>(frame, 0x30), (u64)At<u32>(frame, 0x38), (u64)At<u32>(frame, 0x40), (u64)At<u32>(frame, 0x48), (u64)At<u32>(frame, 0x50), (u64)At<u32>(frame, 0x58));
    u64 v14 = self->mUnk90;
    u64 m20;
    if (v14 == r1) {
        m20 = r1;
    } else {
        self->mUnk90 = r1;
        u64 m13;
        if (v14 == 0) {
            m13 = r1;
        } else {
            Fn_State4D65E0_Reset(v14);
            HeapFree((void*)v14);
            u64 v21 = self->mUnk90;
            m13 = v21;
        }
        m20 = m13;
    }
    At<u32>((void*)m20, 0xBE4) = 0xFFFFFFFF;
    u64 r5 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xA9185537);
    self->mUnk8C = (u32)r5;
}
