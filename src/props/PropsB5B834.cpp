// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnumB5BB70(CInputStream& in) __asm__("Fn_7100B5BB70");
void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct PropsB5B834 {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    u8 mProps14[0x8];   // 0x14
    u32 mEnum1C;        // 0x1C
    u32 mUnk20;         // 0x20
    f32 mUnk24;         // 0x24
    f32 mUnk28;         // 0x28
    f32 mUnk2C;         // 0x2C
    bool mUnk30;        // 0x30
    bool mUnk31;        // 0x31
    bool mUnk32;        // 0x32
};

void ReadPropsB5B834(PropsB5B834* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100B5B834
[[gnu::cold]] void ReadPropsB5B834(PropsB5B834* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x25C3CC7D:
            p->mUnk20 = ReadLongHot(in);
            break;
        case 0xA5B79796:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xC11CA47D:
            ReadProperties450F94(&p->mProps14, in, scope);
            break;
        case 0x9175890A:
            ReadBool(&p->mUnk30, in, scope);
            break;
        case 0x9B35AF70:
            ReadFloat(&p->mUnk24, in, scope);
            break;
        case 0x09B382E1:
            ReadFloat(&p->mUnk28, in, scope);
            break;
        case 0x7CA2DFD2:
            ReadFloat(&p->mUnk2C, in, scope);
            break;
        case 0x3F82B94E:
            p->mEnum1C = ReadEnumB5BB70(in);
            break;
        case 0x5AEF174E:
            ReadBool(&p->mUnk31, in, scope);
            break;
        case 0xE990A29C:
            ReadBool(&p->mUnk32, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
