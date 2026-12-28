// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsBDE058 {
    u8 _00[0x8];
    IdAndGuid mEnumSlot;  // 0x08
    f32 mInitialValue;    // 0x1C
};

void ReadPropsBDE058(PropsBDE058* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100BDE058
void ReadPropsBDE058(PropsBDE058* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xF50ECFA4:  // 40f9629d.EnumSlot
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mEnumSlot = tmp;
            }
            break;
        case 0xBF86350A:  // ControlParamSetter.InitialValue
            ReadFloat(&p->mInitialValue, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
