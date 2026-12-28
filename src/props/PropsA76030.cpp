// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsA76030 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;     // 0x08
    IdAndGuid mIdGuid1C;     // 0x1C
    IdAndGuid mEnumSlot;     // 0x30
    u8 _44[0x4];
    StreamString mString48;  // 0x48
    StreamString mString60;  // 0x60
};

void ReadPropsA76030(PropsA76030* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A76030");

// 0x7100A76030
void ReadPropsA76030(PropsA76030* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x73EEF6DD:  // 6e584d8a.EnumSlot
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mEnumSlot = tmp;
            }
            break;
        case 0xF669623B:  // 6e584d8a.EnumSlot
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0xFDCCB933:  // 6e584d8a.EnumSlot
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid1C = tmp;
            }
            break;
        case 0x02655CE1:
            ReadString(&p->mString48, in, scope);
            break;
        case 0x9582A266:
            ReadString(&p->mString60, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
