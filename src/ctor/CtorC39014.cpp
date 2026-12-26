// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kNoParam[] __asm__("g_71013CE3C0");
extern u8 G_710194A3C9[] __asm__("g_710194A3C9");
void Fn_71004D675C(u64, u64, u32, u32, void*, void*, u32, u32, f32, f32, f32, f32, f32, f32, f32, f32, u64, u64, u64,
                   u64, u64, u64, u64, u64, u64, u64, u64, u64) __asm__("Fn_71004D675C");
u64 FindLinkedTarget0A6F8C(void*, void*, u32) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
void GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
void State4D65E0_Reset(u64) __asm__("_ZN11State4D65E05ResetEv");
u64 AllocTagged(u32, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC39014 {
    u8 mPad00[0x20];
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
    GuidRefOwner_ResolveHandles(self, a1);
    u64 v0 = self->mUnk30;
    u32 v1 = At<u8>(v0, 0x8);
    u32 v2 = At<u8>(v0, 0x9);
    u32 v3 = At<u8>(v0, 0xA);
    u32 v4 = At<u8>(v0, 0xB);
    u32 t0 = v1 | 2;
    u32 v5 = At<u8>(v0, 0xD);
    u32 v6 = At<u8>(v0, 0xE);
    u32 v7 = At<u8>(v0, 0xF);
    u32 v8 = At<u8>(v0, 0x10);
    u32 t1 = (v2 == 0) ? v1 : t0;
    u32 v9 = At<u8>(v0, 0xC);
    u32 t2 = t1 | 4;
    u32 v10 = At<u8>(v0, 0x11);
    u32 t3 = (v3 == 0) ? t1 : t2;
    u32 t5 = (v4 == 0) ? t3 : (t3 | 8);
    u32 t7 = (v5 == 0) ? t5 : (t5 | 0x10u);
    u32 t9 = (v6 == 0) ? t7 : (t7 | 0x20u);
    u32 t11 = (v7 == 0) ? t9 : (t9 | 0x40u);
    u32 t13 = (v8 == 0) ? t11 : (t11 | 0x80u);
    u32 t15 = (v9 == 0) ? t13 : (t13 | 0x100u);
    u32 t17 = (v10 == 0) ? t15 : (t15 | 0x200u);
    u64 r1 = AllocTagged(0xD18, kAllocTag, 0);
    u64 t18 = (u64)(a1) + 0x6F0260ull;
    u64 t19 = At<u64>(t18, 0) + 0x1068ull;
    u8* v12 = (u8*)self->mUnk20;
    void* m0;
    if (v12 != 0) {
        m0 = v12 + 0x18;  // cold
    } else {
        m0 = kNoParam;
    }
    u32 v13 = At<u32>(m0, 0);
    At<u8>(frame, 0x7C) = 0;
    At<u32>(frame, 0x58) = 0;
    At<u32>(frame, 0x50) = 0;
    At<u32>(frame, 0x48) = FloatBits(16.0f);
    At<u32>(frame, 0x40) = 0;
    At<u32>(frame, 0x38) = 0;
    At<u32>(frame, 0x30) = 0;
    At<void*>(frame, 0x28) = (frame + 0x64);
    At<u32>(frame, 0x20) = FloatBits(5.0f);
    At<u32>(frame, 0x18) = FloatBits(10.0f);
    At<u32>(frame, 0x10) = FloatBits(100.0f);
    At<u32>(frame, 0x8) = FloatBits(5.0f);
    At<u32>(frame, 0) = FloatBits(5.0f);
    Fn_71004D675C(r1, t19, (u64)v13, (u64)t17, G_710194A3C9, G_710194A3C9, 1, 0, 1.0f, 1.0f, 2.0f, 2.0f, 8.0f, 0.5f, 3.5f, -3.5f, (u64)At<u32>(frame, 0), (u64)At<u32>(frame, 0x8), (u64)At<u32>(frame, 0x10), (u64)At<u32>(frame, 0x18), (u64)At<u32>(frame, 0x20), (u64)At<void*>(frame, 0x28), (u64)At<u32>(frame, 0x30), (u64)At<u32>(frame, 0x38), (u64)At<u32>(frame, 0x40), (u64)At<u32>(frame, 0x48), (u64)At<u32>(frame, 0x50), (u64)At<u32>(frame, 0x58));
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
            State4D65E0_Reset(v14);
            HeapFree((void*)v14);
            m13 = self->mUnk90;
        }
        m20 = m13;
    }
    At<u32>(m20, 0xBE4) = 0xFFFFFFFF;
    u64 r5 = FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xA9185537);
    self->mUnk8C = (u32)r5;
}
