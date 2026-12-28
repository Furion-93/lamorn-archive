// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps11DBA54(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011DBA54");
void ReadProps11DBD58(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011DBD58");
void ReadProps11DCC9C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011DCC9C");

struct Props102B828 {
    u8 _00[0x8];
    StreamGuid mUnk08;  // 0x08
    StreamGuid mUnk18;  // 0x18
    u8 mProps28[0xC];   // 0x28
    u8 mProps34[0x14];  // 0x34
    u8 mProps48[0x18];  // 0x48
    u8 mProps60[0x1];   // 0x60
};

void ReadProps102B828(Props102B828* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710102B828");

// 0x710102B828
[[gnu::cold]] void ReadProps102B828(Props102B828* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x736E5890:
            {
                alignas(8) StreamGuid tmp;
                ReadAssetId(&tmp, in);  // count 500
                CopyByWord(&p->mUnk08, tmp);  // count 500
            }
            break;
        case 0x7470B292:
            {
                alignas(8) StreamGuid tmp;
                ReadAssetId(&tmp, in);  // count 500
                CopyByWord(&p->mUnk18, tmp);  // count 500
            }
            break;
        case 0x54F39685:
            ReadProps11DBA54(&p->mProps28, in, scope);  // count 500
            break;
        case 0x30FBB790:
            ReadProps11DCC9C(&p->mProps34, in, scope);  // count 500
            break;
        case 0x0951BF3E:
            ReadProps11DCC9C(&p->mProps48, in, scope);  // count 500
            break;
        case 0xD1E9D29D:
            ReadProps11DBD58(&p->mProps60, in, scope);  // count 500
            break;
        default:
            in.Skip(size);  // count 500
            break;
        }
    } while (--n != 0);
}
