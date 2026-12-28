// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadArray99A410(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710099A410");

struct Props99A378 {
    u8 _00[0x8];
    u8 mPresets[0x1];  // 0x08
};

void ReadProps99A378(Props99A378* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710099A378");

// 0x710099A378
void ReadProps99A378(Props99A378* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xD69BFFEE:  // CurvePresetTable.Presets
            ReadArray99A410(&p->mPresets, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
