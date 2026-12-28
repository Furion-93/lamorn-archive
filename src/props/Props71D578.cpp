// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_710071D6F0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710071D6F0");

struct Props71D578 {
    u8 _00[0x8];
    u8 mUnk08[0x20];  // 0x08
    u8 mUnk28[0x1];   // 0x28
};

void ReadProps71D578(Props71D578* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710071D578");

// 0x710071D578
void ReadProps71D578(Props71D578* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x93C331DE:
            Fn_710071D6F0(&p->mUnk08, in, scope);
            break;
        case 0xC57140A2:
            ReadProps5BA474(&p->mUnk28, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
