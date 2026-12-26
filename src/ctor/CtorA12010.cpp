// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100A120E8(void*, u64, u32) __asm__("Fn_7100A120E8");

struct ObjA12010 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xBD8];
    u32 mUnkC00;  // 0xC00
    u8 mPadC04[0x10];
    u32 mUnkC14;  // 0xC14
    u8 mPadC18[0x158];
    u32 mUnkD70;  // 0xD70
    u8 mPadD74[0x48];
    u32 mUnkDBC;  // 0xDBC
};

u64 InitA12010(ObjA12010* self, u64 a1, u64 a2, u8* a3);

// 0x7100A12010
u64 InitA12010(ObjA12010* self, u64 a1, u64 a2, u8* a3) {
    u32 v0 = self->mUnkDBC;
    u32 v1 = self->mUnkD70;
    if (v1 != 0) {
        if (v1 == 4) {
            u32 v2 = At<u32>(a3, 0x8);
            if ((v2 - 3) < 2) {
                u32 v5 = At<u32>(self->mUnk20, 0x18);
                if (At<u32>(a3, 0x4) == v5) {
                    return (u64)self;
                }
                return Fn_7100A120E8(self, a1, 0);
            }
            if (v2 != 0) {
                return (u64)self;
            }
            u64 v6 = self->mUnk20;
            if (At<u32>(a3, 0x4) != At<u32>(v6, 0x18)) {
                return Fn_7100A120E8(self, a1, 0);
            }
            return Fn_7100A120E8(self, a1, 1);
        }
        if ((v1 - 2) >= 2) {
            return (u64)self;
        }
        self->mUnkDBC = v0 | 0x4000000u;
        return (u64)self;
    }
    if ((u32)(v0 & 0x1C00000u) != 0) {
        return (u64)self;
    }
    u64 v9 = self->mUnk20;
    u32 v10 = At<u32>(a3, 0x4);
    if (v10 == At<u32>(v9, 0x18)) {
        return Fn_7100A120E8(self, a1, 1);
    }
    if ((At<u32>(a3, 0x8) - 1) <= 1) {
        u32 v13 = self->mUnkC00;
        if (v13 != 0x1344B4AAu) {
            self->mUnkDBC = v0 | 0x2000000u;
            return (u64)self;
        }
        if (((v0 >> 0) & 1) != 0) {
            self->mUnkDBC = v0 | 0x2000000u;
            return (u64)self;
        }
        u32 v14 = self->mUnkC14;
        if (v14 != 0x1344B4AAu) {
            self->mUnkDBC = v0 | 0x2000000u;
            return (u64)self;
        }
        return Fn_7100A120E8(self, a1, 1);
    }
    return (u64)self;
}
