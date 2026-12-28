// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");

struct Props8F4284 {
    u8 _00[0x8];
    u8 mProps08[0x2C];  // 0x08
    StreamVec3 mUnk34;  // 0x34
    u8 mProps40[0x8];   // 0x40
    f32 mUnk48;         // 0x48
    f32 mUnk4C;         // 0x4C
    f32 mUnk50;         // 0x50
    f32 mUnk54;         // 0x54
    bool mUnk58;        // 0x58
    bool mUnk59;        // 0x59
    bool mUnk5A;        // 0x5A
    bool mUnk5B;        // 0x5B
    bool mUnk5C;        // 0x5C
    bool mUnk5D;        // 0x5D
};

void ReadProps8F4284(Props8F4284* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008F4284");

// 0x71008F4284
void ReadProps8F4284(Props8F4284* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x0061C8B1:
            ReadProperties5D78BC(&p->mProps08, in, scope);
            break;
        case 0x6ECDB15B:
            ReadBool(&p->mUnk58, in, scope);
            break;
        case 0xBC6ED470:
            ReadProperties450F94(&p->mProps40, in, scope);
            break;
        case 0x2614C896:
            ReadBool(&p->mUnk5C, in, scope);
            break;
        case 0xFDEC18BE:
            ReadBool(&p->mUnk5A, in, scope);
            break;
        case 0x690323FD:
            ReadBool(&p->mUnk5B, in, scope);
            break;
        case 0x06A89E42:
            ReadBool(&p->mUnk59, in, scope);
            break;
        case 0xB895B1DD:
            ReadFloat(&p->mUnk4C, in, scope);
            break;
        case 0x1A99BC43:
            ReadFloat(&p->mUnk54, in, scope);
            break;
        case 0xC955F116:
            ReadFloat(&p->mUnk50, in, scope);
            break;
        case 0x41490AB3:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk34 = tmp;
            }
            break;
        case 0xC232B64D:
            ReadBool(&p->mUnk5D, in, scope);
            break;
        case 0x9271B94C:
            ReadFloat(&p->mUnk48, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
