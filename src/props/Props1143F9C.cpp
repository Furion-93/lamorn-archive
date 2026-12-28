// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps7F1D4C(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps7F1D4CP11Props7F1D4CR12CInputStreamRK14LooseDataScope");

struct Props1143F9C {
    u8 _00[0x8];
    u8 mUnk08[0x18];  // 0x08
    f32 mUnk20;       // 0x20
    f32 mUnk24;       // 0x24
};

void ReadProps1143F9C(Props1143F9C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101143F9C");

// 0x7101143F9C
void ReadProps1143F9C(Props1143F9C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x28C67520:
            ReadProps7F1D4C(&p->mUnk08, in, scope);
            break;
        case 0x57385910:
            ReadFloat(&p->mUnk24, in, scope);
            break;
        case 0x84B97E0E:
            ReadFloat(&p->mUnk20, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
