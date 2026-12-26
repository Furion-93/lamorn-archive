// SetFocus: pick the asset for a focus slot and hand it to the focus object. All names are guesses.
#include "game/AssetRef.h"
#include "game/InputStream.h"
#include "res/Fence.h"

inline void* operator new(size_t, void* ptr) noexcept {
    return ptr;
}

class CInputStream;

struct AssetId {
    AssetId() = default;
    // reads 16 bytes (0x710018F598 is a jump to it)
    explicit AssetId(CInputStream& in) __asm__("Fn_710018F598");

    u64 lo;
    u64 hi;
};

// 0x30 bytes, built by MakeLoadRequest: tag 'TXTR', asset id, key
struct LoadRequest {
    u32 mTag;
    u8 mAsset[0x10];  // 0x04, unaligned AssetId
    u8 mKey[0x10];    // 0x14
    u8 unk24[4];
    u64 mUnk28;       // 0x28
};
LoadRequest MakeLoadRequest(const AssetId& asset, const AssetId& key);  // 0x7100289B20
extern const AssetId kFocusKey;                                         // 0x71013C19FC

// 0x7100289B20
LoadRequest MakeLoadRequest(const AssetId& asset, const AssetId& key) {
    LoadRequest request;
    request.mUnk28 = 0;
    request.mTag = 'TXTR';
    __builtin_memcpy(request.mAsset, &asset, sizeof(asset));
    __builtin_memcpy(request.mKey, &key, sizeof(key));
    return request;
}

class IAssetLoader {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual AssetRef Load(const LoadRequest& request);  // +0x20
};
extern IAssetLoader* gAssetLoader;  // 0x7101874E00
extern void* gFocusContext;         // 0x7101874DF0

struct FocusTarget {
    FocusTarget(const AssetRef& ref) : mRef(ref), mUnk10(0) {}
    FocusTarget(FocusTarget&& other) : mRef(static_cast<AssetRef&&>(other.mRef)) {
        u64 unk = other.mUnk10;
        other.mUnk10 = 0;
        mUnk10 = unk;
    }

    AssetRef mRef;
    u64 mUnk10;  // 0x10
};

template <typename T>
class TOptional {
public:
    TOptional() : mEngaged(0) {}
    explicit TOptional(const T& value) {
        mEngaged = 1;
        new (mStorage) T(value);
    }
    // profile: _ZN9TOptionalI11FocusTargetEC2EOS1_
    TOptional(TOptional&& other) {
        mEngaged = other.mEngaged;
        if (other.mEngaged)
            new (mStorage) T(static_cast<T&&>(*reinterpret_cast<T*>(other.mStorage)));  // cold
    }
    ~TOptional() {
        if (mEngaged)
            reinterpret_cast<T*>(mStorage)->~T();
    }
    TOptional& operator=(T&& value);  // FocusTarget: 0x7100858668

    alignas(T) u8 mStorage[sizeof(T)];
    u8 mEngaged;
};

// the header chunk of the loose render data (0x20 bytes)
struct FocusHeader {
    // 0x71009621A8
    [[gnu::noinline]] FocusHeader() : mAsset(), mUnk10(0.0f), mUnk14(0.0f), mUnk18(1.0f), mUnk1C(1.0f) {}
    ~FocusHeader() __asm__("Fn_71009621E4");  // 0x71009621E4, empty

    AssetId mAsset;  // 0x00
    f32 mUnk10;
    f32 mUnk14;
    f32 mUnk18;
    f32 mUnk1C;
};

// the ten focus slots (0xA0 bytes)
struct FocusSlots {
    // 0x710096219C
    [[gnu::noinline, gnu::cold]] FocusSlots() { __builtin_memset(this, 0, sizeof(*this)); }
    ~FocusSlots() __asm__("Fn_71009621E0");  // 0x71009621E0, empty

    AssetId mSlot0;  // 0x00
    AssetId mSlot1;
    AssetId mSlot2;
    AssetId mSlot3;
    AssetId mSlot4;
    AssetId mSlot5;
    AssetId mSlot6;
    AssetId mSlot7;
    AssetId mSlot8;
    AssetId mSlot9;
};

// collects the assets of the focus slots
class FocusQuery : public FocusHeader, public FocusSlots {
public:
    FocusQuery();                                       // 0x7100962178
    ~FocusQuery();                                      // 0x71009621B8
    bool Run(void* context, IAssetLoader* loader);      // 0x7100962320
};

// 0x7100962178
[[gnu::noinline]] FocusQuery::FocusQuery() {}

// 0x71009621B8
[[gnu::noinline]] FocusQuery::~FocusQuery() {}

// focus change for the render thread (0x38 bytes, command type 0x1D)
class FocusCommandBase : public IDevice {
public:
    [[gnu::noinline]] FocusCommandBase();  // 0x71009622CC
};

// 0x71009622CC
FocusCommandBase::FocusCommandBase() : IDevice(0x1D) {}
class FocusCommand : public FocusCommandBase {
public:
    // 0x7100962260
    [[gnu::noinline]] FocusCommand(s32 id, TOptional<FocusTarget>& target)
        : mId(id), mTarget(static_cast<TOptional<FocusTarget>&&>(target)) {}  // hot 1

    s32 mId;                          // 0x10
    TOptional<FocusTarget> mTarget;   // 0x18
};
SIZE_ASSERT(FocusCommand, 0x38);

// 0x71009621F0: send the focus target to the render thread
[[gnu::noinline]] void ApplyFocus(int id, TOptional<FocusTarget>* target) {
    IDevice* cmd = new ("NA(0)", nullptr) FocusCommand(id, *target);
    ShutdownDevice(&cmd);
    if (IDevice* left = cmd) {
        cmd = nullptr;
        delete left;
    }
}


// --- FocusQuery::Run -----------------------------------------------------------------------------

// 0x710082CAD4: load the asset a request names, if it names one
[[gnu::noinline]] TOptional<AssetRef> TryLoadAsset(IAssetLoader* loader, const LoadRequest& request) {
    const AssetId& asset = *(const AssetId*)request.mAsset;
    if (asset.lo == 0 && asset.hi == 0)  // cold
        return TOptional<AssetRef>();  // cold
    AssetRef ref = loader->Load(request);
    return TOptional<AssetRef>(ref);
}

struct AssetBlob {
    u8 unk00[8];
    const u8* mData;  // 0x08
    u64 mSize;        // 0x10
};
struct AssetData {
    u8 unk00[8];
    AssetBlob* mBlob;  // 0x08
};

// 0x710082CB90
[[gnu::noinline]] CMemoryInStream ReadLooseData(const AssetBlob& blob) {
    return CMemoryInStream(blob.mData, blob.mSize, true);
}

struct LooseDataScope {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
};
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

// 0x7100962498
[[gnu::noinline]] void ReadFocusHeader(FocusHeader* header, CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 tag = in.ReadLong();
        u16 size = in.ReadShort();
        switch (tag) {
        case 0x0C487FF6:
            header->mAsset = AssetId(in);
            break;
        case 0x98EC8DFF:
            ReadProperty(&header->mUnk10, in, scope);
            break;
        case 0xFBFFE9D1:
            ReadProperty(&header->mUnk14, in, scope);
            break;
        case 0xE52A4011:
            ReadProperty(&header->mUnk18, in, scope);
            break;
        case 0xF68AD363:
            ReadProperty(&header->mUnk1C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}

// 0x71009625D4
[[gnu::noinline]] void ReadFocusSlots(FocusSlots* slots, CInputStream& in, const LooseDataScope& scope) {
    asm("" : : "r"(&scope));  // unused; the original still passes it
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 tag = in.ReadLong();
        u16 size = in.ReadShort();
        switch (tag) {
        case 0x22C34370:
            slots->mSlot0 = AssetId(in);
            break;
        case 0x1068F112:
            slots->mSlot1 = AssetId(in);
            break;
        case 0x152EB31F:
            slots->mSlot2 = AssetId(in);
            break;
        case 0xDE38C4D1:
            slots->mSlot3 = AssetId(in);
            break;
        case 0x25DB9BDF:
            slots->mSlot4 = AssetId(in);
            break;
        case 0x19814DE9:
            slots->mSlot5 = AssetId(in);
            break;
        case 0xDAB86922:
            slots->mSlot6 = AssetId(in);
            break;
        case 0xBD3C3C6D:
            slots->mSlot7 = AssetId(in);
            break;
        case 0x2848FDEE:
            slots->mSlot8 = AssetId(in);
            break;
        case 0xDC2C0DED:
            slots->mSlot9 = AssetId(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}

// 0x71009623D8: the chunks of the loose render data; unknown chunks are skipped
[[gnu::cold]] [[gnu::noinline]] void CollectFocusSlots(FocusQuery* query, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x20B7AB3F:
            ReadFocusHeader(query, in, scope);  // count 1000
            break;  // count 1000
        case 0x3660E74E:
            ReadFocusSlots(&static_cast<FocusSlots&>(*query), in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}

class ResourceTable {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual const LoadRequest* Find(const char* name);  // +0x28
};

// 0x7100962320: read the focus slots from the context's "RenderLooseData"
[[gnu::noinline]] bool FocusQuery::Run(void* context, IAssetLoader* loader) {
    const LoadRequest* request = ((ResourceTable*)context)->Find("RenderLooseData");
    if (!request)
        return false;
    TOptional<AssetRef> ref = TryLoadAsset(loader, *request);
    if (ref.mEngaged) {
        AssetRef& asset = *(AssetRef*)ref.mStorage;
        asset.Lock();
        CMemoryInStream reader = ReadLooseData(*asset.Get()->mBlob);
        CollectFocusSlots(this, reader, LooseDataScope{});
        return true;
    }
    return false;
}

// 0x7100961FE0
void SetFocus(int id) {
    TOptional<FocusTarget> target;
    if (id != -1 && gFocusContext && gAssetLoader) {
        FocusQuery query;
        if (query.Run(gFocusContext, gAssetLoader)) {
            const AssetId* slot;
            switch (id) {
            case 0:
                slot = &query.mSlot0;
                break;
            case 1:
                slot = &query.mSlot1;  // cold
                break;
            case 2:
                slot = &query.mSlot2;  // cold
                break;
            case 3:
                slot = &query.mSlot3;  // cold
                break;
            case 4:
                slot = &query.mSlot4;  // cold
                break;
            case 5:
                slot = &query.mSlot5;  // cold
                break;
            case 6:
                slot = &query.mSlot6;  // cold
                break;
            case 7:
                slot = &query.mSlot7;  // cold
                break;
            case 8:
                slot = &query.mSlot8;  // cold
                break;
            case 9:
                slot = &query.mSlot9;  // cold
                break;
            default:
                slot = nullptr;  // cold
                break;
            }
            if (slot) {
                AssetId asset = *slot;
                if (asset.lo | asset.hi) {
                    IAssetLoader* loader = gAssetLoader;
                    LoadRequest request = MakeLoadRequest(asset, kFocusKey);
                    AssetRef ref = loader->Load(request);
                    target = FocusTarget(ref);
                }
            }
        }
    }
    ApplyFocus(id, &target);
}
