// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum1032B80(CInputStream& in) __asm__("Fn_7101032B80");

struct Props925D90 {
    u8 _00[0x8];
    f32 mUnk08;   // 0x08
    f32 mUnk0C;   // 0x0C
    u32 mEnum10;  // 0x10
};

void ReadProps925D90(Props925D90* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100925D90");

// 0x7100925D90
void ReadProps925D90(Props925D90* p, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShort(); // hot
#pragma nounroll
    for (u32 i = 0; i < count; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xD72B9B16:
            ReadFloat(&p->mUnk08, in, scope);
            break;
        case 0xCCEE6177:
            ReadFloat(&p->mUnk0C, in, scope);
            break;
        case 0x737EE484:
            p->mEnum10 = ReadEnum1032B80(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
