// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100AC7B44(u64, u64) __asm__("Fn_7100AC7B44");
u64 Fn_7100B05CB0(u64, u64, void*) __asm__("Fn_7100B05CB0");
u64 Fn_7100B05CBC(u64) __asm__("Fn_7100B05CBC");
u64 Fn_7100B05D04(u64, u64) __asm__("Fn_7100B05D04");

struct ObjB05BD4 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u32 GetB05BD4(ObjB05BD4* self, u64 a1, u8* a2);

// 0x7100B05BD4
u32 GetB05BD4(ObjB05BD4* self, u64 a1, u8* a2) {  // hot
    u64 r0 = ((u64 (*)(void*))VtableEntry(a2, 0x10))(a2);  // count 1001
    u64 r1 = Fn_7100AC7B44(r0, a1);  // count 1001
    u64 m14;  // count 1001
    if (r1 == 0) {  // count 1001
        m14 = r1;
    } else {
        u64 r2 = Fn_7100B05CB0(r1, a1, ((u8*)self->mUnk08) + 0x8);  // count 801
        u64 m8;  // count 801
        if (r2 == 0) {  // count 801
            m8 = r2;
        } else {
            u64 r3 = Fn_7100B05D04(r2, a1);  // count 641
            u64 r4 = Fn_7100B05CBC(r3);  // count 641
            u64 m3;  // count 641
            if (r4 == 0) {  // count 641
                m3 = r4;
            } else {
                u64 v3 = self->mUnk08;  // count 513
                u32 v4 = At<u32>(v3, 0x1C);  // count 513
                u32 m1;  // count 513
                if (v4 > 5) {  // count 513
                    m1 = 0;
                } else {
                    u32 v5 = At<u32>(r4, 0x50);
                    u32 v6 = At<u32>(v3, 0x20);
                    u32 m0;
                    switch (v4) {
                    case 3:
                        {
                            u32 t0 = (u32)(((s32)v5 >= (s32)v6) ? 1 : 0);  // count 328
                            m0 = t0;  // count 328
                        }
                        break;
                    case 0:
                        {
                            m0 = v5 == v6;  // count 210
                        }
                        break;
                    case 2:
                        {
                            u32 t2 = (u32)(((s32)v5 > (s32)v6) ? 1 : 0);  // count 168
                            m0 = t2;  // count 168
                        }
                        break;
                    case 5:
                        {
                            u32 t3 = (u32)(((s32)v5 <= (s32)v6) ? 1 : 0);  // count 135
                            m0 = t3;  // count 135
                        }
                        break;
                    case 1:
                        {
                            m0 = v5 != v6;  // count 108
                        }
                        break;
                    case 4:
                        {
                            u32 t5 = (u32)(((s32)v5 < (s32)v6) ? 1 : 0);  // count 86
                            m0 = t5;  // count 86
                        }
                        break;
                    default:
                        __builtin_unreachable();
                    }
                    m1 = m0;
                }
                m3 = (u64)m1;
            }
            m8 = m3;
        }
        m14 = m8;
    }
    return m14;  // count 328
}
