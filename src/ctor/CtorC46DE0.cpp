// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/HeapFreeSel.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_710026DFF8(void*, u64) __asm__("Fn_710026DFF8");
Floats4f Fn_710026E1E0(void*, u64) __asm__("Fn_710026E1E0");
Pair2 Fn_GuidRefOwner_ResolveHandles(void*, u64) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");

struct ObjC46DE0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

void InitC46DE0(ObjC46DE0* self, u64 a1);

// 0x7100C46DE0
void InitC46DE0(ObjC46DE0* self, u64 a1) {
    alignas(16) u8 frame[0xB0];
    Pair2 p0 = Fn_GuidRefOwner_ResolveHandles(self, a1);
    u64 y0 = p0.y;
    u64 v0 = self->mUnk20;
    At<u8>(frame, 0xC) = 0x0;
    At<u64>(frame, 0x98) = 0x0;
    At<u64>(frame, 0xA0) = 0x0;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0xC8);
    At<void*>(frame, 0xA8) = (frame + 0x14);
    At<u32>(frame, 0x8) = 0x0;
    At<u32>(frame, 0x10) = 0x0;
    if (!((u32)v1 == 0)) {
        u64 v2 = At<u64>((void*)v0, 0xD0);
        u64 t0 = (u64)(v1 << 2);
        u64 m0;
        u64 l0 = 0x0;
        u64 l1 = v2;
        u64 l2 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l1, 0x0);
            u64 t1 = (u64)((v3 == 0x3F069BE4u) ? l0 + 1 : l0);
            u64 t2 = (u64)(l2 - 0x4ull);
            if (l2 != 0x4ull) {
                u64 nl0 = t1;  // warm 10
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;  // warm 10
                u64 nl2 = t2;  // warm 10
                l0 = nl0;  // warm 10
                l1 = nl1;  // warm 10
                l2 = nl2;  // warm 10
                continue;  // warm 10
            } else {
                m0 = t1;
                break;
            }
        }
        if (m0 != 0) {
            Floats4f r1 = Fn_710026E1E0((frame + 0x8), m0);
            u64 v4 = (u64)(s32)At<u32>((void*)v0, 0xA8);
            if (!((u32)v4 == 0)) {
                u64 l8 = v4;
                u64 l9 = 0x0;
                for (;;) {
                    u64 v5 = At<u64>((void*)v0, 0xD0);
                    u64 t3 = (u64)((u8*)v5) + l9;
                    u32 v6 = At<u32>((void*)t3, 0x0);
                    if (v6 == 0x3F069BE4u) {
                        u64 v7 = At<u64>((void*)v0, 0xB0);
                        u64 t4 = (u64)(v7 + l9);
                        Pair2 p2 = Fn_710026DFF8((frame + 0x8), t4);
                        u64 y2 = p2.y;
                    }
                    u64 t5 = (u64)(l8 - 0x1ull);
                    if (l8 != 0x1ull) {
                        u64 nl8 = t5;
                        u64 nl9 = (u64)(u64)(u8*)l9 + 0x4;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    u32 v8 = At<u32>(frame, 0x8);
    if (!(v8 != 0x1u)) {
        u64 v9 = At<u64>(frame, 0xA8);
        u32 v10 = At<u32>((void*)v9, 0x0);
        EntityBase* ent0 = FindTypedEntityEven18((EntityWorld*)a1, v10, 0x3F069BE4u);
        if (ent0) {
            u64 v11 = (u64)ent0;
            u64 v16 = At<u64>((void*)v11, 0x0);
            u64 v17 = At<u64>((void*)v16, 0xA8);
            u64 r4 = ((u64 (*)(u64))v17)(v11);
            u64 v18 = self->mUnk30;
            u32 v19 = At<u32>((void*)r4, 0x0);
            u32 v20 = At<u32>((void*)v18, 0x8);
            u32 t10 = (u32)(v19 | v20);
            At<u32>((void*)r4, 0x0) = t10;
        }
    }
    u64 v21 = At<u64>(frame, 0xA0);
    if (v21 != 0) {
        HeapFreeSel((void*)v21);  // inline HeapFreeSel
    }
}
