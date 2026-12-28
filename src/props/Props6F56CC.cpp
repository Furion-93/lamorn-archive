// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71006F5840(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F5840");

struct Props6F56CC {
    u8 _00[0x8];
    u8 mUnk08[0x20];  // 0x08
    f32 mUnk28;       // 0x28
};

void ReadProps6F56CC(Props6F56CC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F56CC");

// 0x71006F56CC
[[gnu::cold]] void ReadProps6F56CC(Props6F56CC* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = ReadLongRare(in);
            u16 size = ReadShortRare(in);
            switch (id) {
            case 0x033F2E2C:
                Fn_71006F5840(&p->mUnk08, in, scope);  // count 300000000
                break;
            case 0xA8E016D1:
                ReadFloat(&p->mUnk28, in, scope);  // count 290624980
                break;
            default:
                in.Skip(size);  // count 1000000
                break;
            }
        } while (--n != 0);
    }
}
