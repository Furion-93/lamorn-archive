// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "game/EnumMap.h"
#include "stream/PropertyReaders.h"

extern const EnumMapEntry kEnum13D5350[6] __asm__("g_71013D5350");  // 0x71013D5350

struct Props14210C {
    IdAndGuid mUnk00;  // 0x00
    IdAndGuid mUnk14;  // 0x14
    IdAndGuid mUnk28;  // 0x28
    IdAndGuid mUnk3C;  // 0x3C
    IdAndGuid mUnk50;  // 0x50
    IdAndGuid mUnk64;  // 0x64
    u8 mUnk78;         // 0x78
};

void ReadProps14210C(Props14210C* p, CInputStream& in);

// 0x710014210C
void ReadProps14210C(Props14210C* p, CInputStream& in) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x113F9CE1:
            p->mUnk78 = LookupEnum(kEnum13D5350, ReadLongHot(in), 0);
            break;
        case 0xB9187C94:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk14 = tmp;
            }
            break;
        case 0x7B68B3A0:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0xEC5D9069:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk50 = tmp;
            }
            break;
        case 0x5CA42B9D:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk28 = tmp;
            }
            break;
        case 0xB5C569ED:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk64 = tmp;
            }
            break;
        case 0x8333A604:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk3C = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
