// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob48 {
    u8 mData[48];
};

struct PropsD28E54 {
    Blob20 mUnk00;  // 0x00
    u8 mPadUnk14[0x4];
    Blob48 mUnk18;  // 0x18
    Blob48 mUnk48;  // 0x48
    Blob1 mUnk78;  // 0x78
};

void Fn_7100D28E54(PropsD28E54* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100D28E54");

// 0x7100D28E54
[[gnu::cold]] void Fn_7100D28E54(PropsD28E54* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x4F985B31:
            Fn_71001E2C20(&p->mUnk18, in, scope);  // count 10000
            break;  // count 10000
        case 0xD1C7C610:
            {
                Blob20 tmp;  // count 10000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 10000
                p->mUnk00 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0xD45F99B6:
            Fn_71001E2C20(&p->mUnk48, in, scope);  // count 10000
            break;  // count 10000
        case 0xA2D347B2:
            Fn_ReadBool(&p->mUnk78, in, scope);  // count 8000
            break;  // count 8000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
