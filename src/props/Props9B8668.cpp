// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadArray9B8700(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009B8700");

struct Props9B8668 {
    u8 _00[0x8];
    u8 mKeyedValues[0x1];  // 0x08
};

void ReadProps9B8668(Props9B8668* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009B8668");

// 0x71009B8668
void ReadProps9B8668(Props9B8668* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xCFD6BA83:  // GameStateModeRelay.KeyedValues
            ReadArray9B8700(&p->mKeyedValues, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
