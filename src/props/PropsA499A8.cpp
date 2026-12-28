// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum1032820(CInputStream& in) __asm__("Fn_7101032820");

struct PropsA499A8 {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    u32 mEnum20;             // 0x20
    bool mUnk24;             // 0x24
    bool mUnk25;             // 0x25
};

void ReadPropsA499A8(PropsA499A8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A499A8");

// 0x7100A499A8
void ReadPropsA499A8(PropsA499A8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x2B091675:
            ReadString(&p->mString08, in, scope);
            break;
        case 0x360AACA3:
            ReadBool(&p->mUnk24, in, scope);
            break;
        case 0xB351A4D6:
            ReadBool(&p->mUnk25, in, scope);
            break;
        case 0xF7CF4137:
            p->mEnum20 = ReadEnum1032820(in);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
