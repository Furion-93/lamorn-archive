// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Props8020D0 {
    bool mUnk00;  // 0x00
    bool mUnk01;  // 0x01
    bool mUnk02;  // 0x02
    bool mUnk03;  // 0x03
    bool mUnk04;  // 0x04

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x71008020D0
};

// 0x71008020D0
void Props8020D0::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x9BAABB00:
            ReadBool(&mUnk01, in, scope);
            break;
        case 0xAE0199BB:
            ReadBool(&mUnk02, in, scope);
            break;
        case 0xDB93A23E:
            ReadBool(&mUnk04, in, scope);
            break;
        case 0x37843181:
            ReadBool(&mUnk03, in, scope);
            break;
        case 0xEE681E52:
            ReadBool(&mUnk00, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
