// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps9D9F9C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009D9F9C");

struct Props9D9EDC {
    u8 _00[0x8];
    u8 mStruct[0x60];  // 0x08
    f32 mUnk68;        // 0x68
};

void ReadProps9D9EDC(Props9D9EDC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009D9EDC");

// 0x71009D9EDC
void ReadProps9D9EDC(Props9D9EDC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1004
        u16 size = in.ReadShort();  // count 1004
        switch (id) {  // count 1004
        case 0x40206EA9:  // 0637e29a.Struct
            ReadProps9D9F9C(&p->mStruct, in, scope);
            break;
        case 0x5740B64B:
            ReadFloat(&p->mUnk68, in, scope);  // count 4
            break;  // count 4
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
