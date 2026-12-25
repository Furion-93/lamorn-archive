// Requests an asset of type 'CAUD' (0x43415544) for two 16-byte ids from a loader and returns it as an
// optional (reference, the data's +0x8 pointer); an empty first id gives an empty optional. Names
// are guesses.
#include "game/AssetRef.h"

inline void* operator new(size_t, void* where) noexcept { return where; }

struct Id61FABC {
    u64 mLo;
    u64 mHi;
};

struct [[gnu::packed]] Request61FABC {
    u32 mType;      // 0x00
    Id61FABC mId;   // 0x04
    Id61FABC mSub;  // 0x14
    u32 mUnk24;     // 0x24
    u64 mUnk28;     // 0x28
};

struct Loader61FABC {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual AssetRef Load(const Request61FABC* req);  // +0x20
};

struct AssetPair61FABC {
    AssetRef mRef;  // 0x00
    void* mPtr;     // 0x10
};

struct OptAssetPair61FABC {
    union {
        AssetPair61FABC mValue;  // 0x00
    };
    bool mHas;  // 0x18
    OptAssetPair61FABC() {}
    OptAssetPair61FABC(const OptAssetPair61FABC&);
    ~OptAssetPair61FABC();
};

OptAssetPair61FABC RequestAsset61FABC(Loader61FABC* loader, const Id61FABC* id, const Id61FABC* sub);  // 0x710061FABC

// 0x710061FABC
OptAssetPair61FABC RequestAsset61FABC(Loader61FABC* loader, const Id61FABC* id, const Id61FABC* sub) {
    OptAssetPair61FABC r;
    if (id->mLo == 0 && id->mHi == 0) {
        r.mHas = false;  // cold
        return r;  // cold
    }
    // the loaded reference lives above the request in the frame
    union Slot {
        AssetRef ref;
        Slot() {}
        ~Slot() {}
    } slot;
    alignas(8) Request61FABC req;
    req.mUnk28 = 0;
    req.mType = 0x43415544;
    req.mId = *id;
    req.mSub = *sub;
    new (&slot.ref) AssetRef(loader->Load(&req));
    r.mHas = true;
    new (&r.mValue.mRef) AssetRef(slot.ref);
    r.mValue.mPtr = ((void**)r.mValue.mRef.Get())[1];
    slot.ref.~AssetRef();
    return r;
}
