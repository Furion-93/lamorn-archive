// Loads the asset the object's descriptor names (or drops the loaded one when the id is empty),
// copies a flag from the setup and stores the engine objects and a world table entry the object
// uses. Names are guesses.
#include "game/AssetRef.h"

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

struct AssetIdC1C638 {
    u64 mLo;
    u64 mHi;
};

struct [[gnu::packed]] AssetRequestC1C638 {
    u32 mKind;           // 0x00
    AssetIdC1C638 mId;   // 0x04
    AssetIdC1C638 mSub;  // 0x14
    u32 mUnk24;          // 0x24
    u64 mUnk28;          // 0x28
};

struct AssetLoaderC1C638 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual AssetRef Load(const AssetRequestC1C638* req);  // +0x20
};
extern AssetLoaderC1C638* gAssetLoaderC1C638 __asm__("g_7101874E00");

struct AssetKindsC1C638 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual u32 KindOf(const AssetIdC1C638* id);  // +0x40
};
extern AssetKindsC1C638* gAssetKindsC1C638 __asm__("g_7101874D48");

extern ENGINE_API u8 gEngineObjectC1C638_E60[];  // GOT entry 0x7101823E60
extern ENGINE_API u8 gEngineObjectC1C638_E68[];  // GOT entry 0x7101823E68
extern ENGINE_API u8 gEngineObjectC1C638_E70[];  // GOT entry 0x7101823E70
extern ENGINE_API u8 gEngineObjectC1C638_E78[];  // GOT entry 0x7101823E78
extern ENGINE_API u8 gEngineObjectC1C638_E80[];  // GOT entry 0x7101823E80
extern ENGINE_API u8 gEngineObjectC1C638_F08[];  // GOT entry 0x7101823F08
extern ENGINE_API u8 gEngineObjectC1C638_E88[];  // GOT entry 0x7101823E88
extern ENGINE_API u8 gEngineObjectC1C638_E90[];  // GOT entry 0x7101823E90
extern ENGINE_API u8 gEngineObjectC1C638_E98[];  // GOT entry 0x7101823E98
extern ENGINE_API u8 gEngineObjectC1C638_EA0[];  // GOT entry 0x7101823EA0
extern ENGINE_API u8 gEngineObjectC1C638_EA8[];  // GOT entry 0x7101823EA8

struct AssetDataViewC1C638 {
    u64 unk00;
    void* mData;  // 0x08
};

struct LoadedAssetC1C638 {
    AssetRef mRef;  // 0x00
    void* mData;    // 0x10
};

struct DescC1C638 {
    u8 _00[8];
    AssetIdC1C638 mId;  // 0x08
};

struct KeyHolderC1C638 {
    u8 _00[0x10];
    AssetIdC1C638 mKey;  // 0x10
};

struct OwnerC1C638 {
    u8 _00[0x90];
    KeyHolderC1C638* mKeys;  // 0x90
};

struct SetupC1C638 {
    u8 _00[0x30];
    bool mFlag;  // 0x30
};

struct WorldC1C638 {
    u8 _00[0x6F0308];
    void* mTable;  // 0x6F0308
};

struct ObjC1C638 {
    u8 _00[0x20];
    OwnerC1C638* mOwner;      // 0x20
    u8 _28[8];
    DescC1C638* mDesc;        // 0x30
    u8 _38[0x48];
    union {
        LoadedAssetC1C638 mAsset;  // 0x80
    };
    u8 mHasAsset;             // 0x98
    u8 _99[0x17];
    void* mTable;             // 0xB0
    void* mObjects[11];       // 0xB8
    u8 _110[0x10];
    bool mFlag : 1;           // 0x120
    bool mFlagSeen : 1;
};

void InitC1C638(ObjC1C638* self, u8* world, u8* setup);

// 0x7100C1C638
void InitC1C638(ObjC1C638* self, u8* world, u8* setup) {
    DescC1C638* desc = self->mDesc;
    if (desc->mId.mLo == 0 && desc->mId.mHi == 0) {  // cold
        if (self->mHasAsset)  // cold
            self->mAsset.mRef.~AssetRef();  // cold
        self->mHasAsset = 0;  // cold
    } else {
        AssetRequestC1C638 req;
        req.mKind = gAssetKindsC1C638->KindOf(&desc->mId);
        KeyHolderC1C638* keys = self->mOwner->mKeys;
        req.mId = desc->mId;
        req.mSub = keys->mKey;
        req.mUnk28 = 0;
        union Slot {
            LoadedAssetC1C638 a;
            Slot() {}
            ~Slot() {}
        } slot;
        LoadedAssetC1C638& tmp = slot.a;
        AssetRef ref = gAssetLoaderC1C638->Load(&req);
        new (&tmp.mRef) AssetRef(ref);
        void* data = ((AssetDataViewC1C638*)tmp.mRef.Get())->mData;
        tmp.mData = data;
        if (!self->mHasAsset) {
            self->mAsset.mRef.mObj = tmp.mRef.mObj;
            tmp.mRef.mObj = nullptr;
            u8 locked = tmp.mRef.mLocked;
            tmp.mRef.mLocked = 0;
            self->mAsset.mRef.mLocked = locked;
            self->mHasAsset = 1;
        } else {
            self->mAsset.mRef = tmp.mRef;  // warm 1
        }
        void* moved = tmp.mData;
        tmp.mData = nullptr;
        self->mAsset.mData = moved;
        tmp.mRef.~AssetRef();
    }
    bool flag = ((SetupC1C638*)setup)->mFlag;
    self->mFlag = flag;
    if (flag)
        self->mFlagSeen = 1;  // cold
    self->mTable = (*(WorldC1C638**)world)->mTable;
    self->mObjects[0] = gEngineObjectC1C638_E60;
    self->mObjects[1] = gEngineObjectC1C638_E68;
    self->mObjects[2] = gEngineObjectC1C638_E70;
    self->mObjects[3] = gEngineObjectC1C638_E78;
    self->mObjects[4] = gEngineObjectC1C638_E80;
    self->mObjects[5] = gEngineObjectC1C638_F08;
    self->mObjects[6] = gEngineObjectC1C638_E88;
    self->mObjects[7] = gEngineObjectC1C638_E90;
    self->mObjects[8] = gEngineObjectC1C638_E98;
    self->mObjects[9] = gEngineObjectC1C638_EA0;
    self->mObjects[10] = gEngineObjectC1C638_EA8;
}
