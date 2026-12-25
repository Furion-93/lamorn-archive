// Message handler of a slot table of placed objects (0xA0-byte entries: matrix, two vectors, a shared
// resource, an optional asset slot, a value, an optional 16-byte block, an id): kind 0 creates the slot of the
// message (growing the arrays when needed: enabled bits, 24-byte records, kinds, entries, the order list),
// with the asset its source hands out for the key (when the key is set) and the shared default resource,
// and lists it; kind 1 resets a slot to the default entry and unlists it; kind 2 updates a slot from the
// message; kind 3 goes to Init1D90C8. The order list is sorted after each change. Names are guesses.
// Status M (tools/synth/Fn1D8658.py: REAL-EQUAL 78 % / 79 %, all 18 executed breaks noticed; the rest is the spin
// lock's back-off and branches the default entry cannot take): 2752 bytes against 2672.
#include "game/AssetAcquire.h"
#include "util/SharedPtr.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

void ReleaseTaskItem(void* item);  // 0x7100376380
void CopyBytes_1D8658(void* dst, const void* src, size_t size) __asm__("memcpy");

template <class T>
static inline T& At(void* p, u32 off) {
    return *(T*)((u8*)p + off);
}

struct Mtx34_1D8658 {
    f32 m[3][4];
};
struct Vec_1D8658 {
    f32 x, y, z;
};
extern const Mtx34_1D8658 kIdentity_1D8658 __asm__("g_71013C0168");
extern const Vec_1D8658 kScale_1D8658 __asm__("g_71013BFAC4");
extern u8* gDefaults_1D8658 __asm__("g_710182FB28");

// an asset reference and a value that travels with it
struct Slot_1D8658 {
    AssetRef mRef;  // 0x00
    u64 mValue;     // 0x10
};
static inline void CopyRef(AssetRef& d, const AssetRef& s) {
    if (d.mObj) {
        if (d.mLocked) {
            ReleaseTaskItem(d.mObj);
            d.mLocked = 0;
        }
        d.ReleaseObject();
    }
    d.mObj = s.mObj;
    if (d.mObj) {
        __atomic_add_fetch(&d.mObj->mRefCount, 1, __ATOMIC_SEQ_CST);
        if (s.mLocked && !d.mLocked) {
            AcquireAsset(d.mObj);
            d.mLocked = 1;
        }
    }
}
struct OptSlot_1D8658 {
    union {
        Slot_1D8658 mValue;
    };
    bool mHas;  // 0x18
    OptSlot_1D8658() {}
    ~OptSlot_1D8658() {}
};
struct Block_1D8658 {
    u32 w[4];
};
struct OptBlock_1D8658 {
    Block_1D8658 mValue;
    bool mHas;  // 0x10
    u8 _11[3];
};

struct Entry_1D8658 {
    Mtx34_1D8658 mMatrix;       // 0x00
    Vec_1D8658 mScale;          // 0x30
    Vec_1D8658 mOffset;         // 0x3C
    TSharedPtr<void> mRes;      // 0x48
    OptSlot_1D8658 mSlot;       // 0x58
    f32 mValue;                 // 0x78
    OptBlock_1D8658 mBlock;     // 0x7C
    u32 mId;                    // 0x90
    u8 mFlag;                   // 0x94
    u8 _95[3];
    f32 mWeight;                // 0x98
    u8 _9C[4];
    Entry_1D8658() {}
    ~Entry_1D8658() {
        if (mSlot.mHas)
            mSlot.mValue.mRef.~AssetRef();
    }
};
static_assert(sizeof(Entry_1D8658) == 0xA0);
// storage for an entry that is destroyed out of line
union RawEntry_1D8658 {
    Entry_1D8658 e;
    RawEntry_1D8658() {}
    ~RawEntry_1D8658() {}
};

static inline void BlockAssign(OptBlock_1D8658& d, const OptBlock_1D8658& s) {
    if (&d == &s)
        return;
    if (s.mHas) {
        d.mValue = s.mValue;
        if (!d.mHas)
            d.mHas = true;
    } else {
        d.mHas = false;
    }
}

void Sort_1D8658(u32* begin, u32* end, void* cmp) __asm__("Fn_71000F50C0");
void Forward_1D8658(void* self, u8* data) __asm__("_Z10Init1D90C8P9Obj1D90C8Ph");
void ResizeBits_1D8658(void* bits, s64 n, bool value) __asm__("Fn_71008DE0A8");
void ResizeRecords_1D8658(void* a, s64 n) __asm__("Fn_71001D9380");
void ResizeKinds_1D8658(void* a, s64 n) __asm__("Fn_71001D925C");
void ResizeEntries_1D8658(void* a, s64 n, Entry_1D8658* fill) __asm__("Fn_71001D9400");
void DestroyEntry_1D8658(Entry_1D8658* e) __asm__("Fn_71001D931C");
void ResizeOrder_1D8658(void* a, s64 n) __asm__("Fn_71001D92BC");

struct Obj1D8658 {
    u8 _000[0x1A8];
    u8 mSub[0x40];             // 0x1A8
    u8 mBitsArray[0x10];       // 0x1E8
    u32* mBits;                // 0x1F8
    u8 mRecordsArray[8];       // 0x200
    u8* mRecords;              // 0x208, 24 bytes each
    u8 mKindsArray[8];         // 0x210
    u8* mKinds;                // 0x218
    u32 mCount;                // 0x220
    u8 _224[4];
    Entry_1D8658* mEntries;    // 0x228
    s32 mOrderCount;           // 0x230
    u8 _234[4];
    u32* mOrder;               // 0x238
};

struct Message_1D8658 {
    u32 mKind;
    u8 _04[4];
    u8* mData;
};

static inline void SetBit(u32* bits, u32 i, bool on) {
    u32 b = 1u << i;
    if (on)
        bits[i >> 5] |= b;
    else
        bits[i >> 5] &= ~b;
}

static inline void MakeDefault(Entry_1D8658* t) {
    CopyBytes_1D8658(&t->mMatrix, &kIdentity_1D8658, 0x30);
    At<u64>(t, 0x3C) = 0;
    t->mScale = kScale_1D8658;
    At<u64>(t, 0x44) = 0;
    At<u32>(t, 0x4C) = 0;
    t->mWeight = 1.0f;
    t->mSlot.mHas = false;
    t->mValue = 0.0f;
    t->mBlock.mHas = false;
    t->mFlag = 0;
}

static inline void Reorder(Obj1D8658* self) {
    void* cmp = &self->mCount;
    Sort_1D8658(self->mOrder, self->mOrder + self->mOrderCount, &cmp);
}

void Init1D8658(Obj1D8658* self, u64 unused, Message_1D8658* msg) __asm__("_Z10Init1D8658P9Obj1D8658mPh");

// 0x71001D8658
void Init1D8658(Obj1D8658* self, u64 unused, Message_1D8658* msg) {
    u32 kind = msg->mKind;
    if (kind == 3) {
        Forward_1D8658(self->mSub, msg->mData + 0x10);
        return;
    }
    if (kind == 2) {
        u8* d = msg->mData;
        u32 i = At<u32>(d, 0xC);
        if (i >= self->mCount)
            return;
        SetBit(self->mBits, i, d[0x90]);
        u8* rec = self->mRecords + (u64)i * 24;
        At<u64>(rec, 0) = At<u64>(d, 0x58);
        At<u64>(rec, 8) = At<u64>(d, 0x60);
        At<u64>(rec, 0x10) = At<u64>(d, 0x68);
        Entry_1D8658* e = &self->mEntries[i];
        CopyBytes_1D8658(&e->mMatrix, d + 0x10, 0x30);
        e = &self->mEntries[i];
        At<u64>(&e->mScale, 0) = At<u64>(d, 0x40);
        e->mScale.z = At<f32>(d, 0x48);
        e = &self->mEntries[i];
        At<u64>(&e->mOffset, 0) = At<u64>(d, 0x4C);
        e->mOffset.z = At<f32>(d, 0x54);
        self->mEntries[i].mValue = At<f32>(d, 0x70);
        BlockAssign(self->mEntries[i].mBlock, *(OptBlock_1D8658*)(d + 0x74));
        e = &self->mEntries[i];
        e->mId = At<u32>(d, 0x88);
        e->mFlag = d[0x8C];
        return;
    }
    if (kind == 1) {
        u32 i = At<u32>(msg->mData, 0xC);
        if (i >= self->mCount)
            return;
        u32* order = (u32*)&self->mCount;
        SetBit(self->mBits, i, false);
        {
        Entry_1D8658 t;
        MakeDefault(&t);
        Entry_1D8658* e = &self->mEntries[i];
        CopyBytes_1D8658(e, &t, 0x48);
        e->mRes.MoveFrom((TSharedPtr<void>&&)t.mRes);
        e = &self->mEntries[i];
        if (t.mSlot.mHas) {
            if (e->mSlot.mHas) {
                CopyRef(e->mSlot.mValue.mRef, t.mSlot.mValue.mRef);
                u64 v = t.mSlot.mValue.mValue;
                t.mSlot.mValue.mValue = 0;
                e->mSlot.mValue.mValue = v;
            } else {
                e->mSlot.mValue.mRef.mObj = t.mSlot.mValue.mRef.mObj;
                t.mSlot.mValue.mRef.mObj = nullptr;
                e->mSlot.mValue.mRef.mLocked = t.mSlot.mValue.mRef.mLocked;
                t.mSlot.mValue.mRef.mLocked = 0;
                u64 v = t.mSlot.mValue.mValue;
                t.mSlot.mValue.mValue = 0;
                e->mSlot.mHas = true;
                e->mSlot.mValue.mValue = v;
            }
        } else {
            if (e->mSlot.mHas)
                e->mSlot.mValue.mRef.~AssetRef();
            e->mSlot.mHas = false;
        }
        e = &self->mEntries[i];
        e->mValue = t.mValue;
        BlockAssign(e->mBlock, t.mBlock);
        e = &self->mEntries[i];
        At<u64>(&e->mId, 0) = At<u64>(&t.mId, 0);
        e->mWeight = t.mWeight;
        }
        u32* it = self->mOrder;
        u32* end = it + self->mOrderCount;
        for (; it != end; ++it)
            if (*it == i)
                break;
        *it = 0xFFFFFFFF;
        void* cmp = order;
        Sort_1D8658(self->mOrder, self->mOrder + self->mOrderCount, &cmp);
        return;
    }
    if (kind != 0)
        return;

    u8* d = msg->mData;
    OptSlot_1D8658 asset;
    asset.mHas = false;
    u32 i = At<u32>(d, 0x10);
    u8* key = d + 0x28;
    if (At<s32>(key, 0) != -1 || At<u64>(key, 4) || At<u64>(key, 0xC) || At<u64>(key, 0x14) || At<u64>(key, 0x1C)) {
        SharedHandle h = FindAssetSource(At<s32>(d, 0x20)).Lock();
        if (h.mObject) {
            {
                AssetRef r = (*(AssetRef(**)(void*, const void*))(*(u8**)h.mObject + 0x20))(h.mObject, key);
                asset.mHas = true;
                new (&asset.mValue.mRef) AssetRef(r);
                asset.mValue.mValue = 0;
            }
            asset.mValue.mRef.Lock();
        }
    }
    if (i + 1 > self->mCount) {
        u32 n = self->mCount;
        s64 cap = n == 0 ? 4 : n * 2;
        ResizeBits_1D8658(self->mBitsArray, cap, false);
        ResizeRecords_1D8658(self->mRecordsArray, cap);
        ResizeKinds_1D8658(self->mKindsArray, cap);
        RawEntry_1D8658 t;
        new (&t.e) Entry_1D8658();
        MakeDefault(&t.e);
        ResizeEntries_1D8658(&self->mCount, cap, &t.e);
        DestroyEntry_1D8658(&t.e);
        ResizeOrder_1D8658(&self->mOrderCount, cap);
    }
    SetBit(self->mBits, i, d[0xD8]);
    u8* rec = self->mRecords + (u64)i * 24;
    At<u64>(rec, 0) = At<u64>(d, 0xA0);
    At<u64>(rec, 8) = At<u64>(d, 0xA8);
    At<u64>(rec, 0x10) = At<u64>(d, 0xB0);
    self->mKinds[i] = d[0x1C];
    Entry_1D8658* e = &self->mEntries[i];
    CopyBytes_1D8658(&e->mMatrix, d + 0x58, 0x30);
    e = &self->mEntries[i];
    At<u64>(&e->mScale, 0) = At<u64>(d, 0x88);
    e->mScale.z = At<f32>(d, 0x90);
    e = &self->mEntries[i];
    At<u64>(&e->mOffset, 0) = At<u64>(d, 0x94);
    e->mOffset.z = At<f32>(d, 0x9C);
    e = &self->mEntries[i];
    e->mRes = *(TSharedPtr<void>*)(gDefaults_1D8658 + 0x90);
    e = &self->mEntries[i];
    if (asset.mHas) {
        if (e->mSlot.mHas) {
            CopyRef(e->mSlot.mValue.mRef, asset.mValue.mRef);
            e->mSlot.mValue.mValue = asset.mValue.mValue;
        } else {
            new (&e->mSlot.mValue.mRef) AssetRef(asset.mValue.mRef);
            e->mSlot.mValue.mValue = asset.mValue.mValue;
            e->mSlot.mHas = true;
        }
    } else {
        if (e->mSlot.mHas)
            e->mSlot.mValue.mRef.~AssetRef();
        e->mSlot.mHas = false;
    }
    self->mEntries[i].mWeight = At<f32>(d, 0x18);
    u32* it = self->mOrder;
    u32* end = it + self->mOrderCount;
    for (; it != end; ++it)
        if (*it == 0xFFFFFFFF)
            break;
    *it = i;
    void* cmp = &self->mCount;
    Sort_1D8658(self->mOrder, self->mOrder + self->mOrderCount, &cmp);
    if (asset.mHas)
        asset.mValue.mRef.~AssetRef();
}
