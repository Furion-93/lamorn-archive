// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
u32 ReadEnum801110(CInputStream& in) __asm__("Fn_7100801110");
void ReadProps801150(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps801150P11Props801150R12CInputStreamRK14LooseDataScope");

struct Props800EAC {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    u8 _14[0x4];
    u8 mUnk18[0x30];    // 0x18
    u8 mProps48[0x4];   // 0x48
    u32 mEnum4C;        // 0x4C
    f32 mUnk50;         // 0x50
    f32 mUnk54;         // 0x54
    f32 mUnk58;         // 0x58
    bool mUnk5C;        // 0x5C
    bool mUnk5D;        // 0x5D
    bool mUnk5E;        // 0x5E
    bool mUnk5F;        // 0x5F
    bool mUnk60;        // 0x60
    bool mUnk61;        // 0x61
};

void ReadProps800EAC(Props800EAC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100800EAC");

// 0x7100800EAC
[[gnu::cold]] void ReadProps800EAC(Props800EAC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x0EC0BC2C:
            ReadFloat(&p->mUnk54, in, scope);  // count 32
            break;  // count 32
        case 0x3A5E0515:
            ReadFloat(&p->mUnk50, in, scope);  // count 2
            break;  // count 2
        case 0x62D0E5CC:
            ReadFloat(&p->mUnk58, in, scope);  // count 2
            break;  // count 2
        case 0x96E0FA82:
            ReadBool(&p->mUnk5F, in, scope);  // count 4
            break;  // count 4
        case 0x6C314DFE:
            ReadBool(&p->mUnk5E, in, scope);  // cold
            break;  // cold
        case 0x6F205448:
            Fn_71004C7AD8(&p->mUnk18, in, scope);
            break;
        case 0x93ED840A:
            p->mEnum4C = ReadEnum801110(in);  // count 370
            break;  // count 370
        case 0xBD2A15A5:
            ReadBool(&p->mUnk5D, in, scope);  // count 123
            break;  // count 123
        case 0xB86CA24D:
            {
                StreamVec3 tmp;  // count 32
                ReadVec3(&tmp, in);  // count 32
                p->mUnk08.CopyFrom(tmp);  // count 32
            }
            break;  // count 32
        case 0xCCF48572:
            ReadBool(&p->mUnk61, in, scope);  // cold
            break;  // cold
        case 0xD0D8FCC9:
            ReadBool(&p->mUnk5C, in, scope);  // count 1
            break;  // count 1
        case 0xE7D52395:
            ReadProps801150(&p->mProps48, in, scope);
            break;
        case 0xF646A74C:
            ReadBool(&p->mUnk60, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
