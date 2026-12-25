#include "types.h"

bool TestFlagsE7D128(void* self, u32 flags) __asm__("Fn_7100E7D128");  // 0x7100E7D128

// 0x7100E7D128
bool TestFlagsE7D128(void* self, u32 flags) {
    if (flags & 8) return true;
    if (flags & 2) return !(flags & 4);
    return false;
}

struct ObjE08400 {
    u8 _00[0xCC];
    u32 mFlags;
    u8 _D0[0x210 - 0xD0];
    u8 mState;
};

bool TestE08400(ObjE08400* self) __asm__("Fn_7100E08400");  // 0x7100E08400

// 0x7100E08400
bool TestE08400(ObjE08400* self) {
    u32 flags = self->mFlags;
    if (!(flags & 0x10)) return false;  // cold
    if (!(self->mState & 0x10)) return false;
    return (flags >> 5) & 1;
}

struct ObjE1FFF4 {
    u8 _00[0xCC];
    u32 mFlags;
    u8 _D0[0x558 - 0xD0];
    u16 mState;
};

bool TestE1FFF4(ObjE1FFF4* self) __asm__("Fn_7100E1FFF4");  // 0x7100E1FFF4

// 0x7100E1FFF4
bool TestE1FFF4(ObjE1FFF4* self) {
    u32 flags = self->mFlags;
    if (!(flags & 0x10)) return false;  // cold
    if (!(self->mState & 0x40)) return false;
    return (flags >> 5) & 1;
}
