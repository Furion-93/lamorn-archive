// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadArray9D4460(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009D4460");

struct Props9D439C {
    u8 _00[0x8];
    u8 mArray08[0x20];  // 0x08
    f32 mUnk28;         // 0x28
};

void ReadProps9D439C(Props9D439C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009D439C");

// 0x71009D439C
void ReadProps9D439C(Props9D439C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1004
        u16 size = in.ReadShort();  // count 1004
        switch (id) {  // count 1004
        case 0x8C9315C0:
            ReadArray9D4460(&p->mArray08, in, scope);
            break;
        case 0x5E43453A:
            ReadFloat(&p->mUnk28, in, scope);  // count 4
            break;  // count 4
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
