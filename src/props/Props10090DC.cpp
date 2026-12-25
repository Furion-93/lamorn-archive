// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_71007B6390(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007B6390");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob32 {
    u8 mData[32];
};

struct Props10090DC {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob4 mUnk28;  // 0x28
    Blob4 mUnk2C;  // 0x2C
    Blob4 mUnk30;  // 0x30
    Blob4 mUnk34;  // 0x34
    Blob1 mUnk38;  // 0x38
};

void Fn_71010090DC(Props10090DC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010090DC");

// 0x71010090DC
[[gnu::cold]] void Fn_71010090DC(Props10090DC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xF45E20CD:
            Fn_71007B6390(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0xE8D470BE:
            Fn_71003628D0(&p->mUnk28, in, scope);  // count 10000
            break;  // count 10000
        case 0xFBA49457:
            Fn_71003628D0(&p->mUnk2C, in, scope);  // count 10000
            break;  // count 10000
        case 0xD10CD5AA:
            Fn_ReadProperty(&p->mUnk30, in, scope);  // count 10000
            break;  // count 10000
        case 0x7F5566F8:
            Fn_ReadProperty(&p->mUnk34, in, scope);  // count 10000
            break;  // count 10000
        case 0xC566A747:
            Fn_ReadBool(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
