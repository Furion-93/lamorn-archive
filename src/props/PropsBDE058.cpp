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
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xF50ECFA4:  // 40f9629d.EnumSlot
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mEnumSlot = tmp;  // count 500000000
            }
            break;
        case 0xBF86350A:  // ControlParamSetter.InitialValue
            ReadFloat(&p->mInitialValue, in, scope);  // count 90187
            break;
        default:
            in.Skip(size);  // count 10999
            break;
        }
    }
}
