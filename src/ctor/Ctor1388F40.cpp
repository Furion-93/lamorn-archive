// build-flags: -falign-loops=16
// zstd ZSTD_buildSeqTable (hand-written from the generated source of tools/gen_ctor.py).
#include "types.h"

// FSE_readNCount(short* normalizedCounter, unsigned* maxSVPtr, unsigned* tableLogPtr, const void* src, size_t srcSize)
u64 Fn_7101387530(void*, void*, void*, const void*, u64) __asm__("Fn_7101387530");
// ZSTD_buildFSETable(dt, normalizedCounter, maxSymbolValue, baseValue, nbAdditionalBits, tableLog, wksp)
void Fn_Init1388AC0(void*, void*, u64, const u32*, const u8*, u64, void*) __asm__("_Z11Init1388AC0P10Obj1388AC0PhjS1_S1_jS1_");

struct SeqSymbol {
    u16 nextState;  // 0x00
    u8 nbAddBits;   // 0x02
    u8 nbBits;      // 0x03
    u32 baseValue;  // 0x04
};

u64 Fn_7101388F40(SeqSymbol* DTableSpace, const SeqSymbol** DTablePtr, u32 type, u32 max, u32 maxLog, const void* src,
                  u64 srcSize, const u32* baseValue, const u8* nbAdditionalBits, const SeqSymbol* defaultTable,
                  u32 flagRepeatTable, s32 ddictIsCold, s32 nbSeq, void* wksp) __asm__("Fn_7101388F40");

// 0x7101388F40
u64 Fn_7101388F40(SeqSymbol* DTableSpace, const SeqSymbol** DTablePtr, u32 type, u32 max, u32 maxLog, const void* src,
                  u64 srcSize, const u32* baseValue, const u8* nbAdditionalBits, const SeqSymbol* defaultTable,
                  u32 flagRepeatTable, s32 ddictIsCold, s32 nbSeq, void* wksp) {
    switch (type) {
    case 1: {  // set_rle
        if (!srcSize)
            return (u64)-72;  // srcSize_wrong
        if (*(const u8*)src > max)
            return (u64)-20;  // corruption_detected
        u32 symbol = *(const u8*)src;
        u32 baseline = baseValue[symbol];
        u8 nbBits = nbAdditionalBits[symbol];
        u32* DTableH = (u32*)DTableSpace;  // {fastMode, tableLog}
        SeqSymbol* cell = DTableSpace + 1;
        DTableH[1] = 0;
        DTableH[0] = 0;
        cell->nbBits = 0;
        cell->nextState = 0;
        cell->nbAddBits = nbBits;
        cell->baseValue = baseline;
        *DTablePtr = DTableSpace;
        return 1;
    }
    case 0:  // set_basic
        *DTablePtr = defaultTable;
        return 0;
    case 3:  // set_repeat
        if (!flagRepeatTable)
            return (u64)-20;
        if (ddictIsCold && nbSeq > 24) {
            const u8* pStart = (const u8*)*DTablePtr;
            u64 pSize = sizeof(SeqSymbol) * (1 + (1u << maxLog));
            for (u64 pos = 0; pos < pSize; pos += 64)
                __builtin_prefetch(pStart + pos, 0, 2);
        }
        return 0;
    case 2: {  // set_compressed
        u32 tableLog;
        s16 norm[53];
        u64 headerSize = Fn_7101387530(norm, &max, &tableLog, src, srcSize);
        if (headerSize > (u64)-120)
            return (u64)-20;
        if (tableLog > maxLog)
            return (u64)-20;
        Fn_Init1388AC0(DTableSpace, norm, max, baseValue, nbAdditionalBits, tableLog, wksp);
        *DTablePtr = DTableSpace;
        return headerSize;
    }
    default:
        return (u64)-1;
    }
}
