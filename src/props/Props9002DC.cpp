// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
u32 Fn_ReadEnum618190(CInputStream& in) __asm__("_Z14ReadEnum618190R12CInputStream");

struct Blob1 {
    u8 mData[1];
};

struct Props9002DC {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
    Blob1 mUnk0C;  // 0x0C
    Blob1 mUnk0D;  // 0x0D
    Blob1 mUnk0E;  // 0x0E
};

void Fn_71009002DC(Props9002DC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009002DC");

// 0x71009002DC
[[gnu::cold]] void Fn_71009002DC(Props9002DC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4080
        u16 size = in.ReadShort();  // count 4080
        switch (id) {  // count 4080
        case 0x50BF0F3D:
            Fn_ReadBool(&p->mUnk0D, in, scope);  // count 32
            break;  // count 32
        case 0x76155D80:
            Fn_ReadBool(&p->mUnk0C, in, scope);  // count 16
            break;  // count 16
        case 0xB42BB955:
            Fn_ReadBool(&p->mUnk0E, in, scope);  // count 2000
            break;  // count 2000
        case 0xC7FD18A8:
            p->mUnk08 = Fn_ReadEnum618190(in);  // count 2000
            break;  // count 2000
        default:
            in.Skip(size);  // count 32
            break;  // count 32
        }
    }
}
