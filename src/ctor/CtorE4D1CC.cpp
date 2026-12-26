// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kIdentityPlace[] __asm__("g_71018745F0");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct ObjE4D1CC {
    u8 mPad00[0x16];
    u16 mUnk16;  // 0x16
};

struct RetE4D1CC {
    u8 mPad0[0x18];
};

RetE4D1CC Fn_7100E4D1CC(ObjE4D1CC* self, u32 a1) __asm__("Fn_7100E4D1CC");

// 0x7100E4D1CC
RetE4D1CC Fn_7100E4D1CC(ObjE4D1CC* self, u32 a1) {
    RetE4D1CC ret;
    u64 m2;
    if ((u32)((u32)a1 + 1) == 0) {
        m2 = (u64)kIdentityPlace;
    } else {
        u64 m0;
        if (((u32)a1 & 0xE00000u) != (0x400u << 12)) {
            m0 = (u64)kIdentityPlace;
        } else {
            u32 v0 = self->mUnk16;
            u64 t3 = (u64)&((u64*)(At<u64>((u8*)self + v0, 0x40)))[(u64)(u32)((u32)a1 & 0x3Fu)];
            u64 v2 = At<u64>(t3, 0);
            u32 t4 = (u32)(((u32)a1 >> 6) & 0x3FF);
            u64 t5 = (u64)&((u64*)(v2))[(u64)(u32)t4];
            m0 = t5 + 4;
        }
        m2 = m0;
    }
    RawMemcpy(&ret, m2, 0x28);
    return ret;
}
