// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum9CDD30(CInputStream& in) __asm__("Fn_71009CDD30");
u32 ReadEnum5D5A50(CInputStream& in) __asm__("_Z14ReadEnum5D5A50R12CInputStream");

struct Props9CDBD8 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    u32 mEnum1C;          // 0x1C
    u32 mEnum20;          // 0x20
    f32 mUnk24;           // 0x24
    bool mUnk28;          // 0x28
};

void ReadProps9CDBD8(Props9CDBD8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009CDBD8");

// 0x71009CDBD8
void ReadProps9CDBD8(Props9CDBD8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2603
        u16 size = in.ReadShort();  // count 2603
        switch (id) {  // count 2603
        case 0x5F5294F1:
            p->mEnum20 = ReadEnum5D5A50(in);
            break;
        case 0x12239AFC:
            ReadFloat(&p->mUnk24, in, scope);  // count 666
            break;  // count 666
        case 0x6622DD90:
            {
                IdAndGuid tmp;  // count 444
                ReadIdAndGuid(&tmp, in);  // count 444
                p->mIdGuid08 = tmp;  // count 444
            }
            break;  // count 444
        case 0xAD5A61AA:
            ReadBool(&p->mUnk28, in, scope);  // count 296
            break;  // count 296
        case 0x72296C93:
            p->mEnum1C = ReadEnum9CDD30(in);  // count 197
            break;  // count 197
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
