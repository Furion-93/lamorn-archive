// Per-frame bounds update of a shape component: clears bit 1 of +0x35; when it is not active (+0x90 and
// +0xA8) it first refreshes its body (Fn_71001756D0) and, once active, asks its children (+0xD0,
// virtual +0x38) with a stack filter (vtable 0x71017859A8) whether anything changed, then stores
// whether any child is set (virtual +0x18) in +0xB0 and rebuilds (Fn_7100340854). While active the
// body's local box (virtual +0x10 of +0x50) goes through the 3x4 matrix at +0x58 into the world box
// at +0x38 (a box with a negative extent is copied as it is); each entry of +0x260 flagged in the mask
// +0x254 is asked to the children the same way (the mask is cleared afterwards), and a pending list
// at +0x268 is handed over (Fn_7100340E20) and cleared. Names are guesses.
// Status M: equiv 77 %/78 %, 0 different, no notes (uncovered: rare child-query paths).
#include <arm_neon.h>

#include "types.h"

struct Child340524 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual u8 IsSet();    // 0x18
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void Query(const void* what, bool* changed);  // 0x38
};

struct Body340524 {
    virtual void V00();
    virtual void V08();
    virtual const f32* LocalBox();  // 0x10: min xyz, max xyz
};

struct Filter340524 {
    const void* mVtbl;
    bool mAll;      // 0x08
    bool mHidden;   // 0x09
};
extern const u8 gFilterVtbl340524[] __asm__("g_71017859A8");  // 0x71017859A8

struct Entry340524 {
    void* mObject;
    u64 _08;
};

struct Self340524 {
    u8 _00[0x35];
    u8 mFlags35;             // 0x35
    u8 _36[2];
    f32 mWorldMin[3];        // 0x38
    f32 mWorldMax[3];        // 0x44
    u8 mBodyRaw[8];          // 0x50, a Body340524 (raw, so that its virtual calls stay virtual)
    u8 mRows[3][0x10];       // 0x58, 3x4 matrix rows
    u8 _88[0x90 - 0x88];
    bool mReady;             // 0x90
    u8 _91[0xA8 - 0x91];
    void* mResource;         // 0xA8
    u8 mAnySet;              // 0xB0
    u8 _B1[0xC8 - 0xB1];
    s32 mChildCount;         // 0xC8
    Child340524** mChildren;  // 0xD0
    u8 _D8[0x254 - 0xD8];
    u32 mMask;               // 0x254
    u32 mEntryCount;         // 0x258
    u8 _25C[4];
    Entry340524* mEntries;   // 0x260
    s32 mPending;            // 0x268, a list
    u8 _26C[0x313 - 0x26C];
    u8 mFlags313;            // 0x313
};
static_assert(__builtin_offsetof(Self340524, mBodyRaw) == 0x50);
static_assert(__builtin_offsetof(Self340524, mChildren) == 0xD0);
static_assert(__builtin_offsetof(Self340524, mEntries) == 0x260);
static_assert(__builtin_offsetof(Self340524, mFlags313) == 0x313);

u64 RefreshBody340524(Body340524* body, void* arg, void* unused) __asm__("Fn_71001756D0");
void Rebuild340524(Self340524* self) __asm__("Fn_7100340854");
void HandOver340524(Body340524* body, void* list) __asm__("Fn_7100340E20");
void ClearList340524(void* list) __asm__("fn_7100A9982C");

static inline float32x2_t RowSum340524(float32x4_t v) {
    float32x2_t s = vadd_f32(vget_high_f32(v), vget_low_f32(v));
    return vpadd_f32(s, s);
}

static inline float32x4_t Point340524(const f32* p) {
    return vcombine_f32(vld1_f32(p), vcreate_f32(*(const u32*)&p[2] | 0x3F80000000000000ull));
}

static inline u8 AnySet340524(Self340524* self) {
    u8 any = 0;
    s32 n = self->mChildCount;
    Child340524** c = self->mChildren;
    for (s32 i = 0; i < n; i++)
        any |= c[i]->IsSet();
    return any;
}

// 0x7100340524
void UpdateBounds340524(Self340524* self, void* arg) {
    self->mFlags35 &= ~2;
    if (!(self->mReady && self->mResource)) {
        RefreshBody340524((Body340524*)self->mBodyRaw, arg, nullptr);
        if (self->mReady && self->mResource) {
            Filter340524 filter;
            filter.mVtbl = gFilterVtbl340524;
            filter.mAll = true;
            filter.mHidden = (self->mFlags313 >> 5) & 1;
            bool changed = false;
            s32 cn = self->mChildCount;
            Child340524** c = self->mChildren;
            for (s32 i = 0; i < cn; i++)
                c[i]->Query(&filter, &changed);
            if (changed)
                self->mAnySet = AnySet340524(self);
            Rebuild340524(self);
        }
        if (!(self->mReady && self->mResource))
            return;
    }

    const f32* box = ((Body340524*)self->mBodyRaw)->LocalBox();
    f32 dx = box[3] - box[0];
    f32 dy = box[4] - box[1];
    f32 dz = box[5] - box[2];
    f32 m = dx - dy >= 0.0f ? dy : dx;
    m = m - dz >= 0.0f ? dz : m;
    if (m < 0.0f) {
        __builtin_memcpy(self->mWorldMin, box, 8);
        self->mWorldMin[2] = box[2];
        __builtin_memcpy(self->mWorldMax, box + 3, 8);
        self->mWorldMax[2] = box[5];
    } else {
        float32x4_t lo = Point340524(box);
        float32x4_t hi = Point340524(box + 3);
        f32 mn[3], mx[3];
        for (u32 r = 0; r < 3; r++) {
            float32x4_t row;
            __builtin_memcpy(&row, &self->mRows[r], 16);
            float32x4_t a = vmulq_f32(lo, row);
            float32x4_t b = vmulq_f32(row, hi);
            mn[r] = vget_lane_f32(RowSum340524(vminq_f32(a, b)), 0);
            mx[r] = vget_lane_f32(RowSum340524(vmaxq_f32(a, b)), 0);
        }
        for (u32 r = 0; r < 3; r++) {
            self->mWorldMin[r] = mn[r];
            self->mWorldMax[r] = mx[r];
        }
    }

    u32 n = self->mEntryCount;
    if (n != 0) {
        for (u32 i = 0; i < n; i++) {
            if (!((self->mMask >> i) & 1))
                continue;
            if (!(self->mReady && self->mResource))
                continue;
            void* what = self->mEntries[i].mObject;
            bool changed = false;
            s32 cn = self->mChildCount;
            Child340524** c = self->mChildren;
            for (s32 j = 0; j < cn; j++)
                c[j]->Query(what, &changed);
            if (changed)
                self->mAnySet = AnySet340524(self);
        }
        self->mMask = 0;
    }
    if (self->mPending != 0) {
        HandOver340524((Body340524*)self->mBodyRaw, &self->mPending);
        ClearList340524(&self->mPending);
    }
}
