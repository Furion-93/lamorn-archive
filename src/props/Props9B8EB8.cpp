// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71009B900C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009B900C");

struct Props9B8EB8 {
    u8 _00[0x8];
    u8 mUnk08[0x10];      // 0x08
    u8 mUnk18[0x10];      // 0x18
    IdAndGuid mIdGuid28;  // 0x28
    bool mUnk3C;          // 0x3C
    bool mUnk3D;          // 0x3D
};

void ReadProps9B8EB8(Props9B8EB8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009B8EB8");

// 0x71009B8EB8
[[gnu::cold]] void ReadProps9B8EB8(Props9B8EB8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xF9C7C5EC:
            Fn_71009B900C(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0xB09C9F28:
            Fn_71009B900C(&p->mUnk18, in, scope);  // count 10000
            break;  // count 10000
        case 0xDE0802FE:
            {
                IdAndGuid tmp;  // count 10000
                ReadIdAndGuid(&tmp, in);  // count 10000
                p->mIdGuid28 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x1C6F3E69:
            ReadBool(&p->mUnk3C, in, scope);  // count 10000
            break;  // count 10000
        case 0x9636A284:
            ReadBool(&p->mUnk3D, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
