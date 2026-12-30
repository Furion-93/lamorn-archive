// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"
#include "stream/ReadRare.h"

void Fn_710082D480(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710082D480");

struct Props82D244 {
    StreamGuid mAsset00;  // 0x00
    StreamGuid mAsset10;  // 0x10
    u8 mUnk20[0x20];      // 0x20
    u32 mUnk40;           // 0x40
    u32 mUnk44;           // 0x44
    u32 mUnk48;           // 0x48
    u32 mUnk4C;           // 0x4C
};

void ReadProps82D244(Props82D244* p, CInputStream& in, const LooseDataScope& scope);

// 0x710082D244
[[gnu::cold]] void ReadProps82D244(Props82D244* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = ReadLongRare(in);  // count 999
            u16 size = ReadShortRareLast(in);
            switch (id) {
            case 0x04B23A38:
                {
                    alignas(8) StreamGuid tmp;
                    ReadAssetId(&tmp, in);
                    CopyByWord(&p->mAsset00, tmp);
                }
                break;
            case 0x85DBB45A:
                Fn_710082D480(&p->mUnk20, in, scope);
                break;
            case 0xDE52CBE7:
                ReadLongValue(&p->mUnk40, in, scope);
                break;
            case 0x9801A40E:
                ReadLongValue(&p->mUnk44, in, scope);
                break;
            case 0xB3CE4D90:
                {
                    alignas(8) StreamGuid tmp;
                    ReadAssetId(&tmp, in);
                    CopyByWord(&p->mAsset10, tmp);
                }
                break;
            case 0x1DF2A985:
                ReadLongValue(&p->mUnk48, in, scope);
                break;
            case 0x8B4B5422:
                ReadLongValue(&p->mUnk4C, in, scope);
                break;
            default:
                in.Skip(size);  // count 500999
                break;
            }
        } while (--n != 0);
    }
}  // count 999
