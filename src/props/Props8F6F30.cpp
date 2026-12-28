// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props8F6F30 {
    u8 _00[0x8];
    IdAndGuid mParamId;  // 0x08
    f32 mUnk1C;          // 0x1C
};

void ReadProps8F6F30(Props8F6F30* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008F6F30");

// 0x71008F6F30
void ReadProps8F6F30(Props8F6F30* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1004
        u16 size = in.ReadShort();  // count 1004
        switch (id) {  // count 1004
        case 0xFAB4B0C9:  // SystemParamToCurve.ParamId
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mParamId = tmp;
            }
            break;
        case 0x61F60FD6:
            ReadFloat(&p->mUnk1C, in, scope);  // count 4
            break;  // count 4
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
