// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71008F1680(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008F1680");
u8 Fn_71008F1740(CInputStream& in) __asm__("Fn_71008F1740");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob32 {
    u8 mData[32];
};

struct Props8F14A8 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob32 mUnk28;  // 0x28
    Blob32 mUnk48;  // 0x48
    Blob32 mUnk68;  // 0x68
    Blob32 mUnk88;  // 0x88
    Blob32 mUnkA8;  // 0xA8
    Blob32 mUnkC8;  // 0xC8
    Blob32 mUnkE8;  // 0xE8
    u8 mUnk108;  // 0x108
    Blob1 mUnk109;  // 0x109
};

void Fn_71008F14A8(Props8F14A8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008F14A8");

// 0x71008F14A8
void Fn_71008F14A8(Props8F14A8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x223A7152:
            Fn_71008F1680(&p->mUnk68, in, scope);
            break;
        case 0x4EBF4649:
            Fn_71008F1680(&p->mUnk08, in, scope);
            break;
        case 0xF482478B:
            Fn_71008F1680(&p->mUnk28, in, scope);
            break;
        case 0x4EC9FF83:
            Fn_71008F1680(&p->mUnk48, in, scope);
            break;
        case 0x036E562F:
            p->mUnk108 = Fn_71008F1740(in);
            break;
        case 0x4D878508:
            Fn_ReadBool(&p->mUnk109, in, scope);
            break;
        case 0xF71DB851:
            Fn_71008F1680(&p->mUnk88, in, scope);
            break;
        case 0x53EC589F:
            Fn_71008F1680(&p->mUnkE8, in, scope);
            break;
        case 0x1C1CE27D:
            Fn_71008F1680(&p->mUnkA8, in, scope);
            break;
        case 0x47E0D85A:
            Fn_71008F1680(&p->mUnkC8, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
