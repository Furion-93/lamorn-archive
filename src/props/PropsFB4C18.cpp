// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps4B0F58(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004B0F58");
void Fn_710076EAF0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710076EAF0");

struct PropsFB4C18 {
    u8 _00[0x8];
    u8 mUnk08[0x10];    // 0x08
    u8 mProps18[0x30];  // 0x18
    u32 mUnk48;         // 0x48
    u32 mUnk4C;         // 0x4C
    u32 mUnk50;         // 0x50
    f32 mUnk54;         // 0x54
    f32 mUnk58;         // 0x58
    f32 mUnk5C;         // 0x5C
    bool mUnk60;        // 0x60
    bool mUnk61;        // 0x61
    bool mUnk62;        // 0x62
    bool mUnk63;        // 0x63
};

void ReadPropsFB4C18(PropsFB4C18* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FB4C18");

// 0x7100FB4C18
[[gnu::cold]] void ReadPropsFB4C18(PropsFB4C18* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 64
        u16 size = in.ReadShort();  // count 64
        switch (id) {  // count 64
        case 0x3AAD6029:
            Fn_710076EAF0(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x14F4AE3A:
            ReadProps4B0F58(&p->mProps18, in, scope);  // count 1000
            break;  // count 1000
        case 0x740060A8:
            ReadLongValue(&p->mUnk48, in, scope);  // count 1000
            break;  // count 1000
        case 0xAC5A2D54:
            ReadLongValue(&p->mUnk4C, in, scope);  // count 1000
            break;  // count 1000
        case 0x34F0861C:
            ReadLongValue(&p->mUnk50, in, scope);  // count 1000
            break;  // count 1000
        case 0xAE977761:
            ReadFloat(&p->mUnk54, in, scope);  // count 1000
            break;  // count 1000
        case 0xC16C61A6:
            ReadFloat(&p->mUnk58, in, scope);  // count 1000
            break;  // count 1000
        case 0xAE0E3FA0:
            ReadFloat(&p->mUnk5C, in, scope);  // count 1000
            break;  // count 1000
        case 0x2617B102:
            ReadBool(&p->mUnk60, in, scope);  // count 1000
            break;  // count 1000
        case 0x7F2F2804:
            ReadBool(&p->mUnk61, in, scope);  // count 1000
            break;  // count 1000
        case 0xFCE9BC2B:
            ReadBool(&p->mUnk62, in, scope);  // count 1000
            break;  // count 1000
        case 0x96BC8D87:
            ReadBool(&p->mUnk63, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1000
            break;  // count 1000
        }
    }
}
