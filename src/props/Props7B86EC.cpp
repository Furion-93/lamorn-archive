// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_71007B8820(CInputStream& in) __asm__("Fn_71007B8820");
u32 Fn_ReadEnum5D5A50(CInputStream& in) __asm__("_Z14ReadEnum5D5A50R12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};

struct Props7B86EC {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
    Blob1 mUnk24;  // 0x24
};

void Fn_71007B86EC(Props7B86EC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007B86EC");

// 0x71007B86EC
[[gnu::cold]] void Fn_71007B86EC(Props7B86EC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2002
        u16 size = in.ReadShort();  // count 2002
        switch (id) {  // count 2002
        case 0x8C48BA49:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xE4D991FF:
            p->mUnk20 = Fn_ReadEnum5D5A50(in);
            break;
        case 0xE2BD0437:
            Fn_ReadProperty(&p->mUnk24, in, scope);  // count 1
            break;  // count 1
        case 0x5443CAE3:
            p->mUnk1C = Fn_71007B8820(in);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
