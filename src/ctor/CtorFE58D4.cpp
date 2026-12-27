// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7101030598(void*, u64, u64) __asm__("Fn_7101030598");
u64 InitFE5968(void*, u64, void*) __asm__("_Z10InitFE5968P9ObjFE5968mPh");

struct ObjFE58D4 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x33];
    u8 mUnk50;  // 0x50
    u8 mUnk51;  // 0x51
    u8 mUnk52;  // 0x52
    u8 mUnk53;  // 0x53
    u8 mUnk54;  // 0x54
    u8 mPad55[0x3];
    u32 mUnk58;  // 0x58
};

u64 InitFE58D4(ObjFE58D4* self, u64 a1, u64 a2);

// 0x7100FE58D4
u64 InitFE58D4(ObjFE58D4* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x10];
    u64 r0 = Fn_7101030598((u8*)self + 0x38, a1, (u64)((u64)a2 & 0xFFFFFFFFull));
    u32 v0 = self->mUnk1C;
    u32 v1 = self->mUnk50;
    u64 m10;
    if ((v0 & 0xF8u) != 0xD8u || v1 == 0) {
        m10 = r0;
    } else {
        u64 m4;
        u32 v2 = self->mUnk53;
        if ((u64)(u32)(self->mUnk53) == 0xFFull) {
            m4 = r0;
        } else {
            u32 v4 = self->mUnk51;
            u32 v3 = self->mUnk52;
            u64 t2 = (u64)v2 << 8;
            u32 v5 = self->mUnk54;
            u64 t3 = (u32)v3 << 16;
            u32 v6 = self->mUnk58;
            u64 t5 = (u64)(t3 | ((u64)v4 << 24));
            u64 t4 = (u64)(t2 | ((u64)v6 << 32));
            u64 t6 = t5 | (u64)v5;
            u64 t7 = (u64)((t6 & ~((u64)0xFF << 8)) | (((u64)v2 & 0xFF) << 8));
            At<u64>(frame, 0) = t4;
            At<u64>(frame, 0x8) = t7;
            u64 r1 = InitFE5968(self, a1, frame);
            m4 = r1;
        }
        m10 = m4;
    }
    return m10;
}
