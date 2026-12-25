// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob24 {
    u8 mData[24];
};

struct Props7A4CC0 {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob24 mUnk20;  // 0x20
    Blob4 mUnk38;  // 0x38
    Blob4 mUnk3C;  // 0x3C
    Blob4 mUnk40;  // 0x40
    Blob4 mUnk44;  // 0x44
    Blob1 mUnk48;  // 0x48
    Blob1 mUnk49;  // 0x49
};

void Fn_71007A4CC0(Props7A4CC0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007A4CC0");

// 0x71007A4CC0
void Fn_71007A4CC0(Props7A4CC0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 500
        u16 size = in.ReadShort();  // count 500
        switch (id) {  // count 500
        case 0xAE6AC280:
            Fn_ReadBool(&p->mUnk48, in, scope);  // count 333
            break;  // count 333
        case 0x608829D3:
            Fn_ReadProperty(&p->mUnk38, in, scope);  // count 111
            break;  // count 111
        case 0x738F740D:
            Fn_ReadBool(&p->mUnk49, in, scope);  // count 37
            break;  // count 37
        case 0x436BFD8A:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);  // count 12
            break;  // count 12
        case 0xDA6245F1:
            Fn_ReadProperty(&p->mUnk44, in, scope);  // count 4
            break;  // count 4
        case 0x89993BD6:
            Fn_ReadProperty(&p->mUnk40, in, scope);  // count 1
            break;  // count 1
        case 0x7DA3F921:
            Fn_ReadProperty(&p->mUnk3C, in, scope);  // count 1
            break;  // count 1
        case 0x020779CA:
            Fn_ReadStringRefInto3E4060(&p->mUnk20, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
