// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71012CF420(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71012CF420");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob12 {
    u8 mData[12];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob44 {
    u8 mData[44];
};

struct Props12CF220 {
    u8 mPadUnk00[0x8];
    Blob44 mUnk08;  // 0x08
    Blob8 mUnk34;  // 0x34
    Blob8 mUnk3C;  // 0x3C
    Blob8 mUnk44;  // 0x44
    Blob12 mUnk4C;  // 0x4C
    Blob16 mUnk58;  // 0x58
    Blob4 mUnk68;  // 0x68
    Blob4 mUnk6C;  // 0x6C
    Blob1 mUnk70;  // 0x70
};

void Fn_71012CF220(Props12CF220* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71012CF220");

// 0x71012CF220
[[gnu::cold]] void Fn_71012CF220(Props12CF220* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x05C9A009:
            Fn_ReadProperties5D78BC(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x42392758:
            Fn_ReadProperties450F94(&p->mUnk34, in, scope);  // count 1000
            break;  // count 1000
        case 0x6C24EED6:
            Fn_ReadProperties450F94(&p->mUnk3C, in, scope);  // count 1000
            break;  // count 1000
        case 0x5DF3E9A2:
            Fn_ReadProperties450F94(&p->mUnk44, in, scope);  // count 1000
            break;  // count 1000
        case 0x176D8387:
            Fn_ReadProperties450F94(&p->mUnk4C, in, scope);  // count 1000
            break;  // count 1000
        case 0x4C52D1A7:
            Fn_71012CF420(&p->mUnk58, in, scope);  // count 1000
            break;  // count 1000
        case 0xF38F7FF8:
            Fn_ReadProperty(&p->mUnk68, in, scope);  // count 1000
            break;  // count 1000
        case 0xA1918464:
            Fn_ReadProperty(&p->mUnk6C, in, scope);  // count 1000
            break;  // count 1000
        case 0x6ECBCE7F:
            Fn_ReadProperty(&p->mUnk70, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 8
            break;  // count 8
        }
    }
}
