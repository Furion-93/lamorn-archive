// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"
#include "stream/ReadRare.h"

void Fn_710052B570(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710052B570");
u32 ReadEnum52BC80(CInputStream& in) __asm__("Fn_710052BC80");

struct Props52B35C {
    StreamGuid mGuid00;   // 0x00
    u8 mSourceIds[0x20];  // 0x10
    u32 mEnum30;          // 0x30
    bool mUnk34;          // 0x34
};

void ReadProps52B35C(Props52B35C* p, CInputStream& in, const LooseDataScope& scope);

// 0x710052B35C
[[gnu::cold]] void ReadProps52B35C(Props52B35C* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadCountRare(in);  // count 1
    if (0 == n) {} else {  // count 1
#pragma nounroll
        do {
            u32 id = ReadLongRareLast(in);  // count 500000000
            u16 size = ReadShortRareLast(in);  // count 500000000
            switch (id) {  // count 2999
            case 0xAC014391:
                p->mEnum30 = ReadEnum52BC80(in);  // count 195439
                break;
            case 0xC3517901:  // GlobalLevelFader.SourceIds
                Fn_710052B570(&p->mSourceIds, in, scope);  // count 173159609
                break;
            case 0xEA8BABFC:
                {
                    alignas(8) StreamGuid tmp;
                    ReadGuid(&tmp, &in);  // count 300000000
                    CopyByWord(&p->mGuid00, tmp);  // count 300000000
                }
                break;
            case 0x4EF4A927:
                ReadBool(&p->mUnk34, in, scope);  // count 195439
                break;
            default:
                in.Skip(size);  // count 195439
                break;
            }
        } while (--n != 0);  // count 2999
    }
}
