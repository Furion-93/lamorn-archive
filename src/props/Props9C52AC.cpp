// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Props9C52AC {
    bool mUnk00;  // 0x00
    bool mUnk01;  // 0x01
    bool mUnk02;  // 0x02
    bool mUnk03;  // 0x03
    bool mUnk04;  // 0x04
    bool mUnk05;  // 0x05
    bool mUnk06;  // 0x06
    bool mUnk07;  // 0x07

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x71009C52AC
};

// 0x71009C52AC
void Props9C52AC::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x9C61B881:
            ReadBool(&mUnk02, in, scope);
            break;
        case 0x9BD7F13B:
            ReadBool(&mUnk01, in, scope);
            break;
        case 0xCF3CECAC:
            ReadBool(&mUnk03, in, scope);
            break;
        case 0xE340814D:
            ReadBool(&mUnk07, in, scope);
            break;
        case 0x551D454B:
            ReadBool(&mUnk06, in, scope);
            break;
        case 0x689600AE:
            ReadBool(&mUnk00, in, scope);
            break;
        case 0x418C61C3:
            ReadBool(&mUnk05, in, scope);
            break;
        case 0x43CE85FC:
            ReadBool(&mUnk04, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
