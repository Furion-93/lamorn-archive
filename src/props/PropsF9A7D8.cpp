// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProps8F65AC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps8F65ACP11Props8F65ACR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob56 {
    u8 mData[56];
};

struct PropsF9A7D8 {
    u8 mPadUnk00[0x8];
    Blob56 mUnk08;  // 0x08
    Blob56 mUnk40;  // 0x40
    Blob56 mUnk78;  // 0x78
    Blob1 mUnkB0;  // 0xB0
    Blob1 mUnkB1;  // 0xB1
    Blob1 mUnkB2;  // 0xB2
};

void Fn_7100F9A7D8(PropsF9A7D8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100F9A7D8");

// 0x7100F9A7D8
[[gnu::cold]] void Fn_7100F9A7D8(PropsF9A7D8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x1C304BE6:
            Fn_ReadProps8F65AC(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0xBD760C87:
            Fn_ReadProps8F65AC(&p->mUnk40, in, scope);  // count 10000
            break;  // count 10000
        case 0x26D4EF75:
            Fn_ReadProps8F65AC(&p->mUnk78, in, scope);  // count 10000
            break;  // count 10000
        case 0xCE76F5DC:
            Fn_ReadBool(&p->mUnkB0, in, scope);  // count 10000
            break;  // count 10000
        case 0x59A199CF:
            Fn_ReadBool(&p->mUnkB1, in, scope);  // count 10000
            break;  // count 10000
        case 0x3C8EDAB1:
            Fn_ReadBool(&p->mUnkB2, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
