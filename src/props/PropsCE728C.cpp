// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob32 {
    u8 mData[32];
};

struct PropsCE728C {
    Blob20 mUnk00;  // 0x00
    u8 mPadUnk14[0x4];
    Blob32 mUnk18;  // 0x18
    Blob1 mUnk38;  // 0x38
};

void ReadPropsCE728C(PropsCE728C* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100CE728C
[[gnu::cold]] void ReadPropsCE728C(PropsCE728C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x4359AF9E:
            {
                Blob20 tmp;  // count 10000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 10000
                p->mUnk00 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x0D6A66F9:
            Fn_71006F2860(&p->mUnk18, in, scope);  // count 10000
            break;  // count 10000
        case 0x515D3235:
            Fn_71003628D0(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
