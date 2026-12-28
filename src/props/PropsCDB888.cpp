// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsCDB888 {
    IdAndGuid mUnk00;        // 0x00
    u8 _14[0x4];
    StreamSharedRef mUnk18;  // 0x18
    f32 mUnk28;              // 0x28
    f32 mUnk2C;              // 0x2C
};

void ReadPropsCDB888(PropsCDB888* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100CDB888
void ReadPropsCDB888(PropsCDB888* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xFC73FB31:
            ReadFloat(&p->mUnk28, in, scope);
            break;
        case 0x7DDE69A5:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0xAF1A997D:
            ReadFloat(&p->mUnk2C, in, scope);
            break;
        case 0x394CCFFD:
            ReadSharedRef(&p->mUnk18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
