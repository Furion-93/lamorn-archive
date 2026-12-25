// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct PropsC42370 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob4 mUnk10;  // 0x10
    Blob4 mUnk14;  // 0x14
    Blob4 mUnk18;  // 0x18
    Blob1 mUnk1C;  // 0x1C
    Blob1 mUnk1D;  // 0x1D
    Blob1 mUnk1E;  // 0x1E
    Blob1 mUnk1F;  // 0x1F
    Blob1 mUnk20;  // 0x20
};

void ReadPropsC42370(PropsC42370* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C42370
void ReadPropsC42370(PropsC42370* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xE43DAE98:
            Fn_71003628D0(&p->mUnk10, in, scope);
            break;
        case 0x2360E302:
            Fn_ReadBool(&p->mUnk20, in, scope);
            break;
        case 0x884D7A28:
            Fn_ReadBool(&p->mUnk1E, in, scope);
            break;
        case 0x2FB6BB5E:
            Fn_71003628D0(&p->mUnk0C, in, scope);
            break;
        case 0x95934127:
            Fn_ReadBool(&p->mUnk1D, in, scope);
            break;
        case 0xA4C065DB:
            Fn_71003628D0(&p->mUnk08, in, scope);
            break;
        case 0x05C8FABA:
            Fn_ReadBool(&p->mUnk1F, in, scope);
            break;
        case 0x2BE9FABC:
            Fn_ReadBool(&p->mUnk1C, in, scope);
            break;
        case 0x9C327FDF:
            Fn_71003628D0(&p->mUnk18, in, scope);
            break;
        case 0xC5DAB447:
            Fn_71003628D0(&p->mUnk14, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
