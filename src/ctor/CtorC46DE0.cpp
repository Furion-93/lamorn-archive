// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

Pair2 AddHandle(void*, u64) __asm__("Fn_710026DFF8");
Floats4f ReserveHandles(void*, u64) __asm__("Fn_710026E1E0");
Pair2 GuidRefOwner_ResolveHandles(void*, u64) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");

struct ObjC46DE0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

void InitC46DE0(ObjC46DE0* self, u64 a1);

// 0x7100C46DE0
void InitC46DE0(ObjC46DE0* self, u64 a1) {
    alignas(16) u8 frame[0xB0];
    Pair2 p0 = GuidRefOwner_ResolveHandles(self, a1);
    u64 y0 = p0.y;
    u8* v0 = (u8*)self->mUnk20;
    At<u8>(frame, 0xC) = 0;
    At<u64>(frame, 0x98) = 0;
    At<u64>(frame, 0xA0) = 0;
    u64 v1 = (u64)(s32)At<u32>(v0, 0xC8);
    At<void*>(frame, 0xA8) = (frame + 0x14);
    At<u32>(frame, 0x8) = 0;
    At<u32>(frame, 0x10) = 0;
    if ((u32)v1 != 0) {
        u64 v2 = At<u64>(v0, 0xD0);
        u64 m0;
        u64 l0 = 0;
        u64 l1 = v2;
        u64 l2 = v1 << 2;
        for (;;) {
            u64 t1 = (At<u32>(l1, 0) == 0x3F069BE4u) ? l0 + 1 : l0;
            u64 t2 = l2 - 4;
            if (l2 == 4) {
                m0 = t1;
                break;
            }
            l0 = t1;  // warm 10
            l1 = (u64)l1 + 0x4;  // warm 10
            l2 = t2;  // warm 10
        }
        if (m0 != 0) {
            Floats4f r1 = ReserveHandles(frame + 0x8, m0);
            u64 v4 = (u64)(s32)At<u32>(v0, 0xA8);
            if ((u32)v4 != 0) {
                u64 l8 = v4;
                u64 l9 = 0;
                for (;;) {
                    u8* t3 = (u8*)((u64)(At<u8*>(v0, 0xD0)) + l9);
                    u32 v6 = At<u32>(t3, 0);
                    if (v6 == 0x3F069BE4u) {
                        Pair2 p2 = AddHandle(frame + 0x8, At<u64>(v0, 0xB0) + l9);
                        u64 y2 = p2.y;
                    }
                    u64 t5 = l8 - 1;
                    if (l8 == 1) {
                        break;
                    }
                    l8 = t5;
                    l9 = (u64)l9 + 0x4;
                }
            }
        }
    }
    if (At<u32>(frame, 0x8) == 1) {
        u32 v10 = At<u32>(At<u8*>(frame, 0xA8), 0);
        EntityBase* ent0 = FindTypedEntityEven18((EntityWorld*)a1, v10, 0x3F069BE4u);
        if (ent0) {
            u64 v11 = (u64)ent0;
            u8* r4 = (u8*)(((u64 (*)(u64))VtableEntry(v11, 0xA8))(v11));
            u8* v18 = (u8*)self->mUnk30;
            At<u32>(r4, 0) = At<u32>(r4, 0) | At<u32>(v18, 0x8);
        }
    }
    u8* v21 = At<u8*>(frame, 0xA0);
    if (v21 != 0) {
        HeapFreeSel(v21);  // inline HeapFreeSel
    }
}
