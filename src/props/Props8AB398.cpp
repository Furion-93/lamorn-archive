// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
u32 Fn_71008AB5C0(CInputStream& in) __asm__("Fn_71008AB5C0");

struct Blob4 {
    u8 mData[4];
};

struct Props8AB398 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
};

void ReadProps8AB398(Props8AB398* p, CInputStream& in, const LooseDataScope& scope);

// 0x71008AB398
void ReadProps8AB398(Props8AB398* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xCE73C1A7:
            p->mUnk0C = ReadLongHot(in);
            break;
        case 0xC44C38AD:
            Fn_71003628D0(&p->mUnk08, in, scope);
            break;
        case 0x9335598B:
            p->mUnk10 = Fn_71008AB5C0(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
