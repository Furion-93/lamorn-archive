// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsCDB888 {
    IdAndGuid mIdGuid00;     // 0x00
    u8 _14[0x4];
    StreamSharedRef mRef18;  // 0x18
    f32 mUnk28;              // 0x28
    f32 mUnk2C;              // 0x2C
};

void ReadPropsCDB888(PropsCDB888* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100CDB888
[[gnu::cold]] void ReadPropsCDB888(PropsCDB888* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = ReadLongRare(in);
            u16 size = ReadShortRare(in);
            switch (id) {
            case 0x7DDE69A5:
                {
                    IdAndGuid tmp;
                    ReadIdAndGuid(&tmp, in);  // count 300000000
                    p->mIdGuid00 = tmp;
                }
                break;
            case 0x394CCFFD:
                ReadSharedRef(&p->mRef18, in, scope);  // count 300000000
                break;
            case 0xFC73FB31:
                ReadFloat(&p->mUnk28, in, scope);  // count 300000000
                break;
            case 0xAF1A997D:
                ReadFloat(&p->mUnk2C, in, scope);  // count 300000000
                break;
            default:
                in.Skip(size);  // count 1000000
                break;
            }
        } while (--n != 0);
    }
}
