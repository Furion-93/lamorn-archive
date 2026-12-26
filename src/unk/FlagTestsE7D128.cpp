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

struct ObjDED050 {
    u8 _00[0xCC];
    u32 mFlags;
    u8 _D0[0x270 - 0xD0];
    u16 mState;
};

bool TestDED050(ObjDED050* self) __asm__("Fn_7100DED050");  // 0x7100DED050

// 0x7100DED050
bool TestDED050(ObjDED050* self) {
    u32 flags = self->mFlags;
    if (!(flags & 0x10)) return false;  // cold
    if (!(self->mState & 0x10)) return false;
    return (flags >> 5) & 1;
}

// the answer to a query: 1 when it asks for bit 1 and the object has the flag, else bit 0 - 1
template <u32 Offset, u32 Mask>
[[gnu::always_inline]] inline u32 AnswerFlag(const u8* object, const u32* query) {
    u32 flag = object[Offset] & Mask;
    asm("" : "+r"(flag) : : "memory");  // the original keeps the mask of the sign bit and reads it first
    u32 q = *query;
    bool asked = (q & 2) != 0;
    u32 rest = (q & 1) - 1;
    return flag == 0 || !asked ? rest : 1;
}

u32 AnswerFlagD6C6C8(void*, const u8* object, void*, const u32* query) __asm__("Fn_7100D6C6C8");
u32 AnswerFlagD6DAD0(void*, const u8* object, void*, const u32* query) __asm__("Fn_7100D6DAD0");

// 0x7100D6C6C8
[[gnu::cold]] u32 AnswerFlagD6C6C8(void*, const u8* object, void*, const u32* query) {
    return AnswerFlag<0x18, 0x80>(object, query);
}

// 0x7100D6DAD0
[[gnu::cold]] u32 AnswerFlagD6DAD0(void*, const u8* object, void*, const u32* query) {
    return AnswerFlag<0x1A, 0x80>(object, query);
}
