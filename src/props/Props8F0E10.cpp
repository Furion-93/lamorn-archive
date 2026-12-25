// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct Props8F0E10 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob4 mUnk10;  // 0x10
    Blob4 mUnk14;  // 0x14
    Blob1 mUnk18;  // 0x18
};

void Fn_71008F0E10(Props8F0E10* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008F0E10");

// 0x71008F0E10
void Fn_71008F0E10(Props8F0E10* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1148
        u16 size = in.ReadShort();  // count 1148
        switch (id) {  // count 1148
        case 0x90C35F0D:
            Fn_ReadProperty(&p->mUnk08, in, scope);
            break;
        case 0x27944E51:
            Fn_ReadBool(&p->mUnk18, in, scope);  // count 100
            break;  // count 100
        case 0x1099A4EA:
            Fn_71003628D0(&p->mUnk0C, in, scope);  // count 16
            break;  // count 16
        case 0x4BBEBFE9:
            Fn_ReadProperty(&p->mUnk10, in, scope);  // count 16
            break;  // count 16
        case 0xE108DAF1:
            Fn_ReadProperty(&p->mUnk14, in, scope);  // count 16
            break;  // count 16
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
