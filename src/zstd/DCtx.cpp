// build-flags: -O2
// zstd decompression context (ZSTD_freeDCtx). Offsets of this build; only the fields used here.
#include "types.h"

extern "C" void free(void* p);

typedef void* (*ZSTD_allocFunction)(void* opaque, u64 size);
typedef void (*ZSTD_freeFunction)(void* opaque, void* address);

struct ZSTD_customMem {
    ZSTD_allocFunction customAlloc;
    ZSTD_freeFunction customFree;
    void* opaque;
};

static inline void ZSTD_customFree(void* ptr, ZSTD_customMem customMem) {
    if (ptr != nullptr) {
        if (customMem.customFree)
            customMem.customFree(customMem.opaque, ptr);
        else
            free(ptr);
    }
}

struct ZSTD_DDict {
    void* dictBuffer;  // 0x00
    u8 unk08[0x6AB8];
    ZSTD_customMem cMem;  // 0x6AC0
};

struct ZSTD_DDictHashSet {
    const ZSTD_DDict** ddictPtrTable;  // 0x00
};

struct ZSTD_DCtx {
    u8 unk0000[0x75B0];
    ZSTD_customMem customMem;  // 0x75B0
    u8 unk75C8[0x10];
    u64 staticSize;               // 0x75D8
    u8 unk75E0[8];
    ZSTD_DDict* ddictLocal;       // 0x75E8
    const ZSTD_DDict* ddict;      // 0x75F0
    u8 unk75F8[8];
    s32 dictUses;                 // 0x7600
    u8 unk7604[4];
    ZSTD_DDictHashSet* ddictSet;  // 0x7608
    u8 unk7610[0x10];
    void* inBuff;                 // 0x7620
};

static inline u64 ZSTD_freeDDict(ZSTD_DDict* ddict) {
    if (ddict == nullptr) return 0;
    {
        ZSTD_customMem const cMem = ddict->cMem;
        ZSTD_customFree(ddict->dictBuffer, cMem);
        ZSTD_customFree(ddict, cMem);
        return 0;
    }
}

static inline void ZSTD_clearDict(ZSTD_DCtx* dctx) {
    ZSTD_freeDDict(dctx->ddictLocal);
    dctx->ddictLocal = nullptr;
    dctx->ddict = nullptr;
    dctx->dictUses = 0;
}

static inline void ZSTD_freeDDictHashSet(ZSTD_DDictHashSet* hashSet, ZSTD_customMem customMem) {
    if (hashSet && hashSet->ddictPtrTable) ZSTD_customFree((void*)hashSet->ddictPtrTable, customMem);
    if (hashSet) ZSTD_customFree(hashSet, customMem);
}

extern "C" u64 ZSTD_freeDCtx(ZSTD_DCtx* dctx);  // 0x7100284740

// 0x7100284740
extern "C" u64 ZSTD_freeDCtx(ZSTD_DCtx* dctx) {
    if (dctx == nullptr) return 0;
    if (dctx->staticSize) return (u64)-64;
    {
        ZSTD_customMem const cMem = dctx->customMem;
        ZSTD_clearDict(dctx);
        ZSTD_customFree(dctx->inBuff, cMem);
        dctx->inBuff = nullptr;
        if (dctx->ddictSet) {
            ZSTD_freeDDictHashSet(dctx->ddictSet, cMem);
            dctx->ddictSet = nullptr;
        }
        ZSTD_customFree(dctx, cMem);
        return 0;
    }
}
