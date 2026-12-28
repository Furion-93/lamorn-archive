// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

bool EntryContains(u64, u64, void*) __asm__("Fn_71000F43E0");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj128B288 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x18];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x2C];
    u64 mUnk70;  // 0x70
};

bool Fn_710128B288(Obj128B288* self, u64 a1) __asm__("Fn_710128B288");

// 0x710128B288
[[gnu::cold]] bool Fn_710128B288(Obj128B288* self, u64 a1) {
    struct Item {
        u64 mShape;
        u64 mUnk08;
    };
    struct Copy {
        u8 mData[0x30];
        u64 mAt;
        u32 mZ;
        u32 mMove[3];
    };
    Copy* source = At<Copy*>(self->mUnk20, 0x38);
    u8 raw[sizeof(Copy)];
    Copy& copy = *(Copy*)raw;
    RawMemcpy(&copy, (u64)source, 0x30);
    u32 z = source->mZ;
    u64 at = source->mAt;
    copy.mMove[0] = 0;
    copy.mMove[1] = 0;
    copy.mMove[2] = 0;
    copy.mZ = z;
    copy.mAt = at;
    Item* it = (Item*)self->mUnk70;
    for (Item* end = it + (s32)self->mUnk40; it != end; ++it)
        if (EntryContains(a1, it->mShape, &copy))
            return true;
    return false;
}
