// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u32 Fn_7100244684(u64, u64) __asm__("Fn_7100244684");

struct ObjCFE544;

u32 GetCFE544(ObjCFE544* self, u64 a1, u8* a2);

// 0x7100CFE544
u32 GetCFE544(ObjCFE544* self, u64 a1, u8* a2) {
    u64 r0 = ((u64 (*)(void*))VtableEntry(a2, 0x20))(a2);
    if (r0 == 0) {
        return 0;  // cold
    } else {
        u64 v2 = At<u64>(r0, 0);
        if (v2 == 0) {
            return 0;  // cold
        } else {
            u64 v3 = At<u64>(v2, 0xF0);
            u64 v4 = (u64)(s32)At<u32>(v2, 0xE8);
            u8* m11;
            if ((u32)v4 == 0) {
                u8* m0;  // cold
                if (v3 == (v3 + (v4 << 2))) {  // cold
                    m0 = (u8*)((u64)kNoParam);  // cold
                } else {
                    m0 = (u8*)(At<u64>(v2, 0xB0) + (v3 - v3));
                }
                m11 = m0;  // cold
            } else {
                u8* m4;  // warm 300
                u8* l0 = (u8*)(v3);  // warm 300
                u64 l1 = v4 << 2;  // warm 300
                for (;;) {  // warm 300
                    u64 t7 = l1 - 4;
                    u8* nl0 = l0 + 0x4;
                    if (At<u32>(l0, 0) == 0xF6B8017Fu) {
                        if ((u64)l0 == (v3 + (v4 << 2))) {
                            m4 = (u8*)((u64)kNoParam);  // cold
                            break;
                        } else {
                            m4 = (u8*)(At<u64>(v2, 0xB0) + ((u64)l0 - v3));
                            break;
                        }
                    } else {
                        if (l1 == 4) {
                            m4 = (u8*)((u64)kNoParam);
                            break;
                        }
                        l0 = nl0;
                        l1 = t7;
                    }
                }
                m11 = m4;  // warm 300
            }
            EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, At<u32>(m11, 0), 0xF6B8017Fu);
            if (!ent0) {
                return 0;  // cold
            } else {
                return Fn_7100244684((u64)ent0, a1);
            }
        }
    }
}
