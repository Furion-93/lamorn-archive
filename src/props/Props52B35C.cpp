// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710052B570(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710052B570");
u32 Fn_710052BC80(CInputStream& in) __asm__("Fn_710052BC80");

struct Props52B35C {
    StreamGuid mUnk00;    // 0x00
    u8 mSourceIds[0x20];  // 0x10
    u32 mUnk30;           // 0x30
    bool mUnk34;          // 0x34
};

void ReadProps52B35C(Props52B35C* p, CInputStream& in, const LooseDataScope& scope);

// 0x710052B35C
void ReadProps52B35C(Props52B35C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xEA8BABFC:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mUnk00 = tmp;
            }
            break;
        case 0xC3517901:  // GlobalLevelFader.SourceIds
            Fn_710052B570(&p->mSourceIds, in, scope);
            break;
        case 0x4EF4A927:
            ReadBool(&p->mUnk34, in, scope);
            break;
        case 0xAC014391:
            p->mUnk30 = Fn_710052BC80(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
