// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props57ADB8 {
    IdAndGuid mIdGuid00;  // 0x00
    bool mUnk14;          // 0x14
};

void ReadProps57ADB8(Props57ADB8* p, CInputStream& in, const LooseDataScope& scope);

// m: only the order of the cold stream-read blocks differs
// 0x710057ADB8
void ReadProps57ADB8(Props57ADB8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 10000
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x5865E2F4:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        case 0xCF27253B:
            ReadBool(&p->mUnk14, in, scope);  // warm 300
            break;  // warm 300
        default:
            in.Skip(size);  // warm 10
            break;  // warm 10
        }
    }
}
