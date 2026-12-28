// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props11D6A3C {
    StreamGuid mUnk00;       // 0x00
    StreamString mString10;  // 0x10
    f32 mUnk28;              // 0x28
    f32 mUnk2C;              // 0x2C
    bool mUnk30;             // 0x30
    bool mUnk31;             // 0x31
    bool mUnk32;             // 0x32
};

void ReadProps11D6A3C(Props11D6A3C* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011D6A3C
[[gnu::cold]] void ReadProps11D6A3C(Props11D6A3C* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0xE1A409A9:
                {
                    alignas(8) StreamGuid tmp;
                    ReadAssetId(&tmp, in);
                    CopyByWord(&p->mUnk00, tmp);
                }
                break;
            case 0x3BA6420F:
                ReadString(&p->mString10, in, scope);
                break;
            case 0x42F19A29:
                ReadFloat(&p->mUnk28, in, scope);
                break;
            case 0xAD6CE67F:
                ReadFloat(&p->mUnk2C, in, scope);
                break;
            case 0x9D2E3236:
                ReadBool(&p->mUnk30, in, scope);
                break;
            case 0x9C8C32F1:
                ReadBool(&p->mUnk31, in, scope);
                break;
            case 0xA5D0D2AC:
                ReadBool(&p->mUnk32, in, scope);
                break;
            default:
                in.Skip(size);
                break;
            }
        } while (--n != 0);
    }
}
