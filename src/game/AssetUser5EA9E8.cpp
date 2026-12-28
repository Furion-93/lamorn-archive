// Constructor of an object of the AssetUser5BDA0C family (same base: a resource handle, kind and flags):
// copies its parameters from the description, asks the description's asset source for an 'LFER' asset and
// keeps a locked reference to it (+0x250). Once that asset has its data, a second source lookup makes an
// 'RTXT' asset task from the data's id, takes over the data's block and initializes the member at +0x38
// with the task (SetTask). Called from Init5EA900. Names are guesses.
// M: equiv REAL-EQUAL on tools/synth/AssetUser5EA9E8.py (--real --no-step-in, helpers run natively, see
// there), 79 % covered: the rest is the spin lock's back-off and the dead first handle.
#include "game/AssetAcquire.h"
#include "game/AssetUserBase.h"
#include "util/VectorInsert.h"  // placement new

struct AssetRefWithValue {
    AssetRef mRef;  // 0x00
    u64 mValue;     // 0x10
};

struct AssetTaskPayload {
    u64 v[4];
};

void ConstructAssetTask(void* self, s32 kind, const AssetRefWithValue& asset, const AssetTaskPayload& payload)
    __asm__("_ZN9AssetTaskC2EiRK17AssetRefWithValueRK16AssetTaskPayload");  // 0x710032648C
SharedHandle LockWeak(const WeakHandle* weak) __asm__("_Z14LockWeak879DD0PK10WeakHandle");  // 0x7100879DD0
void DestroyWeak(WeakHandle* weak) __asm__("Fn_710014D814");  // 0x710014D814, ~WeakHandle out of line
void SetTask(void* optionalTask, void* task) __asm__("_Z10Init5EB008P9Obj5EB008Phmmmmmmffffffff");  // 0x71005EB008
void Copy(void* dst, const void* src, size_t n) __asm__("memcpy");

extern ENGINE_API const u8 kBaseVtable[] __asm__("g_7101783D58");  // 0x7101783D58
extern const u8 kVtable[] __asm__("g_7101785A88");  // 0x7101785A88
extern const u8 kZero3[12] __asm__("g_71013BFAC4");  // 0x71013BFAC4

struct Id16 {
    u32 w[4];
};

struct Id64 {
    u64 a, b;
};

struct Desc {
    u8 _00[8];
    s32 mSourceSlot;  // 0x08
    Id16 mId;         // 0x0C
    Id16 mAssetId;    // 0x1C
    u8 mUnk2C[12];    // 0x2C
    u8 mBlock[0x3C];  // 0x38
    f32 mOffset;      // 0x74
    u32 mUnk78;       // 0x78
    f32 mUnk7C;       // 0x7C
    f32 mUnk80;       // 0x80
    f32 mUnk84;       // 0x84
    u8 mUnk88;        // 0x88
};

struct Key {
    u32 mTag;
    Id16 mA;  // 0x04
    Id16 mB;  // 0x14
    u32 _24;
    u64 mUnk28;  // 0x28
};

// the data of the first asset: the id of the second one and a block
struct Data {
    Id64 mId;  // 0x00
    u8 _10[0x28 - 0x10];
    u8 mBlock[0x48];  // 0x28
};

struct AssetData {
    u8 _00[8];
    Data* mData;  // 0x08
};

struct Payload {
    s32 mUnk00;
    s32 mIds[6];  // 0x04
    s32 mUnk1C;
};

class AssetMaker {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual AssetRef Make(const Key* key);  // +0x20
};

class Listener {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 Add(void* obj);  // +0x10
};

struct Owner {
    u8 _00[0x160];
    Listener* mListener;  // 0x160
};

// the source's asset for key, with no value yet
[[gnu::always_inline]] inline AssetRefWithValue MakeRef(AssetMaker* source, const Key* key) {
    AssetRef made = source->Make(key);
    return {made, 0};
}

struct AssetTaskStorage {
    alignas(8) u8 mData[0x60];
};
struct Vec3 {
    f32 v[3];
};
struct Transform {
    u8 mData[0x30];
};

struct AssetUser : AssetUserBase {
    [[gnu::always_inline]] AssetUser(const ResourceRef* resource, u32 kind)
        : AssetUserBase(resource, kind, kBaseVtable + 0x10) {}

    AssetTaskStorage mTask;  // 0x038
    bool mHasTask;           // 0x098
    u64 mUnkA0;              // 0x0A0
    u32 mUnkA8;              // 0x0A8
    u8 _0AC[0x150 - 0xAC];
    u8 mUnk150[12];        // 0x150
    u32 mUnk15C;           // 0x15C
    f32 mUnk160;           // 0x160
    u8 mBlock[0x3C];       // 0x164, a transform and a corner
    Transform mTransform;  // 0x1A0
    Vec3 mCorner;          // 0x1D0, moved by the offset
    Vec3 mScale;           // 0x1DC, from here to 0x224 the block of the asset's data takes the place
    Vec3 mUnk1E8;          // 0x1E8
    Vec3 mUnk1F4;          // 0x1F4
    u64 mUnk200[4];        // 0x200
    u32 mUnk220;           // 0x220
    f32 mUnk224;           // 0x224
    f32 mUnk228;           // 0x228
    Id16 mAssetId;         // 0x22C
    u8 _23C[4];
    u32 mListenerId;    // 0x240
    bool mIsListening;  // 0x244
    u8 _245[3];
    bool mIsTaskMade;  // 0x248, or there is none to make
    union {
        AssetRefWithValue mAsset;  // 0x250, made later
    };
    s32 mSourceSlot;  // 0x268
    Id16 mId;         // 0x26C
    f32 mUnk27C;      // 0x27C
    f32 mUnk280;      // 0x280
    bool mUnk284;     // 0x284
};
OFFSET_ASSERT(AssetUser, mUnk150, 0x150);
OFFSET_ASSERT(AssetUser, mScale, 0x1DC);
OFFSET_ASSERT(AssetUser, mAsset, 0x250);
OFFSET_ASSERT(AssetUser, mUnk284, 0x284);

void InitAssetUser(AssetUser* self, Owner* owner, u32 kind, Desc* desc, ResourceRef* resource)
    __asm__("Fn_71005EA9E8");  // 0x71005EA9E8

// 0x71005EA9E8
void InitAssetUser(AssetUser* self, Owner* owner, u32 kind, Desc* desc, ResourceRef* resource) {
    new ((void*)self) AssetUser(resource, kind);
    self->mVtable = kVtable;
    self->mHasTask = false;
    self->mUnkA0 = 0;
    self->mUnkA8 = 0;
    __builtin_memcpy(self->mUnk150, desc->mUnk2C, 12);
    self->mUnk15C = desc->mUnk78;
    self->mUnk160 = desc->mUnk7C;
    Copy(self->mBlock, desc->mBlock, 0x3C);
    Copy(&self->mTransform, desc->mBlock, 0x30);
    const f32* corner = (const f32*)(desc->mBlock + 0x30);
    self->mCorner.v[0] = desc->mOffset + corner[0];
    self->mCorner.v[1] = desc->mOffset + corner[1];
    self->mCorner.v[2] = desc->mOffset + corner[2];
    self->mScale.v[0] = 1.0f;
    self->mScale.v[1] = 1.0f;
    self->mScale.v[2] = 1.0f;
    __builtin_memcpy(&self->mUnk1E8, kZero3, 12);
    __builtin_memcpy(&self->mUnk1F4, kZero3, 12);
    self->mUnk200[0] = 0;
    self->mUnk200[1] = 0;
    self->mUnk200[2] = 0;
    self->mUnk200[3] = 0;
    self->mUnk220 = 0;
    self->mUnk224 = desc->mUnk80;
    self->mUnk228 = desc->mUnk84;
    self->mAssetId = desc->mAssetId;
    self->mIsListening = false;

    // the task of the second lookup takes the place of the first key
    union {
        Key key;
        alignas(8) u8 task[0x60];
    } frame;
    Key& key = frame.key;
    key.mTag = 'REFL';
    key.mA = desc->mAssetId;
    key.mB = desc->mId;
    key.mUnk28 = 0;
    AssetRefWithValue* mine;
    {
        AssetRefWithValue found = [&] {
            SharedHandle handle = FindAssetSource(desc->mSourceSlot).Lock();
            return MakeRef((AssetMaker*)handle.mObject, &key);
        }();
        self->mIsTaskMade = false;
        mine = new ((void*)&self->mAsset) AssetRefWithValue(found);
        if (!mine->mRef.mLocked) {
            AcquireAsset(mine->mRef.mObj);
            mine->mRef.mLocked = 1;
        }
    }
    self->mSourceSlot = desc->mSourceSlot;
    self->mId = desc->mId;
    self->mUnk27C = desc->mUnk80;
    self->mUnk280 = desc->mUnk84;
    self->mUnk284 = desc->mUnk88;

    Data* data = (Data*)mine->mValue;
    if (!self->mIsTaskMade || !data) {
        if (!data) {
            AssetObject* asset = mine->mRef.mObj;
            AssetPayload* loaded;
            if (mine->mRef.mLocked && (loaded = __atomic_load_n(&asset->mPayload, __ATOMIC_ACQUIRE)) &&
                loaded->mObject) {
                data = ((AssetData*)mine->mRef.Get())->mData;
                mine->mValue = (u64)data;
            }
        }
        if (data) {
            Payload payload = {0, {-1, -1, -1, -1, -1, -1}, 0};
            u8* task = frame.task;
            bool made = false;
            {
                alignas(8) u8 weak[sizeof(WeakHandle)];
                new (weak) WeakHandle(FindAssetSource(self->mSourceSlot));
                SharedHandle handle = LockWeak((WeakHandle*)weak);
                DestroyWeak((WeakHandle*)weak);
                if (AssetMaker* source = (AssetMaker*)handle.mObject) {
                    if (data->mId.a || data->mId.b) {
                        Key key2;
                        key2.mTag = 'TXTR';
                        key2.mUnk28 = 0;
                        __builtin_memcpy(&key2.mA, &data->mId, sizeof(key2.mA));
                        key2.mB = self->mId;
                        AssetRefWithValue ref = MakeRef(source, &key2);
                        made = true;
                        ConstructAssetTask(task, 10, ref, *(const AssetTaskPayload*)&payload);
                    }
                }
            }
            if (made) {
                Copy(&self->mScale, data->mBlock, 0x48);
                self->mUnk224 = self->mUnk27C;
                self->mUnk228 = self->mUnk280;
                SetTask(&self->mTask, task);
            }
            self->mIsTaskMade = true;
            if (made)
                (**(void (***)(void*))task)(task);  // its destructor
        }
    }
    if (self->mIsActive) {
        if (!self->mIsListening && !self->mUnk284) {
            self->mListenerId = owner->mListener->Add(&self->mTask);
            self->mIsListening = true;
        }
    }
}
