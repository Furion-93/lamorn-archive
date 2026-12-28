// Property block reader with two id/GUID records and a bool (unknown tags are skipped). Names are
// guesses.
#include "stream/PropertyReaders.h"

struct Properties5D78BC {
    IdAndGuid mUnk00;  // 0x00
    IdAndGuid mUnk14;  // 0x14
    bool mUnk28;       // 0x28
};

void ReadProperties5D78BC(Properties5D78BC* props, CInputStream& in, const LooseDataScope& scope);  // 0x71005D78BC

// 0x71005D78BC
// M: the original hoists the tag constants and &props->mUnk14 into callee-saved registers (like the other loaders)
void ReadProperties5D78BC(Properties5D78BC* props, CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0xEA24E54A: {
            IdAndGuid v;
            ReadIdAndGuid(&v, in);
            props->mUnk00 = v;
            break;
        }
        case 0x489D73BF: {
            IdAndGuid v;
            ReadIdAndGuid(&v, in);
            props->mUnk14 = v;
            break;
        }
        case 0x8215FC8B:
            ReadBool(&props->mUnk28, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
