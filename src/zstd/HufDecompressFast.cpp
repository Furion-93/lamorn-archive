// zstd (lib/decompress/huf_decompress.c, 1.5.5): setup of the four-stream fast Huffman decoder.
#include "types.h"

typedef u32 HUF_DTable;

struct HUF_DecompressFastArgs {
    const u8* ip[4];
    u8* op[4];
    u64 bits[4];
    const void* dt;
    const u8* ilowest;
    u8* oend;
    const u8* iend[4];
};

static inline u32 MEM_readLE16(const void* p) { return *(const u16*)p; }

static inline u8* ZSTD_maybeNullPtrAdd(u8* ptr, s64 add) { return add > 0 ? ptr + add : ptr; }

static inline u64 HUF_initFastDStream(const u8* ip) {
    u8 const lastByte = ip[7];
    // 8 - ZSTD_highbit32(lastByte), spelled as the xor/add the original compiles to
    u64 const bitsConsumed = lastByte ? ((u32)__builtin_clz(lastByte) ^ ~31u) + 9 : 0;
    u64 const value = *(const u64*)ip | 1;
    return value << bitsConsumed;
}

u64 HUF_DecompressFastArgs_init(HUF_DecompressFastArgs* args, void* dst, u64 dstSize, const void* src, u64 srcSize, const HUF_DTable* DTable);  // 0x71013873A0

// 0x71013873A0
u64 HUF_DecompressFastArgs_init(HUF_DecompressFastArgs* args, void* dst, u64 dstSize, const void* src, u64 srcSize, const HUF_DTable* DTable) {
    const void* dt = DTable + 1;
    u32 const dtLog = (*DTable >> 16) & 0xFF;
    const u8* const istart = (const u8*)src;
    u8* const oend = ZSTD_maybeNullPtrAdd((u8*)dst, (s64)dstSize);

    if (dstSize == 0)
        return 0;

    if (srcSize < 10)
        return (u64)-20;

    if (dtLog != 11)
        return 0;

    {
        u64 const length1 = MEM_readLE16(istart);
        u64 const length2 = MEM_readLE16(istart + 2);
        u64 const length3 = MEM_readLE16(istart + 4);
        u64 const length4 = srcSize - (length1 + length2 + length3 + 6);
        args->iend[0] = istart + 6;
        args->iend[1] = args->iend[0] + length1;
        args->iend[2] = args->iend[1] + length2;
        args->iend[3] = args->iend[2] + length3;

        if (length1 < 8 || length2 < 8 || length3 < 8 || length4 < 8)
            return 0;
        if (length4 > srcSize)
            return (u64)-20;
    }
    args->ip[0] = args->iend[1] - sizeof(u64);
    args->ip[1] = args->iend[2] - sizeof(u64);
    args->ip[2] = args->iend[3] - sizeof(u64);
    args->ip[3] = (const u8*)src + srcSize - sizeof(u64);

    args->op[0] = (u8*)dst;
    args->op[1] = args->op[0] + (dstSize + 3) / 4;
    args->op[2] = args->op[1] + (dstSize + 3) / 4;
    args->op[3] = args->op[2] + (dstSize + 3) / 4;

    if (args->op[3] >= oend)
        return 0;

    args->bits[0] = HUF_initFastDStream(args->ip[0]);
    args->bits[1] = HUF_initFastDStream(args->ip[1]);
    args->bits[2] = HUF_initFastDStream(args->ip[2]);
    args->bits[3] = HUF_initFastDStream(args->ip[3]);

    args->ilowest = istart;
    args->oend = oend;
    args->dt = dt;

    return 1;
}
