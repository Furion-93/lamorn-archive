// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100A6E0C0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A6E0C0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob32 {
    u8 mData[32];
};

struct PropsA6DF80 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob4 mUnk28;  // 0x28
    Blob4 mUnk2C;  // 0x2C
    Blob4 mUnk30;  // 0x30
    Blob1 mUnk34;  // 0x34
};

void Fn_7100A6DF80(PropsA6DF80* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A6DF80");

// 0x7100A6DF80
void Fn_7100A6DF80(PropsA6DF80* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2000
        u16 size = in.ReadShort();  // count 2000
        switch (id) {  // count 2000
        case 0xCA28A9A4:
            Fn_7100A6E0C0(&p->mUnk08, in, scope);
            break;
        case 0x3ABA75C6:
            Fn_ReadProperty(&p->mUnk30, in, scope);
            break;
        case 0x06F6B892:
            Fn_ReadBool(&p->mUnk34, in, scope);  // count 1
            break;  // count 1
        case 0x91F49A4E:
            Fn_ReadProperty(&p->mUnk28, in, scope);  // count 1
            break;  // count 1
        case 0xF0E2460B:
            Fn_ReadProperty(&p->mUnk2C, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
