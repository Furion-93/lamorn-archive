// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_710077DE90(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710077DE90");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob32 {
    u8 mData[32];
};

struct Props7D77F8 {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob16 mUnk20;  // 0x20
    Blob32 mUnk30;  // 0x30
    Blob1 mUnk50;  // 0x50
};

void Fn_71007D77F8(Props7D77F8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007D77F8");

// 0x71007D77F8
void Fn_71007D77F8(Props7D77F8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xCC55F5A4:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk20 = tmp;
            }
            break;
        case 0x469F6BEB:
            Fn_ReadBool(&p->mUnk50, in, scope);
            break;
        case 0x253CF179:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);
            break;
        case 0xE75AFC3B:
            Fn_710077DE90(&p->mUnk30, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
