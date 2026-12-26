// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_71006D86B0(void*, u64) __asm__("Fn_71006D86B0");
u64 FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");

struct Obj6D857C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u64 Get6D857C(Obj6D857C* self, u8* a1, u64 a2, u64 a3);

// 0x71006D857C
u64 Get6D857C(Obj6D857C* self, u8* a1, u64 a2, u64 a3) {
    if ((u32)a2 > 4) {
        return 0xFFFFFFFF;
    }
    switch ((u32)a2) {
    case 0:
        {
            u64 v0 = self->mUnk20;
            u64 t0 = (u64)((v0 == 0) ? (u64)kNoParam : (u64)((u64)v0 + 0x18));
            return (u64)At<u32>(t0, 0);
        }
    case 2:
        {
            return 0xFFFFFFFF;
        }
    case 1:
        {
            u64 t1 = (u64)(a1) + 0x6F0268ull;
            u64 v3 = At<u64>(At<u64>(t1, 0), 0x20);
            return (u64)(v3 == 0 ? 0xFFFFFFFF : At<u32>(v3, 0x18));
        }
    case 3:
        {
            u64 t2 = (u64)(((u32)a3 == 0) ? 0xDE24917Cull : 0x531E6D56ull);
            return FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, t2);
        }
    case 4:
        {
            u64 t3 = (u64)(((u32)a3 == 0) ? 0x531E6D56ull : 0xDE24917Cull);
            u64 r1 = FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, t3);
            if ((u32)((u32)r1 + 1) == 0) {
                return r1;
            }
            u8* t5 = (u8*)((u64)((u64)a1 + ((u64)(u32)((u32)r1 & 0x1FFFFu) << 4)));
            u64 t6 = (u64)(t5) + 0x570160ull;
            u64 v5 = At<u64>(t6, 0);
            if (v5 == 0) {
                return 0xFFFFFFFF;  // cold
            }
            if (At<u32>(v5, 0x18) != (u32)r1) {
                return 0xFFFFFFFF;  // cold
            }
            if ((At<u8>(v5, 0x1C) & 6) != 2) {
                return 0xFFFFFFFF;  // cold
            }
            u64 v8 = At<u64>(v5, 0x20);
            if (v8 == 0) {
                return 0xFFFFFFFF;  // cold
            }
            return Fn_71006D86B0(a1, v8);
        }
    }
}
