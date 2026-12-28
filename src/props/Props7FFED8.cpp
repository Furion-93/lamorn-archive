// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps7FFF98(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps7FFF98P11Props7FFF98R12CInputStreamRK14LooseDataScope");

struct Props7FFED8 {
    u8 _00[0x8];
    u8 mProps08[0x88];  // 0x08
    bool mUnk90;        // 0x90
};

void ReadProps7FFED8(Props7FFED8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007FFED8");

// 0x71007FFED8
void ReadProps7FFED8(Props7FFED8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xF83332E5:
            ReadProps7FFF98(&p->mProps08, in, scope);
            break;
        case 0x15D0900C:
            ReadBool(&p->mUnk90, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
