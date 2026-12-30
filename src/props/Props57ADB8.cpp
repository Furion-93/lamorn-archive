// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props57ADB8 {
    IdAndGuid mIdGuid00;  // 0x00
    bool mUnk14;          // 0x14
};

void ReadProps57ADB8(Props57ADB8* p, CInputStream& in, const LooseDataScope& scope);

// 0x710057ADB8
void ReadProps57ADB8(Props57ADB8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3999
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xCF27253B:
            ReadBool(&p->mUnk14, in, scope);  // count 3000
            break;
        case 0x5865E2F4:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);  // count 1000000
                p->mIdGuid00 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
