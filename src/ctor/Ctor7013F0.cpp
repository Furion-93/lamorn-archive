// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_71005C5F2C(void*, u64) __asm__("Fn_71005C5F2C");
u64 Fn_7100701580(u64) __asm__("Fn_7100701580");
u64 CallDelegateSlot2(u64, u64, u64, void*) __asm__("_Z17CallDelegateSlot2P13DelegateSlot2PvjS1_");
u64 CastEntity56B8F8(u64) __asm__("_Z16CastEntity56B8F8P10EntityBase");
u64 LinkedPositive70161C(void*, u64) __asm__("_Z20LinkedPositive70161CP10Link829D50P11EntityWorld");

struct Obj7013F0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x51C];
    f32 mUnk554;  // 0x554
    u8 mPad558[0x18];
    u64 mUnk570;  // 0x570
    u8 mPad578[0x5C];
    u8 mUnk5D4;  // 0x5D4
    u8 mPad5D5[0x2B];
    u32 mUnk600;  // 0x600
    u8 mPad604[0xC];
    f32 mUnk610;  // 0x610
};

void Init7013F0(Obj7013F0* self, u64 a1, u64 a2, u64 a3, u8* a4);

// 0x71007013F0
void Init7013F0(Obj7013F0* self, u64 a1, u64 a2, u64 a3, u8* a4) {
    alignas(8) u8 loc8[0x18];
    u32 t0 = At<u32>(a4, 0x24) | At<u32>(a4, 0x1C);
    if (t0 == 0) {
        if (!(((((u32)self->mUnk5D4) >> 7) & 1) == 0)) {
            self->mUnk554 = self->mUnk554 + 15.0f;
        }
        u64 r0 = Fn_71005C5F2C(self, a1);
        u32 m12;
        if ((((u32)r0 >> 0) & 1) != 0) {
            f32 t2 = self->mUnk610 + At<f32>(a4, 0x10);  // cold
            u8* v6 = (u8*)self->mUnk30;  // cold
            f32 v7 = At<f32>(v6, 0x26C);  // cold
            f32 t4 = ((v7 - t2) >= 0.0f) ? t2 : v7;  // cold
            self->mUnk610 = t4;  // cold
            u32 t5 = (u32)((t4 == At<f32>(v6, 0x26C)) ? 1 : 0);  // cold
            m12 = t5;  // cold
        } else {
            u32 v9 = self->mUnk600;
            u64 m8;
            u64 m5;
            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v9);
            if (!ent0) {
                m5 = 0;  // cold
            } else {
                u64 m2 = (u64)ent0;
                m5 = m2;
            }
            m8 = m5;
            u64 r1 = CastEntity56B8F8(m8);
            u64 r2 = Fn_7100701580(r1);
            m12 = (u32)r2;
        }
        u64 r3 = LinkedPositive70161C(self, a1);
        u32 t10 = (u32)r3 & 1;
        u64 v13 = self->mUnk570;
        u32 t11 = m12 & 1;
        At<u32>(loc8, 0) = 1;
        At<u64>(loc8, 0x8) = a3;
        At<u8>(loc8, 0x10) = (u8)t11;
        At<u8>(loc8, 0x11) = (u8)t10;
        if (v13 != 0) {
            CallDelegateSlot2(v13, a1, (u64)At<u32>((u8*)self->mUnk20, 0x18), loc8);
        }
    }
}
