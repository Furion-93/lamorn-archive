// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u32 IsInputHeld(void*, u64, void*, u64) __asm__("Fn_71000592D0");
u64 GetHashVal43BB0(u64) __asm__("_Z15GetHashVal43BB0j");

struct ObjCAE320;

u32 GetCAE320(ObjCAE320* self, u8* a1);

// 0x7100CAE320
u32 GetCAE320(ObjCAE320* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m9;
    if ((u32)v1 == 0) {
        u64 m0;  // cold
        if (v0 == (v0 + (v1 << 2))) {  // cold
            m0 = (u64)kNoParam;
        } else {  // cold
            m0 = At<u64>(a1, 0xB0) + (v0 - v0);
        }
        m9 = m0;  // cold
    } else {
        u64 m3;
        u64 l0 = v0;
        u64 l1 = v1 << 2;
        for (;;) {
            u32 v3 = At<u32>(l0, 0);
            if (v3 == 0x387CD84Eu) {
                u64 t4 = (u64)&((f32*)(v0))[v1];  // cold
                if (l0 == t4) {  // cold
                    m3 = (u64)kNoParam;
                    break;
                } else {  // cold
                    m3 = At<u64>(a1, 0xB0) + (l0 - v0);
                    break;
                }
            } else {
                u64 t7 = l1 - 4;
                if (l1 == 4) {
                    m3 = (u64)kNoParam;
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t7;
            }
        }
        m9 = m3;
    }
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)self, At<u32>(m9, 0), 0x387CD84Eu);
    if (!ent0) {
        u64 r2 = GetHashVal43BB0(0xE);
        return IsInputHeld((u8*)self + 0x6F0310, r2, (u8*)self + 0x6F0480, 1);
    } else {
        if (At<u8>((u64)ent0, 0x1B4) != 0) {  // warm 1
            return 0;  // warm 1
        } else {  // warm 1
            u64 r14 = GetHashVal43BB0(0xE);  // warm 1
            return IsInputHeld((u8*)self + 0x6F0310, r14, (u8*)self + 0x6F0480, 1);  // warm 1
        }
    }
}
