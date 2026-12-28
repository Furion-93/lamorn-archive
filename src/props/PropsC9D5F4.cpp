// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps4509A8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004509A8");
void Fn_71007071B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007071B0");

struct PropsC9D5F4 {
    StreamString mString00;  // 0x00
    StreamVec3 mUnk18;       // 0x18
    u8 _24[0x4];
    u8 mUnk28[0x80];         // 0x28
    u8 mPropsA8[0x3C];       // 0xA8
    IdAndGuid mIdGuidE4;     // 0xE4
    StreamString mStringF8;  // 0xF8
    f32 mUnk110;             // 0x110
    bool mUnk114;            // 0x114
    bool mUnk115;            // 0x115
    bool mUnk116;            // 0x116
    bool mUnk117;            // 0x117
};

void ReadPropsC9D5F4(PropsC9D5F4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100C9D5F4");

// 0x7100C9D5F4
void ReadPropsC9D5F4(PropsC9D5F4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x2251C1A5:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuidE4 = tmp;
            }
            break;
        case 0x9D4F341C:
            ReadString(&p->mString00, in, scope);
            break;
        case 0x76705A72:
            ReadBool(&p->mUnk114, in, scope);
            break;
        case 0x01233011:
            ReadBool(&p->mUnk117, in, scope);
            break;
        case 0xBE40D4F2:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk18 = tmp;
            }
            break;
        case 0x273711D1:
            ReadFloat(&p->mUnk110, in, scope);
            break;
        case 0x997EEFC0:
            Fn_71007071B0(&p->mUnk28, in, scope);
            break;
        case 0x7E748B6B:
            ReadBool(&p->mUnk116, in, scope);
            break;
        case 0xEE74DACF:
            ReadProps4509A8(&p->mPropsA8, in, scope);
            break;
        case 0xFE079926:
            ReadBool(&p->mUnk115, in, scope);
            break;
        case 0xB9A8D891:
            ReadString(&p->mStringF8, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
