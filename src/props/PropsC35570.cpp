// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC35570 {
    u8 _00[0x8];
    IdAndGuid mEnumSlot;   // 0x08
    bool mSendOnInit;      // 0x1C
    bool mSendOnActivate;  // 0x1D
};

void ReadPropsC35570(PropsC35570* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C35570
void ReadPropsC35570(PropsC35570* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x921813A9:  // f34edd1f.EnumSlot
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mEnumSlot = tmp;
            }
            break;
        case 0xEB6BBB0E:  // GlobalVariableReader.SendOnInit
            ReadBool(&p->mSendOnInit, in, scope);
            break;
        case 0x09F97CFC:  // GlobalVariableReader.SendOnActivate
            ReadBool(&p->mSendOnActivate, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
