// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_7100192660(void*, void*) __asm__("Fn_7100192660");
void Fn_710019275C(u64, void*) __asm__("Fn_710019275C");

struct Obj192548 {
    u8 mPad00[0x3D4];
    u32 mUnk3D4;  // 0x3D4
    u8 mPad3D8[0x88C];
    u8 mUnkC64;  // 0xC64
};

u64 Init192548(Obj192548* self, u8* a1);

// 0x7100192548
u64 Init192548(Obj192548* self, u8* a1) {
    self->mUnkC64 = 0;
    self->mUnk3D4 = 0;
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v1 = At<u64>(At<u64>(t0, 0), 0x20);
    if (v1 != 0) {
        u64 v2 = At<u64>(v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>(v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 m0;  // cold
            if (v2 == (v2 + (v3 << 2))) {  // cold
                m0 = (u64)kNoParam;  // cold
            } else {
                m0 = At<u64>(v1, 0xB0) + (v2 - v2);
            }
            m11 = m0;  // cold
        } else {
            u64 m4;
            u64 l0 = v2;
            u64 l1 = v3 << 2;
            for (;;) {
                u32 v5 = At<u32>(l0, 0);
                if (v5 == 0x97E16E10u) {
                    u64 t5 = (u64)&((f32*)(v2))[v3];  // cold
                    if (l0 == t5) {  // cold
                        m4 = (u64)kNoParam;  // cold
                        break;
                    } else {
                        m4 = At<u64>(v1, 0xB0) + (l0 - v2);
                        break;
                    }
                } else {
                    u64 t8 = l1 - 4;
                    if (l1 == 4) {
                        m4 = (u64)kNoParam;
                        break;
                    }
                    l0 = (u64)l0 + 0x4;  // warm 300
                    l1 = t8;  // warm 300
                }
            }
            m11 = m4;
        }
        EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, At<u32>(m11, 0), 0x97E16E10u);
        if (ent0) {
            Fn_710019275C((u64)ent0, a1);
        }
    }
    return Fn_7100192660(self, a1);
}
