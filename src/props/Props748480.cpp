// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_7100748670(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100748670");

struct Props748480 {
    u8 _00[0x8];
    u8 mUnk08[0x20];    // 0x08
    StreamVec3 mUnk28;  // 0x28
    bool mUnk34;        // 0x34
};

void ReadProps748480(Props748480* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100748480
[[gnu::cold]] void ReadProps748480(Props748480* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x88CBB6FC:
            ReadBool(&p->mUnk34, in, scope);  // count 17145061
            break;
        case 0x4BAEB65C:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);  // count 12469135
                p->mUnk28.CopyFrom(tmp);  // count 12469135
            }
            break;
        case 0xD8144C07:
            Fn_7100748670(&p->mUnk08, in, scope);  // count 623456789
            break;
        default:
            in.Skip(size);  // count 779320
            break;
        }
    }
}
