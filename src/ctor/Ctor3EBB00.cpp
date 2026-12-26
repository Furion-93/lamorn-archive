// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj3EBB00 {
    u8 mPad00[0xC0];
    u64 mUnkC0;  // 0xC0
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    u64 mUnkD0;  // 0xD0
};

u64 Fn_71003EBB00(Obj3EBB00* self, u32 a1) __asm__("Fn_71003EBB00");

// 0x71003EBB00
u64 Fn_71003EBB00(Obj3EBB00* self, u32 a1) {
    u32 v0 = self->mUnkC8;
    if (v0 <= (u32)a1) {
        return 0;
    }
    u64 v1 = self->mUnkD0;
    u64 t0 = v1 + (u64)(u32)a1 * (u64)(u32)0x538u;
    u64 v2 = self->mUnkC0;
    u32 v3 = At<u8>(t0, 0x18);
    if (v3 == 0xFFu) {
        if (At<u32>(v2, 0x10) == 0) {  // cold
            return 0;
        }  // cold
        u64 t1 = (u64)(At<u8*>(v2, 0x18)) + (0 << 3);
        return At<u64>(At<u64>(t1, 0), 0x1588);
    }
    u64 v8 = At<u64>(v2, 0x18);
    u64 v9 = (u64)(s32)At<u32>(v2, 0x10);
    u64 t2 = v8 + (v9 << 3);
    u64 m6;
    if ((s32)(u32)v9 < (s32)1) {
        m6 = v8;
    } else {
        u64 m0;
        u64 l0 = v8;
        u64 l1 = v9 & 0x1FFFFFFFFFFFFFFFull;
        for (;;) {
            u64 t4 = l1 >> 1;
            u64 t7 = l0 + (t4 << 3);
            u64 t8 = (u64)(At<u8*>(t7, 0)) + 0x1598ull;
            u32 v11 = At<u8>(t8, 0);
            u64 t9 = (v11 < v3) ? (l1 + (0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1))) : t4;
            u64 t10 = (u64)((v11 < v3) ? (u64)((u8*)t7 + 0x8) : l0);
            if ((s64)t9 > (s64)0) {
                l0 = t10;
                l1 = t9;
                continue;
            }
            m0 = t10;
            break;
        }
        m6 = m0;
    }
    if (t2 == m6) {
        return 0;
    }
    u64 t11 = (u64)(At<u8*>(m6, 0)) + 0x1598ull;  // warm 1
    u32 v13 = At<u8>(t11, 0);  // warm 1
    if (v13 <= v3) {  // warm 1
        u64 t13 = (s64)(m6 - v8) >> 3;  // warm 1
        u64 t14 = (u64)((u8*)v8) + (t13 << 3);  // warm 1
        return At<u64>(At<u64>(t14, 0), 0x1588);  // warm 1
    }  // warm 1
    return 0;  // warm 1
}
