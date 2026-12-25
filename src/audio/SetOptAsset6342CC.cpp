// Assigns an optional asset (an asset reference and its data, locked while held) at 0x3E60 and then
// starts it (Fn_7100634394 with the asset's object and the settings at 0x48) when there is one; the
// fallback object (+0x4030) is stopped in any case. Names are guesses.
#include "game/AssetRef.h"

inline void* operator new(size_t, void* where) noexcept { return where; }

struct Asset6342CC {
    AssetRef mRef;  // 0x00
    void* mData;    // 0x10

    Asset6342CC(const Asset6342CC& o) : mRef(o.mRef), mData(o.mData) { mRef.Lock(); }
    Asset6342CC& operator=(const Asset6342CC& o) {
        mRef = o.mRef;
        mData = o.mData;
        return *this;
    }
};

struct OptAsset6342CC {
    union {
        Asset6342CC mValue;  // 0x00
    };
    bool mHas;  // 0x18
};

struct Fallback6342CC {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Stop();  // +0x30
};

struct AssetData6342CC {
    u8 _00[8];
    void* mObject;  // 0x08
};

struct Player6342CC;
void Start634394(void* object, void* settings) __asm__("Fn_7100634394");  // 0x7100634394

struct Player6342CC {
    u8 _0000[0x48];
    u8 mSettings[0x3E60 - 0x48];  // 0x48
    OptAsset6342CC mAsset;        // 0x3E60
    u8 _3E80[0x4030 - 0x3E80];
    Fallback6342CC* mFallback;    // 0x4030

    void SetAsset(const OptAsset6342CC& asset);  // 0x71006342CC
};

// 0x71006342CC
void Player6342CC::SetAsset(const OptAsset6342CC& asset) {
    OptAsset6342CC& cur = mAsset;
    if (&cur != &asset) {
        if (asset.mHas) {
            if (cur.mHas) {
                cur.mValue = asset.mValue;  // cold
            } else {
                new (&cur.mValue) Asset6342CC(asset.mValue);
                cur.mHas = true;
            }
        } else {
            if (cur.mHas)  // count 3
                cur.mValue.~Asset6342CC();  // count 3
            cur.mHas = false;  // count 3
        }
    }
    if (mAsset.mHas)
        Start634394(((AssetData6342CC*)mAsset.mValue.mRef.Get())->mObject, mSettings);  // count 2
    mFallback->Stop();
}
