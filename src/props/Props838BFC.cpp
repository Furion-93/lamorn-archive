// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_7100838EF4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100838EF4");

struct Props838BFC {
    u8 _00[0x8];
    StreamGuid mGuid08;  // 0x08
    StreamGuid mGuid18;  // 0x18
    u32 mFlags28;        // 0x28
    u8 _2C[0x4];
    u8 mUnk30[0x28];     // 0x30
    f32 mUnk58;          // 0x58
    bool mUnk5C;         // 0x5C
    bool mUnk5D;         // 0x5D
    bool mUnk5E;         // 0x5E
    bool mUnk5F;         // 0x5F
    bool mUnk60;         // 0x60
};

void ReadProps838BFC(Props838BFC* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100838BFC
void ReadProps838BFC(Props838BFC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x8A8BD0F4:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid18 = tmp;
            }
            break;
        case 0x7A27D871:
            Fn_7100838EF4(&p->mUnk30, in, scope);
            break;
        case 0xE9ABFA38:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags28 = tmp;
            }
            break;
        case 0x18D3B426:
            ReadBool(&p->mUnk5C, in, scope);
            break;
        case 0x9E67358A:
            ReadBool(&p->mUnk5D, in, scope);
            break;
        case 0xBC2EAD27:
            ReadBool(&p->mUnk5F, in, scope);
            break;
        case 0x650AD8DB:
            ReadFloat(&p->mUnk58, in, scope);
            break;
        case 0x16B126D9:
            ReadBool(&p->mUnk60, in, scope);
            break;
        case 0x096E55AF:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid08 = tmp;
            }
            break;
        case 0x0967BD34:
            ReadBool(&p->mUnk5E, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
