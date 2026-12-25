// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710072A010(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710072A010");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob24 {
    u8 mData[24];
};

struct Props82A5AC {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    u8 mPadUnk1C[0x4];
    Blob16 mUnk20;  // 0x20
    Blob24 mUnk30;  // 0x30
    Blob20 mUnk48;  // 0x48
    Blob1 mUnk5C;  // 0x5C
};

void Fn_710082A5AC(Props82A5AC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710082A5AC");

// 0x710082A5AC
void Fn_710082A5AC(Props82A5AC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x470892A5:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk48 = tmp;
            }
            break;
        case 0xCDEF2DB6:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x8F4DFF63:
            Fn_710072A010(&p->mUnk20, in, scope);
            break;
        case 0xF581DBC1:
            Fn_ReadStringRefInto3E4060(&p->mUnk30, in, scope);
            break;
        case 0x1B34551D:
            Fn_ReadBool(&p->mUnk5C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
