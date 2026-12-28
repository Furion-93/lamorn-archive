// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsAD8EC0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100AD8EC0
};

// 0x7100AD8EC0
void PropsAD8EC0::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xC00B70C3:
            ReadFloat(&mUnk08, in, scope);
            break;
        case 0xE5C8C084:
            ReadFloat(&mUnk04, in, scope);
            break;
        case 0x027F1686:
            ReadFloat(&mUnk0C, in, scope);
            break;
        case 0x24D0BA81:
            ReadFloat(&mUnk00, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
