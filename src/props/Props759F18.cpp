// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct Props759F18 {
    Blob4 mUnk00;  // 0x00
    Blob4 mUnk04;  // 0x04
    Blob4 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob4 mUnk10;  // 0x10
    Blob1 mUnk14;  // 0x14
    Blob1 mUnk15;  // 0x15
};

void ReadProps759F18(Props759F18* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100759F18
void ReadProps759F18(Props759F18* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = in.ReadLong();  // count 500
        u16 size = in.ReadShort();  // count 500
        switch (id) {  // count 500
        case 0x75AF2F5D:
            Fn_ReadProperty(&p->mUnk10, in, scope);  // count 333
            break;  // count 333
        case 0x00C90D3C:
            Fn_ReadBool(&p->mUnk15, in, scope);  // count 111
            break;  // count 111
        case 0x6988D1B4:
            Fn_ReadProperty(&p->mUnk04, in, scope);  // count 37
            break;  // count 37
        case 0xBBD9E4A8:
            Fn_ReadBool(&p->mUnk14, in, scope);  // count 12
            break;  // count 12
        case 0x63219093:
            Fn_ReadProperty(&p->mUnk00, in, scope);  // count 4
            break;  // count 4
        case 0x1AE25CF2:
            Fn_71003628D0(&p->mUnk0C, in, scope);  // count 1
            break;  // count 1
        case 0xC93AB53B:
            Fn_71003628D0(&p->mUnk08, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
