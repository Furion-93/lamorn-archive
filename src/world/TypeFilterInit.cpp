// Static initializers of three global type filters (0x7101831E18, 0x7101832A68, 0x7101874710): base
// vtable with an empty 128-bit type mask, capacity 0x80 and the id of the filter's type, then the
// item list (empty here) is sorted by key and every item's key sets its bit in the mask. Each filter
// is destroyed at exit; the word pair before it starts as all ones. Names are guesses.
#include "types.h"
#include "util/ExitHandler.h"

struct TypeFilterItem {
    u8 _00[8];
    s32 mKey;  // 0x08
};

struct TypeMask128 {
    u64 mWords[2];
};

struct TypeFilter {
    const void* mVtable;     // 0x00
    TypeMask128 mMask;       // 0x08
    u32 mCapacity;           // 0x18
    u32 mTypeId;             // 0x1C
    struct List {
        s32 mCount;               // 0x20
        TypeFilterItem** mItems;  // 0x28
    } mList;
};

extern ENGINE_API const void* const gTypeFilterBaseVt[];  // GOT entry 0x7101822F28
extern ENGINE_API const void* const gTypeFilterListVt[];  // GOT entry 0x7101822F48
extern ENGINE_API const void* const gTypeFilterVt[];      // GOT entry 0x7101822F58
extern ENGINE_API void DestroyTypeFilter(void*) __asm__("Fn_7100D62AE8");  // GOT entry 0x7101822F20
extern ENGINE_API u8 gRenderHookBType[];                   // GOT entry 0x71018231E8

u32 FindOrAddGuidSlot(void* type) __asm__("fn_7100131530");
void SortTypeFilterItems(TypeFilterItem** first, TypeFilterItem** last) __asm__("Fn_7100469080");

[[gnu::always_inline]] inline void InitTypeFilter(TypeFilter* f, u32* before) {
    before[0] = 0xFFFFFFFF;
    before[1] = 0xFFFFFFFF;
    f->mVtable = &gTypeFilterBaseVt[2];
    f->mMask.mWords[0] = 0;
    f->mMask.mWords[1] = 0;
    f->mCapacity = 0x80;
    f->mTypeId = FindOrAddGuidSlot(gRenderHookBType);
    __builtin_memset(&f->mList, 0, sizeof(f->mList));
    f->mVtable = &gTypeFilterListVt[2];
    SortTypeFilterItems(f->mList.mItems, f->mList.mItems + f->mList.mCount);
    f->mMask = TypeMask128{};
    for (TypeFilterItem** it = f->mList.mItems; it != f->mList.mItems + f->mList.mCount; ++it) {
        TypeMask128 m{};
        u64 key = (*it)->mKey;
        m.mWords[key >> 6] = (1ull << key) | m.mWords[key >> 6];
        f->mMask.mWords[0] |= m.mWords[0];
        f->mMask.mWords[1] |= m.mWords[1];
    }
    f->mVtable = &gTypeFilterVt[2];
    RegisterExitHandler(DestroyTypeFilter, f, gProgramHandle);
}

extern TypeFilter gTypeFilterA __asm__("g_7101831E18");  // 0x7101831E18
extern u32 gTypeFilterWordsA[2] __asm__("g_7101831E10");  // 0x7101831E10
extern TypeFilter gTypeFilterB __asm__("g_7101832A68");  // 0x7101832A68
extern u32 gTypeFilterWordsB[2] __asm__("g_7101832A60");  // 0x7101832A60
extern TypeFilter gTypeFilterC __asm__("g_7101874710");  // 0x7101874710
extern u32 gTypeFilterWordsC[2] __asm__("g_7101874704");  // 0x7101874704

void Init_00DA1B10() {  // 0x7100DA1B10
    InitTypeFilter(&gTypeFilterA, gTypeFilterWordsA);
}

void Init_00DB2CB0() {  // 0x7100DB2CB0
    InitTypeFilter(&gTypeFilterB, gTypeFilterWordsB);
}

void Init_00E13530() {  // 0x7100E13530
    InitTypeFilter(&gTypeFilterC, gTypeFilterWordsC);
}
