// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017C28C8[] __asm__("g_71017C28C8");
u64 Fn_7100326C38(void*, void*) __asm__("Fn_7100326C38");
u64 Fn_710054564C(void*, u64) __asm__("Fn_710054564C");
u64 Fn_710094D254(void*, u64) __asm__("Fn_710094D254");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj326A84 {
    u8 mPad00[0x68];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x4];
    u64 mUnk70;  // 0x70
};

u32 Init326A84(Obj326A84* self, u64 a1, u64 a2, u64 a3, u64 a4, u8* a5);

// 0x7100326A84
u32 Init326A84(Obj326A84* self, u64 a1, u64 a2, u64 a3, u64 a4, u8* a5) {
    alignas(16) u8 frame[0x10];
    u64 v0 = (u64)(s32)self->mUnk68;
    u64 v1 = (u64)(s32)At<u32>(a5, 0);
    u64 t0 = v1 + v0;
    u32 v2 = (u32)At<u8>(a5, 0x4);
    u32 m26;
    if (v2 != 0) {
        m26 = v2;
    } else {
        u32 m19;
        if (t0 >= 0x41ull) {
            At<u8>(a5, 0x4) = 1;  // warm 1
            Fn_710054564C((u8*)a5 + 0x410, t0);  // warm 1
            u64 v3 = (u64)(s32)At<u32>(a5, 0x8);  // warm 1
            if ((u32)v3 != 0) {  // warm 1
                u64 l0 = (u64)((u64)a5 + 0x10);  // cold
                u64 l1 = v3 << 4;  // cold
                for (;;) {  // warm
                    Fn_710094D254((u8*)a5 + 0x410, l0);  // warm
                    u64 t2 = l1 - 0x10ull;  // warm
                    if (l1 == 0x10ull) {  // warm
                        break;  // warm
                    }
                    l0 = (u64)((u64)l0 + 0x10);  // cold
                    l1 = t2;  // cold
                }
            }
            At<u64>(a5, 0x420) = At<u64>(a5, 0x418);  // warm 1
            m19 = (u32)At<u8>(a5, 0x4);  // warm 1
        } else {
            m19 = v2;
        }
        m26 = m19;
    }
    if (m26 != 0) {
        Fn_710054564C((u8*)a5 + 0x410, t0);  // cold
        At<u64>(a5, 0x420) = At<u64>(a5, 0x418);  // cold
    }
    if (!((s32)self->mUnk68 < (s32)1)) {
        u64 l3 = 0;
        for (;;) {
            u64 v8 = self->mUnk70;
            u64 t3 = v8 + l3 * 0x30ull;
            u64 r3 = AllocTagged(0x88, kAllocTag, 0);
            At<u32>((void*)r3, 0x8) = 1;
            At<void*>((void*)r3, 0) = Vtable_71017C28C8;
            At<u8>((void*)r3, 0x78) = 0;
            At<u8>((void*)r3, 0x80) = 0;
            At<u64>((void*)r3, 0x28) = 0;
            At<u32>((void*)r3, 0x30) = 0;
            At<u64>((void*)r3, 0x10) = 0;
            At<u64>((void*)r3, 0x18) = 0;
            At<u64>((void*)r3, 0x20) = 0;
            RawMemcpy((u8*)r3 + 0x48, t3, 0x30);
            At<u8>((void*)r3, 0x78) = 1;
            At<void*>(frame, 0) = (u8*)r3 + 0x10;
            At<u64>(frame, 0x8) = r3;
            Fn_7100326C38(a5, (frame + 0));
            if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
                u64 v10 = At<u64>(frame, 0x8);  // warm 10
                ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v10, 0), 0x8)))(v10);  // warm 10
            }
            u64 v13 = (u64)(s32)self->mUnk68;
            if ((s64)(u64)((u64)l3 + 0x1) < (s64)v13) {
                l3 = (u64)((u64)l3 + 0x1);
                continue;
            }
            break;
        }
    }
    u32 t8 = (u32)(((s32)At<u32>(a5, 0) > 0) ? 1 : 0);
    return t8;
}
