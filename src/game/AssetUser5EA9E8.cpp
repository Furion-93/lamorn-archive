// Constructor of an object of the AssetUser5BDA0C family (same base: a resource handle, kind and flags):
// copies its parameters from the description, asks the description's asset source for an 'LFER' asset and
// keeps a locked reference to it (+0x250). Once that asset has its data, a second source lookup makes an
// 'RTXT' asset task from the data's id, takes over the data's block and initializes the member at +0x38
// with the task (Init5EB008). Called from Init5EA900. Names are guesses.
// M: equiv REAL-EQUAL on tools/synth/AssetUser5EA9E8.py (--real --no-step-in, helpers run natively, see
// there), 79 % covered: the rest is the spin lock's back-off and the dead first handle.
#include "game/AssetAcquire.h"
#include "util/RefCounted.h"
#include "util/VectorInsert.h"  // placement new

struct AssetRefWithValue {
    AssetRef mRef;  // 0x00
    u64 mValue;     // 0x10
};

struct AssetTaskPayload {
    u64 v[4];
};

void ConstructAssetTask5EA9E8(void* self, s32 kind, const AssetRefWithValue& asset, const AssetTaskPayload& payload)
    __asm__("_ZN9AssetTaskC2EiRK17AssetRefWithValueRK16AssetTaskPayload");  // 0x710032648C
SharedHandle LockWeak879DD0(const WeakHandle* weak);  // 0x7100879DD0
void DestroyWeak5EA9E8(WeakHandle* weak) __asm__("Fn_710014D814");  // 0x710014D814, ~WeakHandle out of line
void Init5EB008(void* self, void* task) __asm__("_Z10Init5EB008P9Obj5EB008Phmmmmmmffffffff");  // 0x71005EB008
void Copy5EA9E8(void* dst, const void* src, size_t n) __asm__("memcpy");

extern ENGINE_API u8 vt_Base5EA9E8[] __asm__("g_7101783D58");  // 0x7101783D58
extern u8 vt_Self5EA9E8[] __asm__("g_7101785A88");  // 0x7101785A88
extern const u8 kZero3_5EA9E8[12] __asm__("g_71013BFAC4");  // 0x71013BFAC4

struct ResRef5EA9E8 {
    u64 mData;          // 0x00
    RefCounted* mObj;   // 0x08
};

struct Id16_5EA9E8 {
    u32 w[4];
};

struct Id64_5EA9E8 {
    u64 a, b;
};

struct Desc5EA9E8 {
    u8 _00[8];
    s32 mSourceSlot;        // 0x08
    Id16_5EA9E8 mId;        // 0x0C
    Id16_5EA9E8 mAssetId;   // 0x1C
    u8 m2C[12];             // 0x2C
    u8 mBlock[0x3C];        // 0x38
    f32 mOffset;            // 0x74
    u32 m78;                // 0x78
    f32 m7C;                // 0x7C
    f32 m80;                // 0x80
    f32 m84;                // 0x84
    u8 m88;                 // 0x88
};

struct Key5EA9E8 {
    u32 mTag;
    Id16_5EA9E8 mA;  // 0x04
    Id16_5EA9E8 mB;  // 0x14
    u32 _24;
    u64 m28;         // 0x28
};

// the data of the first asset: the id of the second one and a block
struct Data5EA9E8 {
    Id64_5EA9E8 mId;  // 0x00
    u8 _10[0x28 - 0x10];
    u8 mBlock[0x48];  // 0x28
};

struct AssetData5EA9E8 {
    u8 _00[8];
    Data5EA9E8* mData;  // 0x08
};

struct Payload5EA9E8 {
    s32 m00;
    s32 mIds[6];  // 0x04
    s32 m1C;
};

class AssetMaker5EA9E8 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual AssetRef Make(const Key5EA9E8* key);  // +0x20
};

class Listener5EA9E8 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 Add(void* obj);  // +0x10
};

struct Owner5EA9E8 {
    u8 _00[0x160];
    Listener5EA9E8* mListener;  // 0x160
};

// the source's asset for key, with no value yet
[[gnu::always_inline]] inline AssetRefWithValue MakeRef5EA9E8(AssetMaker5EA9E8* source, const Key5EA9E8* key) {
    AssetRef made = source->Make(key);
    return {made, 0};
}

template <class T>
[[gnu::always_inline]] inline T& At5EA9E8(void* p, u32 off) {
    return *(T*)((u8*)p + off);
}

void InitAssetUser5EA9E8(u8* self, Owner5EA9E8* owner, u32 kind, Desc5EA9E8* desc, ResRef5EA9E8* res)
    __asm__("Fn_71005EA9E8");  // 0x71005EA9E8

// 0x71005EA9E8
void InitAssetUser5EA9E8(u8* self, Owner5EA9E8* owner, u32 kind, Desc5EA9E8* desc, ResRef5EA9E8* res) {
    {
        // the base constructor takes the resource by value
        RefCounted* obj = res->mObj;
        u64 data = res->mData;
        TRef<RefCounted> param(obj);
        At5EA9E8<RefCounted*>(self, 0x20) = obj;
        At5EA9E8<u64>(self, 0x10) = 0;
        At5EA9E8<u64>(self, 0x18) = data;
        At5EA9E8<u8*>(self, 0) = vt_Base5EA9E8 + 0x10;
        At5EA9E8<u64>(self, 8) = 0;
        obj->AddRef();
        At5EA9E8<u32>(self, 0x28) = kind;
        At5EA9E8<u16>(self, 0x2C) = 0;
        At5EA9E8<u16>(self, 0x2E) = 0;
        At5EA9E8<s16>(self, 0x30) = -1;
    }
    At5EA9E8<u8*>(self, 0) = vt_Self5EA9E8;
    At5EA9E8<u8>(self, 0x98) = 0;
    At5EA9E8<u64>(self, 0xA0) = 0;
    At5EA9E8<u32>(self, 0xA8) = 0;
    __builtin_memcpy(self + 0x150, desc->m2C, 12);
    At5EA9E8<u32>(self, 0x15C) = desc->m78;
    At5EA9E8<f32>(self, 0x160) = desc->m7C;
    Copy5EA9E8(self + 0x164, desc->mBlock, 0x3C);
    Copy5EA9E8(self + 0x1A0, desc->mBlock, 0x30);
    const f32* corner = (const f32*)(desc->mBlock + 0x30);
    At5EA9E8<f32>(self, 0x1D0) = desc->mOffset + corner[0];
    At5EA9E8<f32>(self, 0x1D4) = desc->mOffset + corner[1];
    At5EA9E8<f32>(self, 0x1D8) = desc->mOffset + corner[2];
    At5EA9E8<f32>(self, 0x1DC) = 1.0f;
    At5EA9E8<f32>(self, 0x1E0) = 1.0f;
    At5EA9E8<f32>(self, 0x1E4) = 1.0f;
    __builtin_memcpy(self + 0x1E8, kZero3_5EA9E8, 12);
    __builtin_memcpy(self + 0x1F4, kZero3_5EA9E8, 12);
    At5EA9E8<u64>(self, 0x200) = 0;
    At5EA9E8<u64>(self, 0x208) = 0;
    At5EA9E8<u64>(self, 0x210) = 0;
    At5EA9E8<u64>(self, 0x218) = 0;
    At5EA9E8<u32>(self, 0x220) = 0;
    At5EA9E8<f32>(self, 0x224) = desc->m80;
    At5EA9E8<f32>(self, 0x228) = desc->m84;
    At5EA9E8<Id16_5EA9E8>(self, 0x22C) = desc->mAssetId;
    At5EA9E8<u8>(self, 0x244) = 0;

    // the task of the second lookup takes the place of the first key
    union {
        Key5EA9E8 key;
        alignas(8) u8 task[0x60];
    } frame;
    Key5EA9E8& key = frame.key;
    key.mTag = 'REFL';
    key.mA = desc->mAssetId;
    key.mB = desc->mId;
    key.m28 = 0;
    AssetRefWithValue* mine;
    {
        AssetRefWithValue found = [&] {
            SharedHandle handle = FindAssetSource(desc->mSourceSlot).Lock();
            return MakeRef5EA9E8((AssetMaker5EA9E8*)handle.mObject, &key);
        }();
        At5EA9E8<u8>(self, 0x248) = 0;
        mine = new (self + 0x250) AssetRefWithValue(found);
        if (!mine->mRef.mLocked) {
            AcquireAsset(mine->mRef.mObj);
            mine->mRef.mLocked = 1;
        }
    }
    At5EA9E8<s32>(self, 0x268) = desc->mSourceSlot;
    At5EA9E8<Id16_5EA9E8>(self, 0x26C) = desc->mId;
    At5EA9E8<f32>(self, 0x27C) = desc->m80;
    At5EA9E8<f32>(self, 0x280) = desc->m84;
    At5EA9E8<u8>(self, 0x284) = desc->m88;

    Data5EA9E8* data = (Data5EA9E8*)mine->mValue;
    if (!At5EA9E8<u8>(self, 0x248) || !data) {
        if (!data) {
            AssetObject* asset = mine->mRef.mObj;
            AssetPayload* payload;
            if (mine->mRef.mLocked && (payload = __atomic_load_n(&asset->mPayload, __ATOMIC_ACQUIRE)) &&
                payload->mObject) {
                data = ((AssetData5EA9E8*)mine->mRef.Get())->mData;
                mine->mValue = (u64)data;
            }
        }
        if (data) {
            Payload5EA9E8 pl = {0, {-1, -1, -1, -1, -1, -1}, 0};
            u8* task = frame.task;
            bool made = false;
            {
                alignas(8) u8 weak[sizeof(WeakHandle)];
                new (weak) WeakHandle(FindAssetSource(At5EA9E8<s32>(self, 0x268)));
                SharedHandle handle = LockWeak879DD0((WeakHandle*)weak);
                DestroyWeak5EA9E8((WeakHandle*)weak);
                if (AssetMaker5EA9E8* source = (AssetMaker5EA9E8*)handle.mObject) {
                    if (data->mId.a || data->mId.b) {
                        Key5EA9E8 key2;
                        key2.mTag = 'TXTR';
                        key2.m28 = 0;
                        __builtin_memcpy(&key2.mA, &data->mId, sizeof(key2.mA));
                        key2.mB = At5EA9E8<Id16_5EA9E8>(self, 0x26C);
                        AssetRefWithValue ref = MakeRef5EA9E8(source, &key2);
                        made = true;
                        ConstructAssetTask5EA9E8(task, 10, ref, *(const AssetTaskPayload*)&pl);
                    }
                }
            }
            if (made) {
                Copy5EA9E8(self + 0x1DC, data->mBlock, 0x48);
                At5EA9E8<f32>(self, 0x224) = At5EA9E8<f32>(self, 0x27C);
                At5EA9E8<f32>(self, 0x228) = At5EA9E8<f32>(self, 0x280);
                Init5EB008(self + 0x38, task);
            }
            At5EA9E8<u8>(self, 0x248) = 1;
            if (made)
                (**(void (***)(void*))task)(task);
        }
    }
    if (At5EA9E8<u8>(self, 0x2C)) {
        if (!At5EA9E8<u8>(self, 0x244) && !At5EA9E8<u8>(self, 0x284)) {
            At5EA9E8<u32>(self, 0x240) = owner->mListener->Add(self + 0x38);
            At5EA9E8<u8>(self, 0x244) = 1;
        }
    }
}
