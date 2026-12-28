// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71005EB58C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005EB58C");

struct Props5EB3D0 {
    StreamGuid mGuid00;  // 0x00
    u8 mUnk10[0x1];      // 0x10
};

void ReadProps5EB3D0(Props5EB3D0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71005EB3D0
[[gnu::cold]] void ReadProps5EB3D0(Props5EB3D0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xA4E7AE43:
            Fn_71005EB58C(&p->mUnk10, in, scope);  // count 3000000000
            break;
        case 0xC0A5D5E7:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid00 = tmp;
            }
            break;
        default:
            in.Skip(size);  // count 123456789
            break;
        }
    }
}
