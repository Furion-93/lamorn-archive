// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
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

struct Props756BA4 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob4 mUnk38;  // 0x38
    Blob4 mUnk3C;  // 0x3C
    Blob4 mUnk40;  // 0x40
    Blob1 mUnk44;  // 0x44
};

void Fn_7100756BA4(Props756BA4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100756BA4");

// 0x7100756BA4
void Fn_7100756BA4(Props756BA4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);  // count 2667
        u16 size = ReadShortHot(in);  // count 2667
        switch (id) {  // count 2667
        case 0xDEEC5AC3:
            Fn_71001E2C20(&p->mUnk08, in, scope);
            break;
        case 0x15F7BC66:
            Fn_ReadProperty(&p->mUnk40, in, scope);  // count 666
            break;  // count 666
        case 0xD3CB67F5:
            Fn_ReadBool(&p->mUnk44, in, scope);  // count 444
            break;  // count 444
        case 0xDA1FFF62:
            Fn_ReadProperty(&p->mUnk3C, in, scope);  // count 296
            break;  // count 296
        case 0x27E5B519:
            Fn_ReadProperty(&p->mUnk38, in, scope);  // count 197
            break;  // count 197
        default:
            in.Skip(size);  // count 64
            break;  // count 64
        }
    }
}
