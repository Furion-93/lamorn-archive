// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj13770C8;

void Init13770C8(Obj13770C8* self, u8* a1, u64 a2, u8* a3);

// 0x71013770C8
void Init13770C8(Obj13770C8* self, u8* a1, u64 a2, u8* a3) {
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>(t0, 0);
    u64 v1 = At<u64>(v0, 0x20);
    if (v1 != 0) {
        u64 v2 = At<u64>(v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>(v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 m0;
            if (v2 == (v2 + (v3 << 2))) {
                m0 = (u64)kNoParam;
            } else {
                u64 v4 = At<u64>(v1, 0xB0);
                m0 = v4 + (v2 - v2);
            }
            m11 = m0;
        } else {
            u64 m4;
            u64 l0 = v2;
            u64 l1 = v3 << 2;
            for (;;) {
                u64 t8 = l1 - 4;
                u64 nl0 = (u64)l0 + 0x4;
                if (At<u32>(l0, 0) == 0xFB450C40u) {
                    if (l0 == (v2 + (v3 << 2))) {
                        m4 = (u64)kNoParam;
                        break;
                    }
                    m4 = At<u64>(v1, 0xB0) + (l0 - v2);  // cold
                    break;  // cold
                }
                if (l1 != 4) {
                    l0 = nl0;
                    l1 = t8;
                    continue;
                }
                m4 = (u64)kNoParam;
                break;
            }
            m11 = m4;
        }
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, At<u32>(m11, 0), 0xFB450C40u);
        if (!ent0) {
        } else {
            u64 v8 = (u64)ent0;
            u64 t13 = (u64)((u8*)v8) + 0x2309ull;
            if (At<u8>(t13, 0) != 0) {
                u32 v16 = At<u32>(v8, 0xB0);  // cold
                if (!((u32)(v16 + 1) == 0)) {  // cold
                    f32 v18 = At<f32>(v8, 0x104);
                    At<u64>(a3, 0x38) = At<u64>(v8, 0xFC);
                    u32 v19 = At<u8>(a3, 0x44);
                    At<f32>(a3, 0x40) = v18;
                    if (v19 == 0) {
                        At<u8>(a3, 0x44) = 1;
                    }
                }
            }
        }
    }
}
