// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_7100FB6BF0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FB6BF0");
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

struct PropsFB6AB0 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob24 mUnk18;  // 0x18
    Blob16 mUnk30;  // 0x30
    Blob1 mUnk40;  // 0x40
};

void Fn_7100FB6AB0(PropsFB6AB0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FB6AB0");

// 0x7100FB6AB0
void Fn_7100FB6AB0(PropsFB6AB0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x1A600CB0:
            Fn_ReadStringRefInto3E4060(&p->mUnk18, in, scope);
            break;
        case 0x331BABB4:
            Fn_7100FB6BF0(&p->mUnk30, in, scope);
            break;
        case 0xCBEA308E:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x1B20FFB6:
            Fn_ReadBool(&p->mUnk40, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
