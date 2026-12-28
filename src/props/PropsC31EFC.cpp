// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71007B6390(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007B6390");

struct PropsC31EFC {
    u8 _00[0x8];
    StreamGuid mGuid08;  // 0x08
    u8 mUnk18[0x20];     // 0x18
    bool mUnk38;         // 0x38
    bool mUnk39;         // 0x39
    bool mUnk3A;         // 0x3A
    bool mUnk3B;         // 0x3B
};

void ReadPropsC31EFC(PropsC31EFC* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C31EFC
void ReadPropsC31EFC(PropsC31EFC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xB11580E1:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid08 = tmp;
            }
            break;
        case 0x6BDEF762:
            p->mUnk38 = ReadBoolHot(in);
            break;
        case 0xDBE12B90:
            ReadBool(&p->mUnk3A, in, scope);
            break;
        case 0x7600C5BB:
            ReadBool(&p->mUnk3B, in, scope);
            break;
        case 0x9F9862D7:
            ReadBool(&p->mUnk39, in, scope);
            break;
        case 0x14585F6C:
            Fn_71007B6390(&p->mUnk18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
