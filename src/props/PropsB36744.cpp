// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100B368A0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B368A0");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob24 {
    u8 mData[24];
};

struct PropsB36744 {
    Blob20 mUnk00;  // 0x00
    u8 mPadUnk14[0x4];
    Blob24 mUnk18;  // 0x18
    Blob24 mUnk30;  // 0x30
    Blob24 mUnk48;  // 0x48
    Blob1 mUnk60;  // 0x60
};

void ReadPropsB36744(PropsB36744* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100B36744
[[gnu::cold]] void ReadPropsB36744(PropsB36744* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xA76D1AB9:
            {
                Blob20 tmp;  // count 10000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 10000
                p->mUnk00 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0xF9F0445F:
            Fn_ReadStringRefInto3E4060(&p->mUnk18, in, scope);  // count 10000
            break;  // count 10000
        case 0xA91C9B08:
            Fn_ReadStringRefInto3E4060(&p->mUnk30, in, scope);  // count 10000
            break;  // count 10000
        case 0x8CFD27B2:
            Fn_ReadStringRefInto3E4060(&p->mUnk48, in, scope);  // count 10000
            break;  // count 10000
        case 0xFBC0FEF1:
            Fn_7100B368A0(&p->mUnk60, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
