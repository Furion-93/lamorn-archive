// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71012CF420(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71012CF420");
void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");

struct Props12CF220 {
    u8 _00[0x8];
    u8 mProps08[0x2C];  // 0x08
    u8 mProps34[0x8];   // 0x34
    u8 mProps3C[0x8];   // 0x3C
    u8 mProps44[0x8];   // 0x44
    u8 mProps4C[0xC];   // 0x4C
    u8 mUnk58[0x10];    // 0x58
    f32 mUnk68;         // 0x68
    f32 mUnk6C;         // 0x6C
    f32 mUnk70;         // 0x70
};

void ReadProps12CF220(Props12CF220* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71012CF220");

// 0x71012CF220
[[gnu::cold]] void ReadProps12CF220(Props12CF220* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x05C9A009:
            ReadProperties5D78BC(&p->mProps08, in, scope);  // count 1000
            break;  // count 1000
        case 0x42392758:
            ReadProperties450F94(&p->mProps34, in, scope);  // count 1000
            break;  // count 1000
        case 0x6C24EED6:
            ReadProperties450F94(&p->mProps3C, in, scope);  // count 1000
            break;  // count 1000
        case 0x5DF3E9A2:
            ReadProperties450F94(&p->mProps44, in, scope);  // count 1000
            break;  // count 1000
        case 0x176D8387:
            ReadProperties450F94(&p->mProps4C, in, scope);  // count 1000
            break;  // count 1000
        case 0x4C52D1A7:
            Fn_71012CF420(&p->mUnk58, in, scope);  // count 1000
            break;  // count 1000
        case 0xF38F7FF8:
            ReadFloat(&p->mUnk68, in, scope);  // count 1000
            break;  // count 1000
        case 0xA1918464:
            ReadFloat(&p->mUnk6C, in, scope);  // count 1000
            break;  // count 1000
        case 0x6ECBCE7F:
            ReadFloat(&p->mUnk70, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 8
            break;  // count 8
        }
    }
}
