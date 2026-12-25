// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadProps6F26F4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps6F26F4P11Props6F26F4R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob40 {
    u8 mData[40];
};
struct Blob264 {
    u8 mData[264];
};

struct Props6F24D8 {
    u8 mPadUnk00[0x8];
    Blob40 mUnk08;  // 0x08
    Blob20 mUnk30;  // 0x30
    u8 mPadUnk44[0x4];
    Blob264 mUnk48;  // 0x48
    Blob8 mUnk150;  // 0x150
    Blob8 mUnk158;  // 0x158
    Blob4 mUnk160;  // 0x160
    Blob1 mUnk164;  // 0x164
    Blob1 mUnk165;  // 0x165
    Blob1 mUnk166;  // 0x166
    Blob1 mUnk167;  // 0x167
};

void Fn_71006F24D8(Props6F24D8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F24D8");

// 0x71006F24D8
[[gnu::cold]] void Fn_71006F24D8(Props6F24D8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 9505
        u16 size = in.ReadShort();  // count 9505
        switch (id) {  // count 9505
        case 0x00732D93:
            Fn_71003628D0(&p->mUnk160, in, scope);  // count 1
            break;  // count 1
        case 0x353D5AA4:
            {
                Blob20 tmp;  // count 41
                Fn_ReadIdGuid16D604(&tmp, in);  // count 41
                p->mUnk30 = tmp;  // count 41
            }
            break;  // count 41
        case 0x3FA41FD4:
            Fn_ReadProperties450F94(&p->mUnk158, in, scope);  // count 4
            break;  // count 4
        case 0xFAA7EDC3:
            Fn_ReadProps6F26F4(&p->mUnk08, in, scope);  // count 3333
            break;  // count 3333
        case 0x4FF107C8:
            Fn_ReadBool(&p->mUnk167, in, scope);  // count 1
            break;  // count 1
        case 0x6531369E:
            Fn_ReadBool(&p->mUnk164, in, scope);  // count 1
            break;  // count 1
        case 0x6CD390C3:
            Fn_ReadProperties450F94(&p->mUnk150, in, scope);  // count 1
            break;  // count 1
        case 0x6E4B50C3:
            Fn_ReadBool(&p->mUnk166, in, scope);  // count 123
            break;  // count 123
        case 0xF300B308:
            Fn_710034D318(&p->mUnk48, in, *(void* const*)&scope);  // count 4000
            break;  // count 4000
        case 0x4EEC05E1:
            Fn_ReadBool(&p->mUnk165, in, scope);  // count 2000
            break;  // count 2000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
