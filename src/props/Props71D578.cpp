// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_710071D6F0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710071D6F0");

struct Blob1 {
    u8 mData[1];
};
struct Blob32 {
    u8 mData[32];
};

struct Props71D578 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob1 mUnk28;  // 0x28
};

void Fn_710071D578(Props71D578* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710071D578");

// 0x710071D578
void Fn_710071D578(Props71D578* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x93C331DE:
            Fn_710071D6F0(&p->mUnk08, in, scope);
            break;
        case 0xC57140A2:
            Fn_71005BA474(&p->mUnk28, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
