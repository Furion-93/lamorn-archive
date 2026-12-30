// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Props737B18 {
    bool mUnk00;  // 0x00
    bool mUnk01;  // 0x01
    bool mUnk02;  // 0x02
    bool mUnk03;  // 0x03
    bool mUnk04;  // 0x04
    bool mUnk05;  // 0x05
    bool mUnk06;  // 0x06

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100737B18
};

// 0x7100737B18
void Props737B18::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x8B2F7C8F:
            ReadBool(&mUnk02, in, scope);
            break;
        case 0xF661C54D:
            ReadBool(&mUnk05, in, scope);
            break;
        case 0xD3C335E2:
            ReadBool(&mUnk00, in, scope);
            break;
        case 0x2201B0D4:
            mUnk01 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x32FD1EE2:
            mUnk04 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x46AC2521:
            ReadBool(&mUnk03, in, scope);
            break;
        case 0x63F28EF0:
            ReadBool(&mUnk06, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
