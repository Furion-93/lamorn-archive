// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Props800374 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100800374
};

// 0x7100800374
void Props800374::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x7EE6327F:
            ReadFloat(&mUnk04, in, scope);
            break;
        case 0x60DDF344:
            ReadFloat(&mUnk08, in, scope);
            break;
        case 0x148EB003:
            ReadFloat(&mUnk00, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
