// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71011DC13C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011DC13C");
void ReadProps11DC2B4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011DC2B4");
void ReadProps11DC5D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011DC5D0");
void Fn_71011DC8D4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011DC8D4");
void ReadProps11DCA08(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011DCA08");

struct Props11DBD58 {
    StreamVec4 mUnk00;  // 0x00
    u8 mProps10[0x20];  // 0x10
    u8 mUnk30[0x14];    // 0x30
    u8 mUnk44[0x10];    // 0x44
    u8 mProps54[0x3C];  // 0x54
    u8 mProps90[0x58];  // 0x90
    f32 mUnkE8;         // 0xE8
    f32 mUnkEC;         // 0xEC
    f32 mUnkF0;         // 0xF0
    f32 mUnkF4;         // 0xF4
    f32 mUnkF8;         // 0xF8
};

void ReadProps11DBD58(Props11DBD58* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011DBD58
[[gnu::cold]] void ReadProps11DBD58(Props11DBD58* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 64
        u16 size = in.ReadShort();  // count 64
        switch (id) {  // count 64
        case 0x03E33F4B:
            ReadProps11DC5D0(&p->mProps10, in, scope);  // count 1000
            break;  // count 1000
        case 0x7982E07B:
            Fn_71011DC13C(&p->mUnk30, in, scope);  // count 1000
            break;  // count 1000
        case 0xDCEE7D4D:
            Fn_71011DC8D4(&p->mUnk44, in, scope);  // count 1000
            break;  // count 1000
        case 0x1A6AAC69:
            ReadProps11DCA08(&p->mProps54, in, scope);  // count 1000
            break;  // count 1000
        case 0xA57AB877:
            ReadProps11DC2B4(&p->mProps90, in, scope);  // count 1000
            break;  // count 1000
        case 0x9201A855:
            ReadFloat(&p->mUnkE8, in, scope);  // count 1000
            break;  // count 1000
        case 0x00C267C0:
            ReadFloat(&p->mUnkEC, in, scope);  // count 1000
            break;  // count 1000
        case 0x50C8AC86:
            ReadFloat(&p->mUnkF0, in, scope);  // count 1000
            break;  // count 1000
        case 0xD8AFDCE6:
            ReadFloat(&p->mUnkF4, in, scope);  // count 1000
            break;  // count 1000
        case 0x513D8344:
            ReadFloat(&p->mUnkF8, in, scope);  // count 1000
            break;  // count 1000
        case 0xE8969FAD:
            {
                StreamVec4 tmp;  // count 1000
                ReadVec4(&tmp, in);  // count 1000
                p->mUnk00.CopyFrom(tmp);  // count 1000
            }
            break;  // count 1000
        default:
            in.Skip(size);  // count 1000
            break;  // count 1000
        }
    }
}
