// build-flags: -faapcs-bitfield-load
// Adds an entity's model bounds to a box: the model (an asset the entity's lookup gives for the
// component's model id) is fetched through an asset reference (copy, Get and destruction inlined as in
// AssetRef.cpp), its box is transformed by the component's matrix (each row: the sum of the smaller and
// of the larger products) and merged into the box at +0x20 (or becomes it, stored at +0x28). Names are
// guesses.
// Status M: register choice and block order differ. Hand-made states (tools/synth/ModelBoundsB99290.py,
// equiv --real --no-step-in --max-insns 300000): no difference, 71 % / 72 % (not covered: the spin waits of
// rare lock states); only weak notes on the stack address of the handle passed to the pool. Wrong box
// math, results and payload states are caught.
#include <arm_neon.h>

#include "game/AssetAcquire.h"

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);
extern AssetPayload gLoading __asm__("g_710182C7D8");  // 0x710182C7D8, AcquireAssetInline's sLoading
extern u64 gLoadingGuard __asm__("g_710182C7E8");      // 0x710182C7E8, its guard
extern RefCounted* gNullOwner __asm__("g_7101822E08");  // 0x7101822E08, the empty handle's owner

// AcquireAssetInline (game/AssetAcquire.h) with its placeholder at the original's address
[[gnu::always_inline]] inline void Acquire(AssetObject* asset) {
    __atomic_add_fetch(&asset->mLockCount, 1, __ATOMIC_SEQ_CST);
    if (!(__atomic_load_n((u8*)&gLoadingGuard, __ATOMIC_ACQUIRE) & 1)) {
        if (__cxa_guard_acquire(&gLoadingGuard)) {  // cold
            new (&gLoading) AssetPayload();  // cold
            __cxa_guard_release(&gLoadingGuard);  // cold
        }
    }
    AssetPayload* expected = nullptr;
    if (!__atomic_compare_exchange_n(&asset->mPayload, &expected, &gLoading, false, __ATOMIC_SEQ_CST,
                                     __ATOMIC_SEQ_CST))
        return;
    AllocFlagsScope scope(0x100);
    __atomic_store_n(&asset->mPayload, new (AllocTagged(0x10, 0, 1, 8, "NA(0)", nullptr)) AssetPayload(),
                     __ATOMIC_RELEASE);
    __atomic_load_n(&asset->mPayload, __ATOMIC_ACQUIRE)->mState = 1;
    // an empty handle on the owner the pointer at 0x7101822E08 names
    ResHandle source(nullptr, gNullOwner, ResHandle::Adopt());
    gNullOwner->AddRef();
    {
        SharedHandle handle = FindAssetSource(asset->mPoolSlot).Lock();
        if (AssetSource* object = (AssetSource*)handle.mObject) {
            const ResHandle& other = object->GetHandle();
            if (source.mData != other.mData) {
                source.mObj.ReleaseRef();
                source.mData = other.mData;
                source.mObj.mPtr = other.mObj.mPtr;
                source.mObj.mPtr->AddRef();
            }
        }
    }
    if (gAssetPool)
        gAssetPool->Load(&asset->mKey, asset->mPoolSlot, source,
                         __atomic_load_n(&asset->mPayload, __ATOMIC_ACQUIRE));
}

struct Model {
    u8 _00[0x78];
    f32 mMin[3];  // 0x78
    f32 mMax[3];  // 0x84
};

struct AssetData {
    u8 _00[8];
    Model* mModel;  // 0x08
};

struct Box {
    f32 mMin[3];  // 0x00
    f32 mMax[3];  // 0x0C
};

struct Bounds {
    u8 _00[0x20];
    Box* mBox;  // 0x20
    Box mOwn;   // 0x28
};

struct Comp {
    u8 _00[0x24];
    f32 mRows[3][4];  // 0x24
    u8 _54_[0];
};
struct CompId {
    u8 _00[0x54];
    u32 mModelId;  // 0x54
};

struct Lookup {
    virtual void Unk00();
    AssetRef* Find(u32 id) { return ((AssetRef * (*)(Lookup*, u32))(*(void***)this)[0x178 / 8])(this, id); }
};
struct Scope {
    u8 _000[0x420];
    Lookup* mLookup;  // 0x420
};
struct Info {
    u8 _000[0x1A0];
    Scope* mScope;  // 0x1A0
};
struct Entity {
    u8 _00[8];
    Info* mInfo;  // 0x08
    u8 _10[0x48 - 0x10];
    u8* mComp;    // 0x48
};

// AssetRef with its copy, Get and destructor inline
struct LocalRef {
    AssetObject* mObj;
    u8 mLocked;

    [[gnu::always_inline]] LocalRef(const AssetRef& other) {
        mLocked = 0;
        mObj = other.mObj;
        if (mObj) {
            __atomic_add_fetch(&mObj->mRefCount, 1, __ATOMIC_ACQ_REL);
            if (other.mLocked && !mLocked) {
                Acquire(mObj);
                mLocked = 1;
            }
        }
    }
    [[gnu::always_inline]] AssetData* Get() {
        if (!mLocked) {
            Acquire(mObj);
            mLocked = 1;
        }
        return (AssetData*)__atomic_load_n(&mObj->mPayload, __ATOMIC_ACQUIRE)->mObject;
    }
    [[gnu::always_inline]] ~LocalRef() {
        AssetObject* asset = mObj;
        if (!asset)
            return;
        if (mLocked) {
            if (__atomic_sub_fetch(&asset->mLockCount, 1, __ATOMIC_ACQ_REL) == 0) {
                if (__atomic_load_n(&asset->mPayload, __ATOMIC_ACQUIRE)) {  // cold
                    AssetPayload* payload = __atomic_exchange_n(&asset->mPayload, nullptr, __ATOMIC_ACQ_REL);  // cold
                    if (payload)  // cold
                        FreePayload(asset, payload);  // cold
                }
            }
            asset = mObj;
            if (!asset)
                return;
        }
        if (!ReleaseAssetObject(asset))
            return;
        asset = mObj;  // cold
        if (!asset)  // cold
            return;  // cold
        if (AssetPayload* payload = __atomic_exchange_n(&asset->mPayload, nullptr, __ATOMIC_ACQ_REL)) {  // cold
            payload->mState = 7;  // cold
            payload->mResult = 0;  // cold
            FreePayload(asset, payload);  // cold
        }
        HeapFree(asset);  // cold
    }
};

// the sum of the four lanes, as the original adds them
static inline f32 Sum(float32x4_t v) {
    float32x2_t s = vadd_f32(vget_high_f32(v), vget_low_f32(v));
    return vget_lane_f32(vpadd_f32(s, s), 0);
}

void AddModelBounds(Bounds* self, Entity* entity) __asm__("fn_7100B99290");

// 0x7100B99290
void AddModelBounds(Bounds* self, Entity* entity) {
    u8* comp = entity->mComp;
    if (!comp)
        return;
    Lookup* lookup = entity->mInfo->mScope->mLookup;
    if (!lookup)
        return;
    AssetRef* src = lookup->Find(((CompId*)comp)->mModelId);
    if (!src)
        return;
    Model* model;
    {
        LocalRef ref(*src);
        model = ref.Get()->mModel;
    }
    float32x4_t lo = {model->mMin[0], model->mMin[1], model->mMin[2], 1.0f};
    float32x4_t hi = {model->mMax[0], model->mMax[1], model->mMax[2], 1.0f};
    const f32(*rows)[4] = ((Comp*)comp)->mRows;
    f32 mn[3], mx[3];
    for (s32 i = 0; i < 3; i++) {
        float32x4_t r = vld1q_f32(rows[i]);
        float32x4_t a = vmulq_f32(r, lo);
        float32x4_t b = vmulq_f32(r, hi);
        mn[i] = Sum(vminq_f32(a, b));
        mx[i] = Sum(vmaxq_f32(a, b));
    }
    Box* box = self->mBox;
    if (!box) {
        self->mOwn.mMin[0] = mn[0];
        self->mOwn.mMin[1] = mn[1];
        self->mOwn.mMin[2] = mn[2];
        self->mOwn.mMax[0] = mx[0];
        self->mOwn.mMax[1] = mx[1];
        self->mOwn.mMax[2] = mx[2];
        self->mBox = &self->mOwn;
        return;
    }
    // extended by the new box's two corners
    for (s32 c = 0; c < 2; c++) {
        const f32* p = c ? mx : mn;
        for (s32 i = 0; i < 3; i++) {
            box->mMin[i] = vget_lane_f32(vmin_f32(vdup_n_f32(box->mMin[i]), vdup_n_f32(p[i])), 0);
            box->mMax[i] = vget_lane_f32(vmax_f32(vdup_n_f32(box->mMax[i]), vdup_n_f32(p[i])), 0);
        }
    }
}
