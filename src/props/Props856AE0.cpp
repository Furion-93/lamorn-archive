// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u8 Fn_71006352C0(CInputStream& in) __asm__("Fn_71006352C0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProps635300(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps635300P11Props635300R12CInputStreamRK14LooseDataScope");
void Fn_ReadProps6BD6D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps6BD6D0P11Props6BD6D0R12CInputStreamRK14LooseDataScope");
void Fn_ReadProps6BD980(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps6BD980P11Props6BD980R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob40 {
    u8 mData[40];
};
struct Blob72 {
    u8 mData[72];
};
struct Blob80 {
    u8 mData[80];
};

struct Props856AE0 {
    u8 mPadUnk00[0x8];
    Blob40 mUnk08;  // 0x08
    Blob72 mUnk30;  // 0x30
    Blob80 mUnk78;  // 0x78
    u8 mUnkC8;  // 0xC8
    Blob1 mUnkC9;  // 0xC9
};

void Fn_7100856AE0(Props856AE0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100856AE0");

// 0x7100856AE0
[[gnu::cold]] void Fn_7100856AE0(Props856AE0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 8000
        u16 size = in.ReadShort();  // count 8000
        switch (id) {  // count 8000
        case 0xD46F3F27:
            Fn_ReadProps6BD980(&p->mUnk08, in, scope);  // count 4000
            break;  // count 4000
        case 0x2F2013C2:
            Fn_ReadProps6BD6D0(&p->mUnk30, in, scope);  // count 4000
            break;  // count 4000
        case 0xE7B6E897:
            p->mUnkC8 = Fn_71006352C0(in);  // count 16
            break;  // count 16
        case 0x9CA10582:
            Fn_ReadBool(&p->mUnkC9, in, scope);
            break;
        case 0xF70F28FD:
            Fn_ReadProps635300(&p->mUnk78, in, scope);
            break;
        default:
            in.Skip(size);  // count 2
            break;  // count 2
        }
    }
}
