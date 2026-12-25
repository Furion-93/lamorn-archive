// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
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

struct PropsD24A8C {
    Blob20 mUnk00;  // 0x00
    u32 mUnk14;  // 0x14
    Blob4 mUnk18;  // 0x18
    Blob1 mUnk1C;  // 0x1C
};

void Fn_7100D24A8C(PropsD24A8C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100D24A8C");

// 0x7100D24A8C
[[gnu::cold]] void Fn_7100D24A8C(PropsD24A8C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 10
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 299
        u16 size = in.ReadShort();  // count 299
        switch (id) {  // count 299
        case 0x280DB08B:
            {
                Blob20 tmp;  // count 99
                Fn_ReadIdGuid16D604(&tmp, in);  // count 99
                p->mUnk00 = tmp;  // count 99
            }
            break;  // count 99
        case 0x8254B98D:
            p->mUnk14 = Fn_ReadEnum5D5A50(in);  // count 100
            break;  // count 100
        case 0xECB2FC36:
            Fn_ReadProperty(&p->mUnk18, in, scope);  // count 99
            break;  // count 99
        case 0xD46A238B:
            Fn_ReadProperty(&p->mUnk1C, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
