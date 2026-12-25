// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/Heap.h"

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
Pair2 Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");

struct ObjC283E8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

void InitC283E8(ObjC283E8* self, u8* a1);

// 0x7100C283E8
void InitC283E8(ObjC283E8* self, u8* a1) {
    alignas(8) u8 loc8[0xA8];
    Pair2 p0 = Fn_GuidRefOwner_ResolveHandles(self, a1);
    u64 y0 = p0.y;
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0xDD5);
    if (!(v1 != 0)) {
        u64 v2 = self->mUnk20;
        At<u8>(loc8, 0x4) = 0x0;
        At<u64>(loc8, 0x90) = 0x0;
        At<u64>(loc8, 0x98) = 0x0;
        u64 v3 = (u64)(s32)At<u32>((void*)v2, 0xC8);
        At<void*>(loc8, 0xA0) = (loc8 + 0xC);
        At<u32>(loc8, 0x0) = 0x0;
        At<u32>(loc8, 0x8) = 0x0;
        u64 m29;
        u64 v4 = At<u64>((void*)v2, 0xD0);
        u64 t0 = (u64)(v3 << 2);
        u8* e2 = (u8*)((u64)((u8*)v4 + (t0)));
        if ((u8*)v4 == e2) {
            m29 = y0;
        } else {
            u64 m0;
            u64 l0 = 0x0;
            u8* l1 = (u8*)(v4);
            bool again;
            #pragma nounroll
            do {  // warm
                u32 v5 = At<u32>(l1, 0x0);  // warm
                u64 t1 = (u64)((v5 == 0x3F069BE4u) ? l0 + 1 : l0);  // warm
                u8* nl1 = l1 + 0x4;  // warm
                again = nl1 != e2;  // warm
                m0 = t1;  // warm
                u64 nl0 = t1;  // warm
                l0 = nl0;  // warm
                l1 = nl1;  // warm
            } while (again);  // warm
            u64 m24;
            if (m0 != 0) {
                Floats4f r1 = Fn_710026E1E0((loc8 + 0x0), m0);  // warm 1
                u64 v6 = (u64)(s32)At<u32>((void*)v2, 0xA8);  // warm 1
                u64 m18;  // warm 1
                if ((u32)v6 == 0) {  // warm 1
                    m18 = 0x0;  // warm 1
                } else {
                    u64 m12;  // cold
                    u64 l7 = 0x0;  // cold
                    u64 l8 = v6;  // cold
                    u64 l9 = 0x0;  // cold
                    for (;;) {  // cold
                        u64 v7 = At<u64>((void*)v2, 0xD0);  // cold
                        u64 t3 = (u64)((u8*)v7) + l9;  // cold
                        u32 v8 = At<u32>((void*)t3, 0x0);  // cold
                        u64 m7;  // cold
                        if (v8 == 0x3F069BE4u) {  // cold
                            u64 v9 = At<u64>((void*)v2, 0xB0);  // cold
                            u64 t4 = (u64)(v9 + l9);  // cold
                            Pair2 p2 = Fn_710026DFF8((loc8 + 0x0), t4);  // cold
                            u64 y2 = p2.y;  // cold
                            m7 = y2;  // cold
                        } else {
                            m7 = l7;  // cold
                        }
                        u64 t5 = (u64)(l8 - 0x1ull);  // cold
                        if (l8 != 0x1ull) {  // cold
                            u64 nl7 = m7;
                            u64 nl8 = t5;
                            u64 nl9 = (u64)((u64)l9 + 0x4);
                            l7 = nl7;
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        } else {
                            m12 = m7;  // cold
                            break;
                        }
                    }
                    m18 = m12;  // cold
                }
                m24 = m18;  // cold
            } else {
                m24 = m0;
            }
            m29 = m24;
        }
        u32 v10 = At<u32>(loc8, 0x0);
        if (!(v10 != 0x1u)) {
            u64 v11 = At<u64>(loc8, 0xA0);
            u32 v12 = At<u32>((void*)v11, 0x0);
            EntityBase* ent0 = FindTypedEntityEven18((EntityWorld*)a1, v12, 0x3F069BE4u);
            if (ent0) {
                u64 v13 = (u64)ent0;
                u64 v18 = At<u64>((void*)v13, 0x0);
                u64 v19 = At<u64>((void*)v18, 0xA8);
                u64 r4 = ((u64 (*)(u64))v19)(v13);
                u64 t10 = (u64)(a1) + 0x6F02C8ull;
                u64 v20 = At<u64>((void*)t10, 0x0);
                u64 t11 = (u64)((u8*)v20) + 0xAEE68ull;
                u32 v21 = At<u32>((void*)t11, 0x0);
                u32 v22 = At<u32>((void*)r4, 0x0);
                u32 t12 = (u32)(v22 | v21);
                At<u32>((void*)r4, 0x0) = t12;
                u64 v23 = At<u64>((void*)v13, 0x0);
                u64 v24 = At<u64>((void*)v23, 0xB8);
                u64 r5 = ((u64 (*)(u64))v24)(v13);
                u64 t13 = (u64)(a1) + 0x6F02C8ull;
                u64 v25 = At<u64>((void*)t13, 0x0);
                u64 t14 = (u64)((u8*)v25) + 0xAEE64ull;
                u32 v26 = At<u32>((void*)t14, 0x0);
                u32 v27 = At<u32>((void*)r5, 0x0);
                u32 t15 = (u32)(v27 | v26);
                At<u32>((void*)r5, 0x0) = t15;
            }
        }
        u64 v28 = At<u64>(loc8, 0x98);
        if (v28 != 0) {
            HeapFree((void*)v28);  // cold
        }
    }
}
