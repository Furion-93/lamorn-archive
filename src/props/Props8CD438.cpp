// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};

struct Props8CD438 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob20 mUnk1C;  // 0x1C
    Blob20 mUnk30;  // 0x30
    Blob1 mUnk44;  // 0x44
};

void Fn_71008CD438(Props8CD438* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008CD438");

// 0x71008CD438
[[gnu::cold]] void Fn_71008CD438(Props8CD438* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3142
        u16 size = in.ReadShort();  // count 3142
        switch (id) {  // count 3142
        case 0x94BCBC4E:
            {
                Blob20 tmp;  // count 810
                Fn_ReadIdGuid16D604(&tmp, in);  // count 810
                p->mUnk08 = tmp;  // count 810
            }
            break;  // count 810
        case 0xFC36FF57:
            {
                Blob20 tmp;  // count 1001
                Fn_ReadIdGuid16D604(&tmp, in);  // count 1001
                p->mUnk1C = tmp;  // count 1001
            }
            break;  // count 1001
        case 0x47378C02:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        case 0x8E36C064:
            Fn_ReadBool(&p->mUnk44, in, scope);  // count 324
            break;  // count 324
        default:
            in.Skip(size);  // count 7
            break;  // count 7
        }
    }
}
