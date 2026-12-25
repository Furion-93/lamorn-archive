// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};

struct Props1317094 {
    u8 mPadUnk00[0x8];
    Blob8 mUnk08;  // 0x08
    Blob8 mUnk10;  // 0x10
    Blob8 mUnk18;  // 0x18
    Blob8 mUnk20;  // 0x20
    Blob8 mUnk28;  // 0x28
    Blob8 mUnk30;  // 0x30
    Blob4 mUnk38;  // 0x38
    Blob4 mUnk3C;  // 0x3C
    Blob4 mUnk40;  // 0x40
    Blob1 mUnk44;  // 0x44
};

void Fn_7101317094(Props1317094* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101317094");

// 0x7101317094
[[gnu::cold]] void Fn_7101317094(Props1317094* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 250
        u16 size = in.ReadShort();  // count 250
        switch (id) {  // count 250
        case 0xCAC8A54B:
            Fn_ReadProperties450F94(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x3E9F7D1E:
            Fn_ReadProperties450F94(&p->mUnk10, in, scope);  // count 10000
            break;  // count 10000
        case 0x0A7E80FE:
            Fn_ReadProperties450F94(&p->mUnk18, in, scope);  // count 10000
            break;  // count 10000
        case 0x445FE70A:
            Fn_ReadProperties450F94(&p->mUnk20, in, scope);  // count 10000
            break;  // count 10000
        case 0x6FAF46B7:
            Fn_ReadProperties450F94(&p->mUnk28, in, scope);  // count 10000
            break;  // count 10000
        case 0x9864CD8F:
            Fn_ReadProperties450F94(&p->mUnk30, in, scope);  // count 10000
            break;  // count 10000
        case 0x424982F0:
            Fn_ReadProperty(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        case 0x8F41A024:
            Fn_ReadProperty(&p->mUnk3C, in, scope);  // count 10000
            break;  // count 10000
        case 0xA14A683E:
            Fn_ReadProperty(&p->mUnk40, in, scope);  // count 10000
            break;  // count 10000
        case 0x81F30065:
            Fn_ReadProperty(&p->mUnk44, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 2000
            break;  // count 2000
        }
    }
}
