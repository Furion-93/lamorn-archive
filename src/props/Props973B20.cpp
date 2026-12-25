// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadByteFlags(void* out, CInputStream& in) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob48 {
    u8 mData[48];
};

struct Props973B20 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob4 mUnk38;  // 0x38
    Blob4 mUnk3C;  // 0x3C
    Blob4 mUnk40;  // 0x40
    Blob1 mUnk44;  // 0x44
};

void Fn_7100973B20(Props973B20* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100973B20");

// 0x7100973B20
[[gnu::cold]] void Fn_7100973B20(Props973B20* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 8000
        u16 size = in.ReadShort();  // count 8000
        switch (id) {  // count 8000
        case 0xFCFD3149:
            Fn_71001E2C20(&p->mUnk08, in, scope);  // count 4000
            break;  // count 4000
        case 0x20454CA1:
            Fn_ReadProperty(&p->mUnk3C, in, scope);  // count 4000
            break;  // count 4000
        case 0x7A540DD8:
            Fn_ReadProperty(&p->mUnk40, in, scope);  // count 4000
            break;  // count 4000
        case 0xA48A424D:
            Fn_ReadProperty(&p->mUnk44, in, scope);  // count 1975
            break;  // count 1975
        case 0x08760427:
            {
                Blob4 tmp;  // count 4000
                Fn_ReadByteFlags(&tmp, in);  // count 4000
                p->mUnk38 = tmp;  // count 4000
            }
            break;  // count 4000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
