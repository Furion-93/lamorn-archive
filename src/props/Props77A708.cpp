// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100660908(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100660908");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob312 {
    u8 mData[312];
};

struct Props77A708 {
    u8 mPadUnk00[0x8];
    Blob312 mUnk08;  // 0x08
    Blob4 mUnk140;  // 0x140
    Blob4 mUnk144;  // 0x144
    Blob4 mUnk148;  // 0x148
    Blob1 mUnk14C;  // 0x14C
};

void Fn_710077A708(Props77A708* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710077A708");

// 0x710077A708
void Fn_710077A708(Props77A708* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1103
        u16 size = in.ReadShort();  // count 1103
        switch (id) {  // count 1103
        case 0x44F3400B:
            Fn_7100660908(&p->mUnk08, in, scope);
            break;
        case 0xCA6D11D7:
            Fn_ReadProperty(&p->mUnk140, in, scope);  // count 100
            break;  // count 100
        case 0x6F6794DF:
            Fn_ReadProperty(&p->mUnk14C, in, scope);  // count 1
            break;  // count 1
        case 0xA9355CEE:
            Fn_ReadProperty(&p->mUnk144, in, scope);  // count 1
            break;  // count 1
        case 0xD1CF9E58:
            Fn_ReadProperty(&p->mUnk148, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
