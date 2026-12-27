// build-flags: -mllvm -disable-constant-hoisting
// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

Pair2 AddHandle(void*, u64) __asm__("Fn_710026DFF8");
Floats4f ReserveHandles(void*, u64) __asm__("Fn_710026E1E0");
Pair2 GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");

struct ObjC283E8 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

void InitC283E8(ObjC283E8* self, u8* a1);

// 0x7100C283E8
void InitC283E8(ObjC283E8* self, u8* a1) {
    alignas(8) u8 loc8[0xA8];
    GuidRefOwner_ResolveHandles(self, a1);
    u32 v1 = At<u8>((u8*)self->mUnk30, 0xDD5);
    if (v1 == 0) {
        u8* v2 = (u8*)self->mUnk20;
        At<u8>(loc8, 0x4) = 0;
        At<u64>(loc8, 0x90) = 0;
        At<u64>(loc8, 0x98) = 0;
        u64 v3 = (u64)(s32)At<u32>(v2, 0xC8);
        At<void*>(loc8, 0xA0) = (loc8 + 0xC);
        At<u32>(loc8, 0) = 0;
        At<u32>(loc8, 0x8) = 0;
        u64 v4 = At<u64>(v2, 0xD0);
        u8* e2 = (u8*)((u64)((u8*)v4 + (v3 << 2)));
        if ((u8*)v4 != e2) {
            u64 m0;
            u64 l0 = 0;
            u8* l1 = (u8*)(v4);
            bool again;
#pragma nounroll
            do {  // warm
                u32 v5 = At<u32>(l1, 0);  // warm
                u64 t1 = (v5 == 0x3F069BE4u) ? l0 + 1 : l0;  // warm
                u8* nl1 = l1 + 0x4;  // warm
                again = nl1 != e2;  // warm
                m0 = t1;  // warm
                l0 = t1;  // warm
                l1 = nl1;  // warm
            } while (again);
            if (m0 != 0) {
                ReserveHandles(loc8, m0);  // warm 1
                u64 v6 = (u64)(s32)At<u32>(v2, 0xA8);  // warm 1
                if ((u32)v6 != 0) {  // warm 1
                    u64 l7 = 0;  // cold
                    u64 l8 = v6;  // cold
                    asm("" : "+r"(l8));  // cold
                    u64 l9 = 0;  // cold
                    do {  // cold
                        u8* t3 = (u8*)(((u64)((u8*)((u64)(At<u8*>(v2, 0xD0))) + (u64)(l9))));  // cold
                        u32 v8 = At<u32>(t3, 0);  // cold
                        u64 m7;  // cold
                        if (v8 == 0x3F069BE4u) {  // cold
                            u64 v9 = At<u64>(v2, 0xB0);  // cold
                            Pair2 p2 = AddHandle(loc8, v9 + l9);  // cold
                            m7 = p2.y;  // cold
                        } else {
                            m7 = l7;  // cold
                        }
                        l7 = m7;
                        auto op0 = (u64)l9;
                        asm("" : "+r"(op0));
                        l9 = op0 + 0x4;
                        l8 -= 1;  // cold
                    } while (l8 != 0);  // cold
                }
            }
        }
        u32 v10 = At<u32>(loc8, 0);
        if (v10 == 1) {
            u8* v11 = At<u8*>(loc8, 0xA0);
            EntityBase* ent0 = FindTypedEntityEven18((EntityWorld*)a1, At<u32>(v11, 0), 0x3F069BE4u);
            if (ent0) {
                u64 v13 = (u64)ent0;
                u8* v18 = At<u8*>(v13, 0);
                u8* r4 = (u8*)(((u64 (*)(u64))At<u64>(v18, 0xA8))(v13));
                u8* t10 = (u8*)((u64)(a1) + 0x6F02C8ull);
                auto op0 = (u64)(At<u8*>(t10, 0));
                asm volatile("" : : "r"(op0));
                u8* t11 = (u8*)(op0 + 0xAEE68ull);
                u32 v21 = At<u32>(t11, 0);
                u32 v22 = At<u32>(r4, 0);
                At<u32>(r4, 0) = v22 | v21;
                u8* r5 = (u8*)(((u64 (*)(u64))VtableEntry(v13, 0xB8))(v13));
                u8* t13 = (u8*)((u64)(a1) + 0x6F02C8ull);
                u8* v25 = At<u8*>(t13, 0);
                u8* t14 = (u8*)((u64)(v25) + 0xAEE64ull);
                u32 v26 = At<u32>(t14, 0);
                At<u32>(r5, 0) = At<u32>(r5, 0) | v26;
            }
        }
        u8* v28 = At<u8*>(loc8, 0x98);
        if (v28 != 0) {
            HeapFree(v28);  // cold
        }
    }
}
