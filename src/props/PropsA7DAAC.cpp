// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadMappedA7DBE0(CInputStream& in) __asm__("Fn_7100A7DBE0");

struct PropsA7DAAC {
    u8 _00[0x8];
    u32 mUnk08;   // 0x08
    bool mUnk0C;  // 0x0C
    bool mUnk0D;  // 0x0D

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100A7DAAC
};

// 0x7100A7DAAC
void PropsA7DAAC::Load(CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = ReadCountRareSelect(in); i < n; i++) {
        u32 id = in.ReadLong();  // count 111
        u16 size = in.ReadShort();  // count 111
        switch (id) {  // count 111
        case 0x8EA8E3C6:
            ReadBool(&mUnk0C, in, scope);  // count 100
            break;
        case 0x0AA75978:
            mUnk08 = ReadMappedA7DBE0(in);  // count 9
            break;
        case 0x7011596B:
            ReadBool(&mUnk0D, in, scope);  // count 1
            break;
        default:
            in.Skip(size);  // count 1
            break;
        }
    }
}
