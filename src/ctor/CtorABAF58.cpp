// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Lookup(u64) __asm__("Fn_7100763F90");
u32 Fn_710096125C(u64) __asm__("Fn_710096125C");
u64 Fn_7100ABB00C(u64, u64) __asm__("Fn_7100ABB00C");

struct ObjABAF58 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u64 GetABAF58(ObjABAF58* self, u64 a1, u64 a2);

// 0x7100ABAF58
u64 GetABAF58(ObjABAF58* self, u64 a1, u64 a2) {
    u64 r0 = Lookup(a2);
    u64 m14;
    if (r0 == 0) {
        m14 = r0;
    } else {
        u64 r1 = Fn_7100ABB00C(r0, a1);
        u64 m7;
        if (r1 == 0) {
            m7 = r1;
        } else {
            u32 r2 = Fn_710096125C(r1);
            u64 v0 = self->mUnk08;
            u32 v1 = At<u32>(v0, 0x8);
            u32 m1;
            if (v1 > 5) {
                m1 = 0;
            } else {
                u32 v2 = At<u32>(v0, 0xC);
                u32 m0;
                switch (v1) {
                case 3:
                    {
                        u32 t0 = (u32)(((s32)r2 >= (s32)v2) ? 1 : 0);
                        m0 = t0;
                    }
                    break;
                case 0:
                    {
                        m0 = r2 == v2;
                    }
                    break;
                case 2:
                    {
                        u32 t2 = (u32)(((s32)r2 > (s32)v2) ? 1 : 0);
                        m0 = t2;
                    }
                    break;
                case 5:
                    {
                        u32 t3 = (u32)(((s32)r2 <= (s32)v2) ? 1 : 0);
                        m0 = t3;
                    }
                    break;
                case 1:
                    {
                        m0 = r2 != v2;
                    }
                    break;
                case 4:
                    {
                        u32 t5 = (u32)(((s32)r2 < (s32)v2) ? 1 : 0);
                        m0 = t5;
                    }
                    break;
                }
                m1 = m0;
            }
            m7 = (u64)m1;
        }
        m14 = m7;
    }
    return m14;
}
