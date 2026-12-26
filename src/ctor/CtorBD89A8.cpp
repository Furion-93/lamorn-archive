// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 G_7100F1FC64[] __asm__("g_7100F1FC64");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kNoParam[] __asm__("g_71013CE3C0");
extern u8 Vtable_71017D1718[] __asm__("g_71017D1718");
void RemoveRegistryEntry(void*, void*) __asm__("Fn_71001C2404");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjBD89A8 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
};

u64 InitBD89A8(ObjBD89A8* self, u64 a1);

// 0x7100BD89A8
u64 InitBD89A8(ObjBD89A8* self, u64 a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x90);
    RemoveRegistryEntry((u8*)v1 + 0x4C0, (u8*)self + 0x40);
    u64 v2 = At<u64>((void*)v0, 0xF0);
    u64 v3 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m9;
    if ((u32)v3 == 0) {
        u64 t0 = (u64)(v2 + (v3 << 2));
        u64 m0 = v2 == t0 ? (u64)kNoParam : At<u64>((void*)v0, 0xB0) + (v2 - v2);
        m9 = m0;
    } else {
        u64 m3;
        u64 l0 = v2;
        u64 l1 = v3 << 2;
        for (;;) {
            u32 v5 = At<u32>((void*)l0, 0);
            if (v5 == 0x21C57D2Bu) {
                u64 t4 = (u64)&((f32*)(v2))[v3];
                if (l0 == t4) {
                    m3 = (u64)kNoParam;  // warm 1
                    break;
                }
                m3 = At<u64>((void*)v0, 0xB0) + (l0 - v2);
                break;
            }
            u64 t7 = l1 - 4;
            if (l1 == 4) {
                m3 = (u64)kNoParam;
                break;
            }
            l0 = (u64)((u64)l0 + 0x4);
            l1 = t7;
        }
        m9 = m3;
    }
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, At<u32>((void*)m9, 0), 0x21C57D2Bu);
    if (ent0) {
        u64 v8 = (u64)ent0;
        u64 r2 = AllocTagged(0x40, kAllocTag, 0);
        At<void*>((void*)r2, 0) = Vtable_71017D1718;
        At<u64>((void*)r2, 0x8) = 0;
        At<u64>((void*)r2, 0x10) = 0;
        At<void*>((void*)r2, 0x18) = self;
        At<void*>((void*)r2, 0x20) = G_7100F1FC64;
        At<u64>((void*)r2, 0x28) = 0;
        At<u64>((void*)r2, 0x30) = 0;
        At<void*>((void*)r2, 0x38) = (u8*)v8 + 0x1D0;
        u64 v13 = At<u64>((void*)v8, 0x1D8);
        At<u64>((void*)r2, 0x8) = v13;
        At<u64>((void*)r2, 0x10) = 0;
        if (v13 != 0) {
            At<u64>((void*)v13, 0x10) = r2;  // warm 2
        }
        At<void*>((void*)v8, 0x1E0) = (u8*)At<u64>((void*)v8, 0x1E0) + 0x1;
        if (At<u64>((void*)v8, 0x1D0) == 0) {
            At<u64>((void*)v8, 0x1D0) = r2;  // cold
        }
        if (!((u8*)v13 != (u8*)At<u64>((void*)v8, 0x1D8))) {
            At<u64>((void*)v8, 0x1D8) = r2;
        }
        u64 v17 = self->mUnk80;
        if (v17 != r2) {
            self->mUnk80 = r2;  // warm 3
            if (v17 != 0) {  // warm 3
                ((void (*)(u64))(At<u64>((void*)At<u64>((void*)v17, 0), 0x8)))(v17);  // warm 3
            }
        }
    }
    u64 v20 = self->mUnk48;
    if (v20 == 0) {
        return v20;  // warm 4
    }
    u32 v21 = (u32)self->mUnk1C;
    u32 t12 = (u32)(v21 & 0xF8u);
    u64 v22 = At<u64>((void*)v20, 0);
    u32 t13 = (u32)((t12 == 0xD8u) ? 1 : 0);
    u64 v23 = At<u64>((void*)v22, 0x10);
    return ((u64 (*)(u64, void*, u64, u64))v23)(v20, (u8*)self + 0x40, (u64)t13, v23);
}
