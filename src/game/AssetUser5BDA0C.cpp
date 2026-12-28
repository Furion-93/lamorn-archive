// Constructor of an object that holds a resource handle and two identity transforms; when the description
// names an asset source, it asks that source for an asset, keeps a locked copy in a guid-slot handle
// (optional member at 0x208) and adds the handle's slot bit to the handle's mask. Names are guesses.
// M: REAL-EQUAL with tools/synth/AssetUser5BDA0C.py (71 %, AssetRef copy / destructor and ~SharedHandle run
// natively); the destruction of an engaged member at 0x208 cannot run (0x288 is cleared just before).
#include "game/AssetAcquire.h"
#include "game/AssetUserBase.h"
#include "util/KeyedSharedPtr.h"
#include "util/VectorInsert.h"  // placement new

struct Id108120;
struct GuidSlotHandle;
void InitGuidSlotHandle(GuidSlotHandle* self, const Id108120* id, u32 arg)
    __asm__("_Z24InitGuidSlotHandle108120P20GuidSlotHandle108120PK8Id108120j");  // 0x7100108120
extern ENGINE_API const Id108120 gInvalidIdGot131530;  // GOT entry 0x71018231E8

void Copy(void* dst, const void* src, size_t n) __asm__("memcpy");
struct Obj576D44;
void ConstructPart(Obj576D44* self) __asm__("Fn_7100576D44");  // 0x7100576D44
void Register(void* list, void* obj) __asm__("Fn_71005BDEA0");  // 0x71005BDEA0

extern const u8 kBaseVtable[] __asm__("g_7101783D58");    // 0x7101783D58
extern const u8 kVtable[] __asm__("g_7101785140");    // 0x7101785140
extern const u8 kHandleVtable[] __asm__("g_7101783DD8");  // 0x7101783DD8
extern const u8 kSlotVtable[] __asm__("g_71017779F8");    // 0x71017779F8
extern const u8 kIdentity[0x30] __asm__("g_71013C0168");  // 0x71013C0168, identity Matrix34

struct Desc {
    u8 _00[8];
    u8 mKey[0x30];   // 0x08, passed to the source
    bool mHasAsset;  // 0x38
    u8 _39[7];
    s32 mSourceSlot;  // 0x40
    u32 mUnk44;       // 0x44
};

struct Owner {
    u8 _00[0x178];
    void* mList;  // 0x178
};

// asset sources make assets through vtable +0x20
class AssetMaker {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual AssetRef Make(const void* key);  // +0x20
};

struct Transform {
    u8 mData[0x30];
};

// a GuidSlotHandle (fade layers have one too) that also keeps an asset
struct AssetHandle {
    const void* mVtable;  // 0x00
    u64 mMask[2];         // 0x08
    u8 _18[8];
    const void* mSlotVtable;  // 0x20
    s32 mSlot;                // 0x28, its bit in the mask
    s32 mUnk2C;               // 0x2C
    bool mUnk30;              // 0x30
    union {
        AssetRef mAsset;  // 0x38
    };
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    union {
        TRef<RefCounted> mUnk58;  // 0x58
    };
    u32 mUnk60;   // 0x60
    s32 mIds[6];  // 0x64
    u32 mUnk7C;   // 0x7C
};
SIZE_ASSERT(AssetHandle, 0x80);

struct AssetUser : AssetUserBase {
    [[gnu::always_inline]] AssetUser(const ResourceRef* resource, u32 kind)
        : AssetUserBase(resource, kind, kBaseVtable + 0x10) {}

    u8 mPart[0x130];  // 0x038
    bool mUnk168;     // 0x168
    u8 _169[3];
    Transform mTransform;  // 0x16C
    u32 mUnk19C[2];        // 0x19C
    u32 mUnk1A4;           // 0x1A4
    s64 mUnk1A8;           // 0x1A8
    s64 mUnk1B0;           // 0x1B0
    u64 mUnk1B8;           // 0x1B8
    u64 mUnk1C0;           // 0x1C0
    union {
        TRef<RefCounted> mUnk1C8;  // 0x1C8
    };
    u32 mUnk1D0;            // 0x1D0
    Transform mTransform2;  // 0x1D4
    union {
        AssetHandle mHandle;  // 0x208
    };
    bool mHasHandle;  // 0x288
    u8 _289[7];
    u8 mUnk290 : 1;  // 0x290
};
OFFSET_ASSERT(AssetUser, mHandle, 0x208);
OFFSET_ASSERT(AssetUser, mHasHandle, 0x288);

void InitAssetUser(AssetUser* self, Owner* owner, u32 kind, Desc* desc, ResourceRef* resource)
    __asm__("fn_71005BDA0C");  // 0x71005BDA0C

// 0x71005BDA0C
void InitAssetUser(AssetUser* self, Owner* owner, u32 kind, Desc* desc, ResourceRef* resource) {
    new ((void*)self) AssetUser(resource, kind);
    self->mVtable = kVtable;
    ConstructPart((Obj576D44*)self->mPart);
    self->mUnk168 = false;
    Copy(&self->mTransform, kIdentity, sizeof(Transform));
    self->mUnk19C[0] = 0;
    self->mUnk19C[1] = 0;
    self->mUnk1A4 = 0;
    self->mUnk1A8 = -1;
    self->mUnk1B0 = -1;
    self->mUnk1B8 = 0;
    self->mUnk1C0 = 0;
    new ((void*)&self->mUnk1C8) TRef<RefCounted>(&gEmptyKeyedObject);
    self->mUnk1D0 = desc->mUnk44;
    Copy(&self->mTransform2, kIdentity, sizeof(Transform));
    self->mHasHandle = false;
    self->mUnk290 = 0;
    if (self->mIsActive)
        Register(owner->mList, self);
    if (!desc->mHasAsset)
        return;
    SharedHandle source = FindAssetSource(desc->mSourceSlot).Lock();
    AssetMaker* maker = (AssetMaker*)source.mObject;
    if (!maker)
        return;
    AssetRef made = maker->Make(desc->mKey);
    AssetRef asset(made);
    AssetHandle* handle = &self->mHandle;
    if (self->mHasHandle)
        (**(void (***)(void*))handle)(handle);  // its destructor
    self->mHasHandle = true;
    InitGuidSlotHandle((GuidSlotHandle*)handle, &gInvalidIdGot131530, 0);
    handle->mVtable = kHandleVtable;
    handle->mSlot = 24;
    handle->mUnk2C = 1;
    handle->mUnk30 = false;
    handle->mSlotVtable = kSlotVtable + 0x10;
    AssetRef* mine = new ((void*)&handle->mAsset) AssetRef(asset);
    handle->mUnk50 = 0;
    handle->mUnk48 = 0;
    new ((void*)&handle->mUnk58) TRef<RefCounted>(&gEmptyKeyedObject);
    handle->mUnk60 = 0;
    handle->mUnk7C = 0;
    for (s32& id : handle->mIds)
        id = -1;
    if (!mine->mLocked) {
        AcquireAsset(mine->mObj);
        mine->mLocked = 1;
    }
    u64 mask[2] = {0, 0};
    s64 slot = handle->mSlot;
    mask[(u64)slot >> 6] |= 1ull << slot;
    handle->mMask[0] |= mask[0];
    handle->mMask[1] |= mask[1];
}
