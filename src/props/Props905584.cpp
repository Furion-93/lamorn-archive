// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct Props905584 {
    Blob4 mUnk00;  // 0x00
    Blob4 mUnk04;  // 0x04
    Blob4 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob4 mUnk10;  // 0x10
    Blob4 mUnk14;  // 0x14
    Blob4 mUnk18;  // 0x18
    Blob4 mUnk1C;  // 0x1C
    Blob4 mUnk20;  // 0x20
    Blob4 mUnk24;  // 0x24
    Blob4 mUnk28;  // 0x28
    Blob4 mUnk2C;  // 0x2C
    Blob4 mUnk30;  // 0x30
    Blob4 mUnk34;  // 0x34
    Blob4 mUnk38;  // 0x38
    Blob4 mUnk3C;  // 0x3C
    Blob1 mUnk40;  // 0x40
};

void ReadProps905584(Props905584* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100905584
void ReadProps905584(Props905584* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x1AA0F2E0:
            Fn_71003628D0(&p->mUnk1C, in, scope);
            break;
        case 0x56CE0FDB:
            Fn_71003628D0(&p->mUnk34, in, scope);
            break;
        case 0x4D3F160E:
            Fn_71003628D0(&p->mUnk24, in, scope);
            break;
        case 0x7196D887:
            Fn_71003628D0(&p->mUnk14, in, scope);
            break;
        case 0xE8364C0C:
            Fn_71003628D0(&p->mUnk2C, in, scope);
            break;
        case 0x41913F3A:
            Fn_71003628D0(&p->mUnk0C, in, scope);
            break;
        case 0x4F6BACC0:
            Fn_71003628D0(&p->mUnk00, in, scope);
            break;
        case 0x565BD39D:
            Fn_71003628D0(&p->mUnk04, in, scope);
            break;
        case 0x46ECA415:
            Fn_71003628D0(&p->mUnk28, in, scope);
            break;
        case 0x6061964A:
            Fn_71003628D0(&p->mUnk38, in, scope);
            break;
        case 0x642901FB:
            Fn_71003628D0(&p->mUnk10, in, scope);
            break;
        case 0x06C61318:
            Fn_71003628D0(&p->mUnk30, in, scope);
            break;
        case 0xD3BE5B38:
            Fn_71003628D0(&p->mUnk3C, in, scope);
            break;
        case 0x221444DA:
            Fn_71003628D0(&p->mUnk18, in, scope);
            break;
        case 0x059B3991:
            Fn_71003628D0(&p->mUnk40, in, scope);
            break;
        case 0x89E8EC98:
            Fn_71003628D0(&p->mUnk08, in, scope);
            break;
        case 0xB5E32851:
            Fn_71003628D0(&p->mUnk20, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
