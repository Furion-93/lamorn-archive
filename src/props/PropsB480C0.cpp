// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_7100B48250(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B48250");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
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
struct Blob32 {
    u8 mData[32];
};

struct PropsB480C0 {
    Blob24 mUnk00;  // 0x00
    Blob24 mUnk18;  // 0x18
    Blob32 mUnk30;  // 0x30
    Blob4 mUnk50;  // 0x50
    Blob4 mUnk54;  // 0x54
    Blob4 mUnk58;  // 0x58
    Blob1 mUnk5C;  // 0x5C
};

void Fn_7100B480C0(PropsB480C0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B480C0");

// 0x7100B480C0
[[gnu::cold]] void Fn_7100B480C0(PropsB480C0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4000
        u16 size = in.ReadShort();  // count 4000
        switch (id) {  // count 4000
        case 0xC1EF2955:
            Fn_71003628D0(&p->mUnk58, in, scope);  // count 250
            break;  // count 250
        case 0xC08C537B:
            Fn_ReadStringRefInto3E4060(&p->mUnk00, in, scope);
            break;
        case 0x25B3DC37:
            Fn_ReadBool(&p->mUnk5C, in, scope);  // count 250
            break;  // count 250
        case 0x3B3D6F97:
            Fn_ReadStringRefInto3E4060(&p->mUnk18, in, scope);
            break;
        case 0xE3193270:
            Fn_7100B48250(&p->mUnk30, in, scope);  // cold
            break;  // cold
        case 0x824414F1:
            Fn_ReadProperty(&p->mUnk50, in, scope);
            break;
        case 0x96ECB099:
            Fn_ReadProperty(&p->mUnk54, in, scope);  // count 250
            break;  // count 250
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
