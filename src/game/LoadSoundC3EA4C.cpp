// Drops the stale entries of the owner's entry vector (as Fn_7100406FE8), then loads the 'CAUD' asset
// the descriptor names (an empty id gives no asset) into the object's optional asset slot. Names are
// guesses.
#include "game/AssetRef.h"

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

// same layout as in src/util/VectorReserve.cpp
struct SharedEntry30 {
    u64 unk00[3];
    void* mPtr[2];  // 0x18, TSharedPtr
    u8 mFlag;       // 0x28
};

struct SharedEntry30Vector {
    u8 unk00[0x10];
    s32 mCount;            // 0x10
    s32 mCapacity;         // 0x14
    SharedEntry30* mData;  // 0x18

    SharedEntry30* Erase(SharedEntry30* first, SharedEntry30* last);  // 0x7100407060
};

struct EntryOwnerC3EA4C {
    u8 unk00[0x40];
    SharedEntry30Vector mEntries;  // 0x40
};

struct AssetIdC3EA4C {
    u64 mLo;
    u64 mHi;
};

struct [[gnu::packed]] AssetRequestC3EA4C {
    u32 mKind;           // 0x00
    AssetIdC3EA4C mId;   // 0x04
    AssetIdC3EA4C mSub;  // 0x14
    u32 mUnk24;          // 0x24
    u64 mUnk28;          // 0x28
};

struct AssetLoaderC3EA4C {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual AssetRef Load(const AssetRequestC3EA4C* req);  // +0x20
};
extern AssetLoaderC3EA4C* gAssetLoaderC3EA4C __asm__("g_7101874E00");

// AssetRef's copy constructor, Get and copy assignment, declared so that the temporary does not escape
// (the original sees them like in one translation unit)
NOCAPTURE void CopyAssetRefC3EA4C(AssetRef* self, const AssetRef* other) __asm__("_ZN8AssetRefC1ERKS_");
NOCAPTURE void* GetAssetC3EA4C(AssetRef* self) __asm__("_ZN8AssetRef3GetEv");
NOCAPTURE AssetRef* AssignAssetRefC3EA4C(AssetRef* self, const AssetRef* other) __asm__("_ZN8AssetRefaSERKS_");

struct AssetDataViewC3EA4C {
    u64 unk00;
    void* mData;  // 0x08
};

struct LoadedAssetC3EA4C {
    AssetRef mRef;  // 0x00
    void* mData;    // 0x10
};

struct OptLoadedAssetC3EA4C {
    union {
        LoadedAssetC3EA4C mValue;  // 0x00
    };
    bool mHas;                     // 0x18

    OptLoadedAssetC3EA4C() {}
    ~OptLoadedAssetC3EA4C() {
        if (mHas)
            mValue.mRef.~AssetRef();
    }
};

struct DescC3EA4C {
    u8 _00[0x130];
    AssetIdC3EA4C mSound;  // 0x130
};

struct KeyHolderC3EA4C {
    u8 _00[0x10];
    AssetIdC3EA4C mKey;  // 0x10
};

struct OwnerC3EA4C {
    u8 _00[0x90];
    KeyHolderC3EA4C* mKeys;  // 0x90
};

struct ObjC3EA4C {
    u8 _00[0x10];
    EntryOwnerC3EA4C* mEntryOwner;  // 0x10
    u8 _18[8];
    OwnerC3EA4C* mOwner;            // 0x20
    u8 _28[8];
    DescC3EA4C* mDesc;              // 0x30
    u8 _38[0x1D0 - 0x38];
    OptLoadedAssetC3EA4C mSound;    // 0x1D0
};

void LoadSoundC3EA4C(ObjC3EA4C* self);

// M: the entry loop keeps the owner, the vector and the element size in callee-saved registers (the
// original spills them around Erase, like Fn_7100406FE8), so the frame differs; equiv EQUAL (100 %)
// 0x7100C3EA4C
void LoadSoundC3EA4C(ObjC3EA4C* self) {
    EntryOwnerC3EA4C* owner = self->mEntryOwner;
    if (owner->mEntries.mCount != 0) {
        SharedEntry30* it = owner->mEntries.mData;  // cold
#pragma nounroll
        do {
            if (!(it->mFlag & 2))  // count 10
                it = owner->mEntries.Erase(it, it + 1);  // cold
            else
                ++it;  // count 10
        } while (it != owner->mEntries.mData + owner->mEntries.mCount);  // count 10
    }
    union RefSlot {
        AssetRef r;
        RefSlot() {}
        ~RefSlot() {}
    } refSlot;
    AssetRequestC3EA4C req;
    OptLoadedAssetC3EA4C tmp;
    OwnerC3EA4C* soundOwner = self->mOwner;
    AssetLoaderC3EA4C* loader = gAssetLoaderC3EA4C;
    DescC3EA4C* desc = self->mDesc;
    KeyHolderC3EA4C* keys = soundOwner->mKeys;
    if (desc->mSound.mLo == 0 && desc->mSound.mHi == 0) {
        tmp.mHas = false;  // cold
    } else {
        req.mKind = 0x43415544;
        req.mId = desc->mSound;
        req.mSub = keys->mKey;
        req.mUnk28 = 0;
        new (&refSlot.r) AssetRef(loader->Load(&req));
        tmp.mHas = true;
        CopyAssetRefC3EA4C(&tmp.mValue.mRef, &refSlot.r);
        tmp.mValue.mData = ((AssetDataViewC3EA4C*)GetAssetC3EA4C(&tmp.mValue.mRef))->mData;
        refSlot.r.~AssetRef();
    }
    OptLoadedAssetC3EA4C& dst = self->mSound;
    if (&dst != &tmp) {
        if (tmp.mHas) {
            if (!dst.mHas) {
                dst.mValue.mRef.mObj = tmp.mValue.mRef.mObj;
                tmp.mValue.mRef.mObj = nullptr;
                u8 locked = tmp.mValue.mRef.mLocked;
                tmp.mValue.mRef.mLocked = 0;
                dst.mValue.mRef.mLocked = locked;
                dst.mHas = true;
            } else {
                AssignAssetRefC3EA4C(&dst.mValue.mRef, &tmp.mValue.mRef);  // warm 1
            }
            void* moved = tmp.mValue.mData;
            tmp.mValue.mData = nullptr;
            dst.mValue.mData = moved;
        } else {
            if (dst.mHas)  // cold
                dst.mValue.mRef.~AssetRef();  // cold
            dst.mHas = false;  // count 1
        }
    }
}
