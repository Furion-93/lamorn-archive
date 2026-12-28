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
void ReadProps7B3E28(Props7B3E28* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x2FD76980:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset00 = tmp;
            }
            break;
        case 0xD1B8957E:
            Fn_71005EB58C(&p->mUnk20, in, scope);
            break;
        case 0x12A5DB66:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk10 = tmp;
            }
            break;
        case 0xE1C57A4A:
            p->mEnum40 = ReadEnum79C590(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
