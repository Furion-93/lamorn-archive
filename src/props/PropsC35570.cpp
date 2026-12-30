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
[[gnu::cold]] void ReadPropsC35570(PropsC35570* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {
        case 0xEB6BBB0E:  // GlobalVariableReader.SendOnInit
            ReadBool(&p->mSendOnInit, in, scope);  // count 263095
            break;
        case 0x921813A9:  // f34edd1f.EnumSlot
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);  // count 1000000
                p->mEnumSlot = tmp;  // count 1000000
            }
            break;
        case 0x09F97CFC:  // GlobalVariableReader.SendOnActivate
            ReadBool(&p->mSendOnActivate, in, scope);  // count 2380
            break;
        default:
            in.Skip(size);  // count 999
            break;
        }
    }
}
