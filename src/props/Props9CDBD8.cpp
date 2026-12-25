// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_71009CDD30(CInputStream& in) __asm__("Fn_71009CDD30");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
u32 Fn_ReadEnum5D5A50(CInputStream& in) __asm__("_Z14ReadEnum5D5A50R12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob20 {
    u8 mData[20];
};

struct Props9CDBD8 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
    Blob4 mUnk24;  // 0x24
    Blob1 mUnk28;  // 0x28
};

void Fn_71009CDBD8(Props9CDBD8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009CDBD8");

// 0x71009CDBD8
void Fn_71009CDBD8(Props9CDBD8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2603
        u16 size = in.ReadShort();  // count 2603
        switch (id) {  // count 2603
        case 0x5F5294F1:
            p->mUnk20 = Fn_ReadEnum5D5A50(in);
            break;
        case 0x12239AFC:
            Fn_ReadProperty(&p->mUnk24, in, scope);  // count 666
            break;  // count 666
        case 0x6622DD90:
            {
                Blob20 tmp;  // count 444
                Fn_ReadIdGuid16D604(&tmp, in);  // count 444
                p->mUnk08 = tmp;  // count 444
            }
            break;  // count 444
        case 0xAD5A61AA:
            Fn_ReadBool(&p->mUnk28, in, scope);  // count 296
            break;  // count 296
        case 0x72296C93:
            p->mUnk1C = Fn_71009CDD30(in);  // count 197
            break;  // count 197
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
