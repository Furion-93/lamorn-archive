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
void ReadProps748480(Props748480* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xD8144C07:
            Fn_7100748670(&p->mUnk08, in, scope);
            break;
        case 0x88CBB6FC:
            ReadBool(&p->mUnk34, in, scope);
            break;
        case 0x4BAEB65C:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk28 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
