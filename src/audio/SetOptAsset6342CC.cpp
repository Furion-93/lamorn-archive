// Sets the asset of a player component (type 0x49BD721E) or takes it away; a new one is started with the component's
// settings. The object that plays without an asset is stopped in any case. Names are guesses.
#include "game/AssetRef.h"

inline void* operator new(size_t, void* where) noexcept { return where; }

struct Asset {
    AssetRef mRef;  // 0x00
    void* mData;    // 0x10

    Asset(const Asset& o) : mRef(o.mRef), mData(o.mData) { mRef.Lock(); }
    Asset& operator=(const Asset& o) {
        mRef = o.mRef;
        mData = o.mData;
        return *this;
    }
};

struct OptAsset {
    union {
        Asset mValue;  // 0x00
    };
    bool mHas;  // 0x18
};

struct Fallback {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Stop();  // +0x30
};

struct AssetData {
    u8 _00[8];
    void* mObject;  // 0x08
};

struct Player;
void Start(void* object, void* settings) __asm__("Fn_7100634394");  // 0x7100634394

struct Player {
    u8 _0000[0x48];
    u8 mSettings[0x3E60 - 0x48];  // 0x48
    OptAsset mAsset;              // 0x3E60
    u8 _3E80[0x4030 - 0x3E80];
    Fallback* mFallback;          // 0x4030

    void SetAsset(const OptAsset& asset) __asm__("_ZN12Player6342CC8SetAssetERK14OptAsset6342CC");  // 0x71006342CC
};

// 0x71006342CC
void Player::SetAsset(const OptAsset& asset) {
    OptAsset& cur = mAsset;
    if (&cur != &asset) {
        if (asset.mHas) {
            if (cur.mHas) {
                cur.mValue = asset.mValue;  // cold
            } else {
                new (&cur.mValue) Asset(asset.mValue);
                cur.mHas = true;
            }
        } else {
            if (cur.mHas)  // count 3
                cur.mValue.~Asset();  // count 3
            cur.mHas = false;  // count 3
        }
    }
    if (mAsset.mHas)
        Start(((AssetData*)mAsset.mValue.mRef.Get())->mObject, mSettings);  // count 2
    mFallback->Stop();
}
