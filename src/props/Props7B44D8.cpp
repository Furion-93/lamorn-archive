// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");

struct Props7B44D8 {
    u8 _00[0x8];
    u8 mUnk08[0x30];  // 0x08
    f32 mUnk38;       // 0x38
    bool mUnk3C;      // 0x3C
    bool mUnk3D;      // 0x3D
};

void ReadProps7B44D8(Props7B44D8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007B44D8");

// 0x71007B44D8
[[gnu::cold]] void ReadProps7B44D8(Props7B44D8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 64
        u16 size = in.ReadShort();  // count 64
        switch (id) {  // count 64
        case 0xA90703A9:
            ReadBool(&p->mUnk3D, in, scope);  // count 8
            break;  // count 8
        case 0xEC6B94AF:
            ReadFloat(&p->mUnk38, in, scope);  // count 4
            break;  // count 4
        case 0x77364CEA:
            Fn_71004C7AD8(&p->mUnk08, in, scope);  // count 2000
            break;  // count 2000
        case 0x3C6DE552:
            ReadBool(&p->mUnk3C, in, scope);  // count 4
            break;  // count 4
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
