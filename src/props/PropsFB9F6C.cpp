// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadArrayFBA190(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FBA190");
u32 ReadEnum1032860(CInputStream& in) __asm__("Fn_7101032860");

struct PropsFB9F6C {
    u8 _00[0x8];
    u8 mArray08[0x20];  // 0x08
    u32 mEnum28;        // 0x28
    u32 mUnk2C;         // 0x2C
    u32 mUnk30;         // 0x30
    u32 mUnk34;         // 0x34
    u32 mUnk38;         // 0x38
    f32 mUnk3C;         // 0x3C
    f32 mUnk40;         // 0x40
    bool mUnk44;        // 0x44
    bool mUnk45;        // 0x45
};

void ReadPropsFB9F6C(PropsFB9F6C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FB9F6C");

// 0x7100FB9F6C
[[gnu::cold]] void ReadPropsFB9F6C(PropsFB9F6C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x10F80119:
            ReadArrayFBA190(&p->mArray08, in, scope);  // count 10000
            break;  // count 10000
        case 0x02F861DD:
            ReadLongValue(&p->mUnk2C, in, scope);  // count 10000
            break;  // count 10000
        case 0xC3E7A209:
            ReadLongValue(&p->mUnk30, in, scope);  // count 10000
            break;  // count 10000
        case 0x33763246:
            ReadLongValue(&p->mUnk34, in, scope);  // count 10000
            break;  // count 10000
        case 0x60B62A62:
            ReadLongValue(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        case 0xE179BB1F:
            ReadFloat(&p->mUnk3C, in, scope);  // count 10000
            break;  // count 10000
        case 0x813442ED:
            p->mEnum28 = ReadEnum1032860(in);  // count 10000
            break;  // count 10000
        case 0x18E5C5A2:
            ReadFloat(&p->mUnk40, in, scope);  // count 10000
            break;  // count 10000
        case 0xCE4946FB:
            ReadBool(&p->mUnk44, in, scope);  // count 10000
            break;  // count 10000
        case 0x6E3D6706:
            ReadBool(&p->mUnk45, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 2000
            break;  // count 2000
        }
    }
}
