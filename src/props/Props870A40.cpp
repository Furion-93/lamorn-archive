// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005B55E0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005B55E0");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob80 {
    u8 mData[80];
};

struct Props870A40 {
    u8 mPadUnk00[0x8];
    Blob80 mUnk08;  // 0x08
    Blob24 mUnk58;  // 0x58
    Blob4 mUnk70;  // 0x70
    Blob4 mUnk74;  // 0x74
    Blob1 mUnk78;  // 0x78
};

void Fn_7100870A40(Props870A40* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100870A40");

// 0x7100870A40
void Fn_7100870A40(Props870A40* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2529
        u16 size = in.ReadShort();  // count 2529
        switch (id) {  // count 2529
        case 0x180BBA82:
            Fn_ReadProperty(&p->mUnk78, in, scope);  // count 370
            break;  // count 370
        case 0x945249E2:
            Fn_71005B55E0(&p->mUnk08, in, scope);  // count 1111
            break;  // count 1111
        case 0x9806C2CB:
            Fn_ReadStringRefInto3E4060(&p->mUnk58, in, scope);  // count 16
            break;  // count 16
        case 0xD6532082:
            Fn_ReadProperty(&p->mUnk74, in, scope);
            break;
        case 0xBE83A761:
            Fn_ReadProperty(&p->mUnk70, in, scope);  // count 16
            break;  // count 16
        default:
            in.Skip(size);  // count 16
            break;  // count 16
        }
    }
}
