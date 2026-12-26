// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 gUseSlot[] __asm__("g_7101831E84");
u64 RenderDrawContext_ApplyStates(void*, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjB8668C {
    u8 mPad00[0x3B4];
    u16 mUnk3B4;  // 0x3B4
    u8 mUnk3B6;  // 0x3B6
    u8 mUnk3B7;  // 0x3B7
};

void InitB8668C(ObjB8668C* self, u8* a1);

// 0x7100B8668C
void InitB8668C(ObjB8668C* self, u8* a1) {
    alignas(4) u8 locC[0x114];
    u32 v0 = At<u8>(gUseSlot, 0);
    void* m2;
    if (v0 == 0) {
        m2 = a1;
    } else {
        if (At<u8>(a1, 0xC) != 1) {
            At<u8>(a1, 0xC) = 1;
            At<u8>(a1, 0x5A4) = 1;
        }
        m2 = a1;
    }
    u32 v2 = At<u8>(m2, 0xA50);
    u64 m11;
    if (v2 == 0) {
        m11 = (u64)self;
    } else {
        u32 v3 = self->mUnk3B7;
        u64 m8;
        if (v3 != 0) {
            RawMemcpy(locC, (u8*)m2 + 0x9B0, 0x38);  // cold
            u32 v4 = At<u32>(m2, 0x9E8);  // cold
            u64 v5 = (u64)(s32)At<u32>(m2, 0x9EC);  // cold
            At<u32>(locC, 0x38) = v4;  // cold
            At<u32>(locC, 0x3C) = (u32)v5;  // cold
            if ((u32)v5 != 0) {  // cold
                RawMemcpy(locC + 0x40, (u8*)m2 + 0x9F0, (v5 + (v5 << 1)) << 4);
            }
            u32 v6 = At<u16>(m2, 0xA50);  // cold
            At<u16>(locC, 0xA0) = (u16)v6;  // cold
            u64 v7 = (u64)(s32)At<u32>(m2, 0xA54);  // cold
            At<u32>(locC, 0xA4) = (u32)v7;  // cold
            if ((u32)v7 != 0) {  // cold
                u64 t2 = v7 << 4;
                RawMemcpy(locC + 0xA8, (u8*)m2 + 0xA58, t2);
            }
            RawMemcpy(locC + 0xE8, (u8*)m2 + 0xA98, 0x2C);  // cold
            u32 v8 = self->mUnk3B4;  // cold
            u32 v9 = self->mUnk3B6;  // cold
            At<u32>(locC, 0x30) = 0;  // cold
            At<u16>(locC, 0x34) = (u16)v8;  // cold
            u32 v10 = At<u32>(locC, 0);  // cold
            At<u8>(locC, 0x36) = (u8)v9;  // cold
            At<u32>(locC, 0) = v10 | 0x810u;  // cold
            At<u64>(locC, 0x28) = 2;  // cold
            At<u64>(locC, 0x20) = 0x100000001;  // cold
            u64 r4 = RenderDrawContext_ApplyStates(m2, locC);  // cold
            m8 = r4;  // cold
        } else {
            m8 = (u64)self;
        }
        m11 = m8;
    }

}
