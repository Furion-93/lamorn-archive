// The "TouchLooseData" holder (0xAEE88 bytes, made by Fn_7100A6B970): slot tables, a free list of
// 0x1FA0 nodes and a property block read from the loose data asset. All names are guesses.
#include "game/AssetRef.h"
#include "game/InputStream.h"

inline void* operator new(size_t, void* ptr) noexcept {
    return ptr;
}

struct LoadRequest;

class IAssetLoader;

template <typename T>
class TOptional {
public:
    ~TOptional() {
        if (mEngaged)
            reinterpret_cast<T*>(mStorage)->~T();
    }

    alignas(T) u8 mStorage[sizeof(T)];
    u8 mEngaged;
};

TOptional<AssetRef> TryLoadAsset(IAssetLoader* loader, const LoadRequest& request);  // 0x710082CAD4

struct AssetBlob;
struct AssetData {
    u8 unk00[8];
    AssetBlob* mBlob;  // 0x08
};
CMemoryInStream ReadLooseData(const AssetBlob& blob);  // 0x710082CB90

struct LooseDataScope {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
};

class ResourceTableA6B9B0 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual const LoadRequest* Find(const char* name);  // +0x28
};
extern ResourceTableA6B9B0* gResourcesA6B9B0 __asm__("g_7101874D48");  // 0x7101874D48
extern IAssetLoader* gLoaderA6B9B0 __asm__("g_7101874E00");           // 0x7101874E00

struct SlotTablesA6BAE4 {
    u8 mData[0x50020];
    SlotTablesA6BAE4();  // 0x7100A6BAE4
};

struct PropsA6BC94 {
    u32 mFirst;
    u8 mData[0x2C];
};
void ClearPropsA6BC94(PropsA6BC94* p) __asm__("Fn_7100A6BAD4");  // 0x7100A6BAD4, zeroes the block
void ReadPropsA6BC94(PropsA6BC94* p, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadPropsA6BC94P11PropsA6BC94R12CInputStream");  // 0x7100A6BC94

struct NodeA6B9B0 {
    NodeA6B9B0* mNext;
    u8 _08[0x28];
};

struct FreeListA6B9B0 {
    NodeA6B9B0* mFree;
    NodeA6B9B0* mFirst;
    u8 _10[4];
    u32 mUnk14[7];
};

struct TouchLooseDataA6B9B0 {
    SlotTablesA6BAE4 mTables;    // 0x00000
    FreeListA6B9B0 mList;        // 0x50020
    NodeA6B9B0 mNodes[0x1FA0];   // 0x50050
    u32 mValue;                  // 0xAEE50
    PropsA6BC94 mProps;          // 0xAEE54
    u32 mUnkAEE84;

    TouchLooseDataA6B9B0();
};
static_assert(sizeof(TouchLooseDataA6B9B0) == 0xAEE88);

// 0x7100A6B9B0
TouchLooseDataA6B9B0::TouchLooseDataA6B9B0() {
    NodeA6B9B0* n = mNodes;
#pragma clang loop unroll(disable)
    for (u64 i = 0; i < 0x1F9F; i++, n++) n->mNext = n + 1;
    n->mNext = nullptr;
    mList.mFree = mList.mFirst = mNodes;
    for (u32& v : mList.mUnk14) v = 0;
    mValue = 0;
    ClearPropsA6BC94(&mProps);
    const LoadRequest* request = gResourcesA6B9B0->Find("TouchLooseData");
    if (!request)
        return;
    TOptional<AssetRef> ref = TryLoadAsset(gLoaderA6B9B0, *request);
    if (ref.mEngaged) {
        AssetRef& asset = *(AssetRef*)ref.mStorage;
        asset.Lock();
        CMemoryInStream reader = ReadLooseData(*asset.Get()->mBlob);
        ReadPropsA6BC94(&mProps, reader, LooseDataScope{});
        mValue = mProps.mFirst;
    }
}
