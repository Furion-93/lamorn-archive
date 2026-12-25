// Update of an asset binding: once the bound asset's data is loaded, asks the asset source (by the
// binding's slot) for a texture asset ('RTXT', keyed by the data's id and the binding's sub id), keeps a
// locked copy in a handle member at 0x38 (optional, engaged flag at 0x98), copies the data's 0x48-byte
// description, releases the old references and marks the binding done. Names are guesses.
// M: REAL-EQUAL with tools/synth/AssetBinding86D58.py (70 %; AssetRef destructor and ~SharedHandle run natively,
// the AssetRef copies stay stubs); the rest is spin lock back-off and the last weak reference of the source.
#include "game/AssetAcquire.h"
#include "util/RefCounted.h"
#include "util/VectorInsert.h"  // placement new

void Copy86D58(void* dst, const void* src, size_t n) __asm__("memcpy");
extern u8 vt_Handle86D58[] __asm__("g_71017779F8");  // 0x71017779F8 (read through GOT entry 0x7101822F98)
// the same object as gNullResource, addressed directly
extern RefCounted gNullResourceDirect86D58 __asm__("gNullResource");

struct BoundData86D58 {
    u32 mId[4];        // 0x00
    u8 _10[0x18];
    u8 mDesc[0x48];    // 0x28
};
struct AssetData86D58 {
    u8 _00[8];
    BoundData86D58* mData;  // 0x08
};

struct TexKey86D58 {
    u32 mTag;      // 0x00, 'RTXT'
    u32 mId[4];    // 0x04
    u32 mSub[4];   // 0x14
    u32 _24;
    u64 mZero;     // 0x28
};

class TexSource86D58 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual AssetRef Make(const TexKey86D58* key);  // +0x20
};

// the handle object kept at 0x38 (0x60 bytes, polymorphic)
struct TexHandle86D58 {
    void* mVtable;          // 0x00
    u64 mKind;              // 0x08, 10 and 1
    u8 mFlag;               // 0x10
    u8 _11[7];
    alignas(8) u8 mRefBuf[0x10];  // 0x18, AssetRef
    AssetRef& Ref() { return *(AssetRef*)mRefBuf; }
    u64 mUnk28;             // 0x28
    u64 mUnk30;             // 0x30
    RefCounted* mEmpty;     // 0x38
    u32 mUnk40;             // 0x40
    u32 mNone[6];           // 0x44, three -1 words
    u32 mUnk5C;             // 0x5C
};
struct OptTexHandle86D58 {
    TexHandle86D58 mValue;  // 0x00
    bool mEngaged;          // 0x60
};

struct RefSlot86D58 {
    u64 mKey;
    RefCounted* mObj;  // 0x08
};

template <class T>
[[gnu::always_inline]] inline T& At86D58(void* p, u32 off) {
    return *(T*)((u8*)p + off);
}

static inline void Destroy86D58(void* obj) {
    (**(void (***)(void*))obj)(obj);
}

void UpdateBinding86D58(u8* self) __asm__("fn_7100B86D58");  // 0x7100B86D58

// 0x7100B86D58
void UpdateBinding86D58(u8* self) {
    BoundData86D58* data = At86D58<BoundData86D58*>(self, 0x260);
    if (At86D58<u8>(self, 0x248) && data)
        return;
    if (!data) {
        if (!At86D58<u8>(self, 0x258))
            return;
        AssetRef* ref = (AssetRef*)(self + 0x250);
        AssetPayload* p = __atomic_load_n(&ref->mObj->mPayload, __ATOMIC_ACQUIRE);
        if (!p || !*(void**)p)
            return;
        data = ((AssetData86D58*)ref->Get())->mData;
        At86D58<BoundData86D58*>(self, 0x260) = data;
        if (!data)
            return;
    }
    OptTexHandle86D58 tex;
    tex.mEngaged = false;
    s64 none[3] = {-1, -1, -1};
    {
        SharedHandle handle = FindAssetSource(At86D58<s32>(self, 0x268)).Lock();
        if (TexSource86D58* source = (TexSource86D58*)handle.mObject) {
            if (*(u64*)&data->mId[0] || *(u64*)&data->mId[2]) {
                TexKey86D58 key;
                key.mTag = 0x54585452;
                __builtin_memcpy(key.mId, data->mId, 16);
                __builtin_memcpy(key.mSub, self + 0x26C, 16);
                key.mZero = 0;
                struct {
                    AssetRef ref;
                    u64 extra;
                } arg = {static_cast<const AssetRef&>(source->Make(&key)), 0};
                TexHandle86D58* t = &tex.mValue;
                t->mFlag = 0;
                tex.mEngaged = true;
                t->mVtable = vt_Handle86D58 + 0x10;
                t->mKind = 0x10000000Aull;
                new (&t->Ref()) AssetRef(arg.ref);
                t->mUnk28 = 0;
                t->mUnk30 = 0;
                t->mEmpty = &gNullResourceDirect86D58;
                t->mEmpty->AddRef();
                t->mUnk40 = 0;
                t->mUnk5C = 0;
                __builtin_memcpy(t->mNone, none, sizeof(none));
                if (!t->Ref().mLocked) {
                    AcquireAsset(t->Ref().mObj);
                    t->Ref().mLocked = 1;
                }
            }
        }
    }
    if (!tex.mEngaged) {
        At86D58<u8>(self, 0x248) = 1;
        return;
    }
    Copy86D58(self + 0x1DC, data->mDesc, 0x48);
    At86D58<f32>(self, 0x224) = At86D58<f32>(self, 0x27C);
    At86D58<f32>(self, 0x228) = At86D58<f32>(self, 0x280);
    RefSlot86D58* slots = (RefSlot86D58*)(self + 0xB0);
    for (s64 i = 0; i < At86D58<s32>(self, 0xA8); i++) {
        RefCounted* o = slots[i].mObj;
        if (__atomic_sub_fetch(&o->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            o->Destroy();
    }
    At86D58<s32>(self, 0xA8) = 0;
    TexHandle86D58* h = (TexHandle86D58*)(self + 0x38);
    if (At86D58<u8>(self, 0x98))
        Destroy86D58(h);
    At86D58<u8>(self, 0x98) = 1;
    h->mVtable = vt_Handle86D58 + 0x10;
    h->mKind = tex.mValue.mKind;
    h->mFlag = tex.mValue.mFlag;
    new (&h->Ref()) AssetRef(tex.mValue.Ref());
    h->mUnk28 = tex.mValue.mUnk28;
    h->mUnk30 = tex.mValue.mUnk30;
    h->mEmpty = tex.mValue.mEmpty;
    h->mEmpty->AddRef();
    At86D58<TexHandle86D58*>(self, 0xA0) = h;
    __builtin_memcpy(&h->mUnk40, &tex.mValue.mUnk40, 0x20);
    At86D58<u8>(self, 0x248) = 1;
    if (tex.mEngaged)
        Destroy86D58(&tex.mValue);
}
