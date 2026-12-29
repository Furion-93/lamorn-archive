// Makes a text that is drawn: puts its description together (FontTextDesc in src/game/FontText7D81D8.cpp), with the
// page of the font that the current language needs, and gives it to the function that creates the object. The Text
// component comes here (0x710018BC04) and 0x7100EA9B14. Without text or without a font nothing happens. Names are
// guesses.
#include "util/Atomic.h"
#include "util/HeapFreeCold.h"
#include "util/RefCounted.h"
#include "util/RefPairs.h"

extern ENGINE_API const void* const vt_AssetRequest[] __asm__("gAssetEntryVt53DBCC");  // GOT entry 0x7101823BD8
extern const void* const vt_SharedArray[] __asm__("g_71017B00C0");  // 0x71017B00C0
extern const u32 kFontPages[] __asm__("g_71013CF10C");              // 0x71013CF10C, by language
extern s32 gLanguage __asm__("g_7101825008");                      // 0x7101825008, -1: not known yet

// the pieces the text consists of
struct TextRuns {
    u8 _00[8];
    u32 mCount;  // 0x08
};
// GUID of the FONT asset
struct FontId {
    u64 lo, hi;
};

// a list of references with a vtable whose destructor is inlined
struct RunVector {
    const void* mVtbl;  // 0x00
    s32 mCount;         // 0x08
    SharedRef* mData;   // 0x10
    [[gnu::always_inline]] ~RunVector() {
        mVtbl = vt_SharedArray;
        SharedRef* data = mData;
        if (mCount != 0) {
            for (SharedRef *it = data, *end = data + mCount; it != end; ++it)
                if (DropCount(&it->mOwner->mRefCount) <= 0)
                    it->mOwner->Destroy();  // cold
            data = mData;
        }
        HeapFree(data);
    }
};
struct alignas(16) FontTextDesc {
    u64 _00;
    RunVector mRuns;  // 0x08
    u8 _20[0xE0];
    void* mIds;  // 0x100
    // profile: _ZN12FontTextDescD2Ev
    [[gnu::always_inline]] ~FontTextDesc() {
        HeapFreeCold(mIds);  // inline HeapFreeCold
    }
};
struct AssetSource {
    const void* mVtbl;
};
struct alignas(16) IdArray {
    u64 _00;
    void* mHeap;  // 0x08
    IdArray() : _00(0), mHeap(nullptr) {}
    // profile: _ZN7IdArrayD2Ev
    ~IdArray() {
        HeapFreeCold(mHeap);  // inline HeapFreeCold
    }
};

// Fills the description. Arguments called unkXX go to offset XX of it as they are, or what they point to does.
void InitFontTextDesc(FontTextDesc* out, AssetSource* source, u64 assets, TextRuns* runs, u64 unk2C, u64 unk38,
                      const FontId* font, u64 sceneKey, f32 unk28, f32 size, f32 unk40, f32 unkEC, f32 unkF0,
                      f32 unkF4, const u32* fontPage, u64 style, u32 unkD4, u32 unkD8, u32 unkDC, u64 unkE0,
                      IdArray ids, u64 options, u8 unk10C) __asm__("Fn_7100EAA2D8");  // 0x7100EAA2D8
struct TextNodeRef;
u64 CreateText(TextNodeRef* out, u64 desc, u64 context, u64 flags)
    __asm__("_Z10Init6A1698P9Obj6A1698mmj");  // 0x71006A1698

u64 MakeText(TextRuns* runs, const FontId* font, u64 sceneKey, u64 unk2C, u64 unk38, u64 style, u32 unkD4, u32 unkD8,
             f32 unk28, f32 size, f32 unk40, f32 unkEC, f32 unkF0, f32 unkF4, u32 unkDC, u64 unkE0, u64 options,
             u8 unk10C, u64 context, u64 assets, TextNodeRef* out)
    __asm__("_Z16BuildEntryEA9E6CP11OwnerEA9E6CPK9KeyEA9E6CmmmmjjffffffjmmhmmP9Obj6A1698");  // 0x7100EA9E6C

// M: the original keeps the reference release loop after the empty-list path (layout); the call and
// its stack arguments are the same
// 0x7100EA9E6C
u64 MakeText(TextRuns* runs, const FontId* font, u64 sceneKey, u64 unk2C, u64 unk38, u64 style, u32 unkD4, u32 unkD8,
             f32 unk28, f32 size, f32 unk40, f32 unkEC, f32 unkF0, f32 unkF4, u32 unkDC, u64 unkE0, u64 options,
             u8 unk10C, u64 context, u64 assets, TextNodeRef* out) {  // hot
    if (runs->mCount == 0)
        return 0;
    if (!font->lo && !font->hi)
        return 0;
    FontTextDesc desc;
    AssetSource source = {&vt_AssetRequest[2]};
    u32 fontPage = gLanguage == -1 ? 0xFFFFFFFF : kFontPages[gLanguage];
    InitFontTextDesc(&desc, &source, assets, runs, unk2C, unk38, font, sceneKey, unk28, size, unk40, unkEC, unkF0,
                     unkF4, &fontPage, style, unkD4, unkD8, unkDC, unkE0, IdArray(), options, unk10C);
    return CreateText(out, (u64)&desc, context, 1);
}
