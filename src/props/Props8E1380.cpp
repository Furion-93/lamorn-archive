// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71008E14CC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008E14CC");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob304 {
    u8 mData[304];
};

struct Props8E1380 {
    u8 mPadUnk00[0x8];
    Blob304 mUnk08;  // 0x08
    Blob24 mUnk138;  // 0x138
    Blob1 mUnk150;  // 0x150
    Blob1 mUnk151;  // 0x151
    Blob1 mUnk152;  // 0x152
    Blob1 mUnk153;  // 0x153
};

void Fn_71008E1380(Props8E1380* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008E1380");

// 0x71008E1380
void Fn_71008E1380(Props8E1380* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x5BA45DCF:
            Fn_71008E14CC(&p->mUnk08, in, scope);  // count 1111
            break;  // count 1111
        case 0x39EAC697:
            Fn_ReadBool(&p->mUnk150, in, scope);  // count 3333
            break;  // count 3333
        case 0x55D023CB:
            Fn_ReadBool(&p->mUnk151, in, scope);  // count 370
            break;  // count 370
        case 0x8B831239:
            Fn_ReadBool(&p->mUnk152, in, scope);  // count 250
            break;  // count 250
        case 0xBB3ED260:
            Fn_ReadStringRefInto3E4060(&p->mUnk138, in, scope);  // count 41
            break;  // count 41
        case 0x6D062296:
            Fn_ReadBool(&p->mUnk153, in, scope);  // count 13
            break;  // count 13
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
