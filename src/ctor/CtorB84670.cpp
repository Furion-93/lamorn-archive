// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100588578(u64) __asm__("Fn_7100588578");

struct ObjB84670;

u32 GetB84670(ObjB84670* self, u64 a1, f32 f0);

// 0x7100B84670
u32 GetB84670(ObjB84670* self, u64 a1, f32 f0) {
    if ((u64)a1 == 0) {
        return 1;  // cold
    } else {
        u64 t0 = (u64)((u64)a1 << 4);
        u32 m0;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = (u64)self;
        u64 e3 = (u64)((u8*)l2 + t0);
        for (;;) {
            u8* t1 = (u8*)__atomic_load_n((u64*)(At<u8*>(l2, 0) + 0x38), __ATOMIC_ACQUIRE);
            if (t1 == 0) {
                m0 = 0;
                break;
            } else {
                if (At<u64>(t1, 0) == 0) {
                    m0 = 0;
                    break;
                } else {
                    u8* r0 = (u8*)Fn_7100588578(l2);
                    u64 v3 = At<u64>(At<u8*>(r0, 0x8), 0x50);
                    u64 r1 = ((u64 (*)(u64))(At<u64>(At<u8*>(v3, 0), 0x10)))(v3);
                    if ((((u32)r1 >> 0) & 1) == 0) {
                        m0 = 0;
                        break;
                    } else {
                        if ((u8*)l2 + 0x10 != (u8*)e3) {
                            l0 = 0.0f;  // cold
                            l1 = r1;  // cold
                            l2 = (u64)((u64)l2 + 0x10);  // cold
                            continue;  // cold
                        } else {
                            m0 = 1;
                            break;
                        }
                    }
                }
            }
        }
        return m0;
    }
}
