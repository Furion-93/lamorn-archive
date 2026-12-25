// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100A58870(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A58870");
void Fn_7100A588F0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A588F0");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob32 {
    u8 mData[32];
};

struct PropsA586F4 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob20 mUnk28;  // 0x28
    u8 mPadUnk3C[0x4];
    Blob32 mUnk40;  // 0x40
    Blob20 mUnk60;  // 0x60
    Blob1 mUnk74;  // 0x74
};

void Fn_7100A586F4(PropsA586F4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A586F4");

// 0x7100A586F4
[[gnu::cold]] void Fn_7100A586F4(PropsA586F4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3385
        u16 size = in.ReadShort();  // count 3385
        switch (id) {  // count 3385
        case 0x20C433D3:
            Fn_7100A58870(&p->mUnk08, in, scope);  // count 1111
            break;  // count 1111
        case 0x925038ED:
            {
                Blob20 tmp;  // count 1110
                Fn_ReadIdGuid16D604(&tmp, in);  // count 1110
                p->mUnk28 = tmp;  // count 1110
            }
            break;  // count 1110
        case 0x52E1B5C2:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk60 = tmp;
            }
            break;
        case 0x651C6EE3:
            Fn_7100A588F0(&p->mUnk40, in, scope);  // count 123
            break;  // count 123
        case 0x02AF806C:
            Fn_ReadProperty(&p->mUnk74, in, scope);  // count 41
            break;  // count 41
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
