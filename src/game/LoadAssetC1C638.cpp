// Loads the asset the object's descriptor names (or drops the loaded one when the id is empty),
// copies a flag from the setup and stores the engine objects and a world table entry the object
// uses. Names are guesses.
#include "res/AssetRequest.h"

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

// knows of every asset what it is
struct AssetKinds {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual u32 KindOf(const AssetGuid* id);  // +0x40
};
extern AssetKinds* gAssetKinds __asm__("g_7101874D48");

extern ENGINE_API u8 gEngineObject_E60[];  // GOT entry 0x7101823E60
extern ENGINE_API u8 gEngineObject_E68[];  // GOT entry 0x7101823E68
extern ENGINE_API u8 gEngineObject_E70[];  // GOT entry 0x7101823E70
extern ENGINE_API u8 gEngineObject_E78[];  // GOT entry 0x7101823E78
extern ENGINE_API u8 gEngineObject_E80[];  // GOT entry 0x7101823E80
extern ENGINE_API u8 gEngineObject_F08[];  // GOT entry 0x7101823F08
extern ENGINE_API u8 gEngineObject_E88[];  // GOT entry 0x7101823E88
extern ENGINE_API u8 gEngineObject_E90[];  // GOT entry 0x7101823E90
extern ENGINE_API u8 gEngineObject_E98[];  // GOT entry 0x7101823E98
extern ENGINE_API u8 gEngineObject_EA0[];  // GOT entry 0x7101823EA0
extern ENGINE_API u8 gEngineObject_EA8[];  // GOT entry 0x7101823EA8

struct AssetDesc {
    u8 _00[8];
    AssetGuid mAsset;  // 0x08
};

struct SceneFile {
    u8 _00[0x10];
    AssetGuid mKey;  // 0x10
};

struct SceneEntity {
    u8 _00[0x90];
    SceneFile* mScene;  // 0x90
};

struct LoadSetup {
    u8 _00[0x30];
    bool mFlag;  // 0x30
};

struct WorldTables {
    u8 _00[0x6F0308];
    void* mTable;  // 0x6F0308
};

struct AssetUser {
    u8 _00[0x20];
    SceneEntity* mOwner;  // 0x20
    u8 _28[8];
    AssetDesc* mDesc;     // 0x30
    u8 _38[0x48];
    union {
        LoadedAsset mAsset;  // 0x80
    };
    u8 mHasAsset;            // 0x98
    u8 _99[0x17];
    void* mTable;            // 0xB0
    void* mObjects[11];      // 0xB8
    u8 _110[0x10];
    bool mFlag : 1;          // 0x120
    bool mFlagSeen : 1;
};

void LoadAssetOf(AssetUser* self, u8* world, u8* setup) __asm__("_Z10InitC1C638P9ObjC1C638PhS1_");

// 0x7100C1C638
void LoadAssetOf(AssetUser* self, u8* world, u8* setup) {
    AssetDesc* desc = self->mDesc;
    if (desc->mAsset.mData[0] == 0 && desc->mAsset.mData[1] == 0) {  // cold
        if (self->mHasAsset)  // cold
            self->mAsset.mRef.~AssetRef();  // cold
        self->mHasAsset = 0;  // cold
    } else {
        AssetRequest request;
        request.mKind = gAssetKinds->KindOf(&desc->mAsset);
        SceneFile* scene = self->mOwner->mScene;
        request.mAsset = desc->mAsset;
        request.mSceneKey = scene->mKey;
        request.mUnk28 = 0;
        union Slot {
            LoadedAsset a;
            Slot() {}
            ~Slot() {}
        } slot;
        LoadedAsset& tmp = slot.a;
        AssetRef ref = gAssetLoader->Load(request);
        new (&tmp.mRef) AssetRef(ref);
        void* data = GetAssetData(&tmp.mRef);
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
    bool flag = ((LoadSetup*)setup)->mFlag;
    self->mFlag = flag;
    if (flag)
        self->mFlagSeen = 1;  // cold
    self->mTable = (*(WorldTables**)world)->mTable;
    self->mObjects[0] = gEngineObject_E60;
    self->mObjects[1] = gEngineObject_E68;
    self->mObjects[2] = gEngineObject_E70;
    self->mObjects[3] = gEngineObject_E78;
    self->mObjects[4] = gEngineObject_E80;
    self->mObjects[5] = gEngineObject_F08;
    self->mObjects[6] = gEngineObject_E88;
    self->mObjects[7] = gEngineObject_E90;
    self->mObjects[8] = gEngineObject_E98;
    self->mObjects[9] = gEngineObject_EA0;
    self->mObjects[10] = gEngineObject_EA8;
}
