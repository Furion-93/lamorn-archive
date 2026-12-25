// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob24 {
    u8 mData[24];
};

struct Props6C6268 {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob1 mUnk20;  // 0x20
};

void Fn_71006C6268(Props6C6268* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006C6268");

// 0x71006C6268
void Fn_71006C6268(Props6C6268* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 110
        u16 size = in.ReadShort();  // count 110
        switch (id) {  // count 110
        case 0x90099942:
            Fn_ReadBool(&p->mUnk20, in, scope);  // count 100
            break;  // count 100
        case 0xDEA5D3AD:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);  // count 10
            break;  // count 10
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
