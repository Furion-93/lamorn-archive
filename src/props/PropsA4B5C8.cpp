// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsA4B5C8 {
    u32 mUnk00;   // 0x00
    u32 mUnk04;   // 0x04
    f32 mUnk08;   // 0x08
    bool mUnk0C;  // 0x0C
    bool mUnk0D;  // 0x0D
};

void ReadPropsA4B5C8(PropsA4B5C8* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100A4B5C8
void ReadPropsA4B5C8(PropsA4B5C8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x52F0282A:
            ReadBool(&p->mUnk0C, in, scope);  // count 32
            break;  // count 32
        case 0x50A69859:
            ReadLongValue(&p->mUnk00, in, scope);  // count 10
            break;  // count 10
        case 0x09119D9C:
            ReadFloat(&p->mUnk08, in, scope);  // count 1
            break;  // count 1
        case 0x8B4E34D7:
            ReadBool(&p->mUnk0D, in, scope);  // count 1
            break;  // count 1
        case 0xC34EB860:
            ReadLongValue(&p->mUnk04, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
