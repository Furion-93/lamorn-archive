// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 Fn_7100778570(CInputStream& in) __asm__("Fn_7100778570");
u32 ReadEnum5D5A50(CInputStream& in) __asm__("_Z14ReadEnum5D5A50R12CInputStream");

struct Props778394 {
    u8 _00[0x8];
    IdAndGuid mUnk08;  // 0x08
    u32 mUnk1C;        // 0x1C
    f32 mUnk20;        // 0x20
    u32 mUnk24;        // 0x24
};

void ReadProps778394(Props778394* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100778394");

// 0x7100778394
void ReadProps778394(Props778394* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x9ABB0EDF:
            p->mUnk24 = Fn_7100778570(in);
            break;
        case 0x551D82A5:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x844DC356:
            ReadFloat(&p->mUnk20, in, scope);
            break;
        case 0x6FF06A07:
            p->mUnk1C = ReadEnum5D5A50(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
