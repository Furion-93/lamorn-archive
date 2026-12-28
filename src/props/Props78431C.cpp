// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props78431C {
    StreamGuid mUnk00;    // 0x00
    StreamString mUnk10;  // 0x10
    u32 mUnk28;           // 0x28
    IdAndGuid mUnk2C;     // 0x2C
    IdAndGuid mUnk40;     // 0x40
    f32 mUnk54;           // 0x54
};

void ReadProps78431C(Props78431C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710078431C");

// 0x710078431C
void ReadProps78431C(Props78431C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xBF540E59:
            ReadString(&p->mUnk10, in, scope);
            break;
        case 0xE981F847:
            {
                u32 tmp;
                ReadLongSkipBlockTail(&tmp, in);
                p->mUnk28 = tmp;
            }
            break;
        case 0x9F3149BF:
            ReadFloat(&p->mUnk54, in, scope);
            break;
        case 0xE91228CF:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk2C = tmp;
            }
            break;
        case 0xE921C583:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk40 = tmp;
            }
            break;
        case 0xDC679230:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
