// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void RemoveRegistryEntry(void*, void*) __asm__("Fn_71001C2404");

struct ObjBD3B54 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x3C];
    u32 mUnkC0;  // 0xC0
    u32 mUnkC4;  // 0xC4
    u8 mUnkC8;  // 0xC8
};

u64 GetBD3B54(ObjBD3B54* self);

// 0x7100BD3B54
u64 GetBD3B54(ObjBD3B54* self) {
    u32 v0 = self->mUnk80;
    if (!(v0 > 5)) {
        void* m0;
        switch (v0) {
        case 0:
            {
                m0 = At<u8*>(self->mUnk20, 0x90) + 0x1C0;
            }
            break;
        case 2:
            {
                m0 = At<u8*>(self->mUnk20, 0x90) + 0x3C0;
            }
            break;
        case 5:
            {
                m0 = At<u8*>(self->mUnk20, 0x90) + 0x7C0;
            }
            break;
        case 4:
            {
                m0 = At<u8*>(self->mUnk20, 0x90) + 0x6C0;
            }
            break;
        case 1:
            {
                m0 = At<u8*>(self->mUnk20, 0x90) + 0x2C0;
            }
            break;
        case 3:
            {
                m0 = At<u8*>(self->mUnk20, 0x90) + 0x4C0;
            }
            break;
        }
        RemoveRegistryEntry(m0, (u8*)self + 0x40);
    }
    u32 t0 = self->mUnk1C & 0xF8u;
    u32 v14 = self->mUnkC8;
    u32 v15 = self->mUnkC0;
    u32 m8;
    if ((t0 == 0xD8u && v14 != 0) ? (u32)(v15 + 1) != 0 : 0) {
        u32 v16 = self->mUnkC4;
        u32 t1 = (u32)(((u32)(v16 + 1) != 0) ? 1 : 0);
        m8 = t1;
    } else {
        m8 = 0;
    }
    u64 v17 = self->mUnk48;
    if (v17 == 0) {
        return v17;
    }
    u64 v19 = At<u64>(At<u64>(v17, 0), 0x10);
    return ((u64 (*)(u64, void*, u32, u64))v19)(v17, (u8*)self + 0x40, (u64)m8, v19);
}
