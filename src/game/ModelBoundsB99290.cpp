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
extern AssetPayload gLoadingB99290 __asm__("g_710182C7D8");  // 0x710182C7D8, AcquireAssetInline's sLoading
extern u64 gLoadingGuardB99290 __asm__("g_710182C7E8");      // 0x710182C7E8, its guard
extern RefCounted* gNullOwnerB99290 __asm__("g_7101822E08");  // 0x7101822E08, the empty handle's owner

// AcquireAssetInline (game/AssetAcquire.h) with its placeholder at the original's address
[[gnu::always_inline]] inline void AcquireB99290(AssetObject* asset) {
    __atomic_add_fetch(&asset->mLockCount, 1, __ATOMIC_SEQ_CST);
    if (!(__atomic_load_n((u8*)&gLoadingGuardB99290, __ATOMIC_ACQUIRE) & 1)) {
        if (__cxa_guard_acquire(&gLoadingGuardB99290)) {  // cold
            new (&gLoadingB99290) AssetPayload();  // cold
            __cxa_guard_release(&gLoadingGuardB99290);  // cold
        }
    }
    AssetPayload* expected = nullptr;
    if (!__atomic_compare_exchange_n(&asset->mPayload, &expected, &gLoadingB99290, false, __ATOMIC_SEQ_CST,
                                     __ATOMIC_SEQ_CST))
        return;
    AllocFlagsScope scope(0x100);
    __atomic_store_n(&asset->mPayload, new (AllocTagged(0x10, 0, 1, 8, "NA(0)", nullptr)) AssetPayload(),
                     __ATOMIC_RELEASE);
    __atomic_load_n(&asset->mPayload, __ATOMIC_ACQUIRE)->mState = 1;
    // an empty handle on the owner the pointer at 0x7101822E08 names
    ResHandle source(nullptr, gNullOwnerB99290, ResHandle::Adopt());
    gNullOwnerB99290->AddRef();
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

struct ModelB99290 {
    u8 _00[0x78];
    f32 mMin[3];  // 0x78
    f32 mMax[3];  // 0x84
};

struct AssetDataB99290 {
    u8 _00[8];
    ModelB99290* mModel;  // 0x08
};

struct BoxB99290 {
    f32 mMin[3];  // 0x00
    f32 mMax[3];  // 0x0C
};

struct BoundsB99290 {
    u8 _00[0x20];
    BoxB99290* mBox;   // 0x20
    BoxB99290 mOwn;    // 0x28
};

struct CompB99290 {
    u8 _00[0x24];
    f32 mRows[3][4];  // 0x24
    u8 _54_[0];
};
struct CompIdB99290 {
    u8 _00[0x54];
    u32 mModelId;  // 0x54
};

struct LookupB99290 {
    virtual void V00();
    AssetRef* Find(u32 id) { return ((AssetRef * (*)(LookupB99290*, u32))(*(void***)this)[0x178 / 8])(this, id); }
};
struct ScopeB99290 {
    u8 _000[0x420];
    LookupB99290* mLookup;  // 0x420
};
struct InfoB99290 {
    u8 _000[0x1A0];
    ScopeB99290* mScope;  // 0x1A0
};
struct EntityB99290 {
    u8 _00[8];
    InfoB99290* mInfo;     // 0x08
    u8 _10[0x48 - 0x10];
    u8* mComp;             // 0x48
};

// AssetRef with its copy, Get and destructor inline
struct LocalRefB99290 {
    AssetObject* mObj;
    u8 mLocked;

    [[gnu::always_inline]] LocalRefB99290(const AssetRef& other) {
        mLocked = 0;
        mObj = other.mObj;
        if (mObj) {
            __atomic_add_fetch(&mObj->mRefCount, 1, __ATOMIC_ACQ_REL);
            if (other.mLocked && !mLocked) {
                AcquireB99290(mObj);
                mLocked = 1;
            }
        }
    }
    [[gnu::always_inline]] AssetDataB99290* Get() {
        if (!mLocked) {
            AcquireB99290(mObj);
            mLocked = 1;
        }
        return (AssetDataB99290*)__atomic_load_n(&mObj->mPayload, __ATOMIC_ACQUIRE)->mObject;
    }
    [[gnu::always_inline]] ~LocalRefB99290() {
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
            payload->mUnk0A = 0;  // cold
            FreePayload(asset, payload);  // cold
        }
        HeapFree(asset);  // cold
    }
};

// the sum of the four lanes, as the original adds them
static inline f32 SumB99290(float32x4_t v) {
    float32x2_t s = vadd_f32(vget_high_f32(v), vget_low_f32(v));
    return vget_lane_f32(vpadd_f32(s, s), 0);
}

void AddModelBoundsB99290(BoundsB99290* self, EntityB99290* entity) __asm__("fn_7100B99290");

// 0x7100B99290
void AddModelBoundsB99290(BoundsB99290* self, EntityB99290* entity) {
    u8* comp = entity->mComp;
    if (!comp)
        return;
    LookupB99290* lookup = entity->mInfo->mScope->mLookup;
    if (!lookup)
        return;
    AssetRef* src = lookup->Find(((CompIdB99290*)comp)->mModelId);
    if (!src)
        return;
    ModelB99290* model;
    {
        LocalRefB99290 ref(*src);
        model = ref.Get()->mModel;
    }
    float32x4_t lo = {model->mMin[0], model->mMin[1], model->mMin[2], 1.0f};
    float32x4_t hi = {model->mMax[0], model->mMax[1], model->mMax[2], 1.0f};
    const f32(*rows)[4] = ((CompB99290*)comp)->mRows;
    f32 mn[3], mx[3];
    for (s32 i = 0; i < 3; i++) {
        float32x4_t r = vld1q_f32(rows[i]);
        float32x4_t a = vmulq_f32(r, lo);
        float32x4_t b = vmulq_f32(r, hi);
        mn[i] = SumB99290(vminq_f32(a, b));
        mx[i] = SumB99290(vmaxq_f32(a, b));
    }
    BoxB99290* box = self->mBox;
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
