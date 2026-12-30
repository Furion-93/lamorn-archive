// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71005EB58C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005EB58C");
u32 ReadEnum79C590(CInputStream& in) __asm__("Fn_710079C590");

struct Props7B3E28 {
    StreamGuid mAsset00;  // 0x00
    StreamVec3 mUnk10;    // 0x10
    u8 _1C[0x4];
    u8 mUnk20[0x20];      // 0x20
    u32 mEnum40;          // 0x40
};

void ReadProps7B3E28(Props7B3E28* p, CInputStream& in, const LooseDataScope& scope);

// 0x71007B3E28
[[gnu::cold]] void ReadProps7B3E28(Props7B3E28* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xD1B8957E:
            Fn_71005EB58C(&p->mUnk20, in, scope);  // count 98000000
            break;
        case 0xE1C57A4A:
            p->mEnum40 = ReadEnum79C590(in);  // count 3200000
            break;
        case 0x12A5DB66:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk10.CopyFrom(tmp);  // count 20300000
            }
            break;
        case 0x2FD76980:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);  // count 100000000
                p->mAsset00 = tmp;
            }
            break;
        default:
            in.Skip(size);  // count 1000000
            break;
        }
    } while (--n != 0);
}
