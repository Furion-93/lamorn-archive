// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71007F7140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007F7140");

struct Props7F6EC8 {
    u8 _00[0x8];
    u8 mUnk08[0x20];      // 0x08
    IdAndGuid mIdGuid28;  // 0x28
    f32 mUnk3C;           // 0x3C
    u32 mUnk40;           // 0x40
    bool mUnk44;          // 0x44
    bool mUnk45;          // 0x45
};

void ReadProps7F6EC8(Props7F6EC8* p, CInputStream& in, const LooseDataScope& scope);

// 0x71007F6EC8
[[gnu::cold]] void ReadProps7F6EC8(Props7F6EC8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 100000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xDCEE1C6B:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid28 = tmp;  // count 8571428
            }
            break;
        case 0xBCED95C3:
            ReadBool(&p->mUnk44, in, scope);  // count 857142857
            break;
        case 0xDA0C7C55:
            ReadBool(&p->mUnk45, in, scope);  // count 3000000000
            break;
        case 0x4C612AAE:
            ReadLongValue(&p->mUnk40, in, scope);  // count 102857142
            break;
        case 0x0659BD46:
            ReadFloat(&p->mUnk3C, in, scope);  // count 857142857
            break;
        case 0xA15D92B7:
            Fn_71007F7140(&p->mUnk08, in, scope);  // count 3000000000
            break;
        default:
            in.Skip(size);  // count 8571428
            break;
        }
    }
}
