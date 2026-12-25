// Switches an object between active (kind & 0xF8 == 0xD8) and inactive: tells the handler at +0x48,
// the active list at +0xF0 (on activation also blending its targets in with the value of
// Init1A6554) and the handle list at +0xF8 (on activation also passing the square root of +0xE8),
// then, when active, finishes with Fn_71001A601C. Names are guesses.
#include <arm_neon.h>

#include "types.h"

struct WorldBDBF78;
struct ObjBDBF78;
struct ListBDBF78;

void SetActiveBDBF78List(ListBDBF78* list, WorldBDBF78* world, ObjBDBF78* obj, bool on)
    __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");
f32 InitBDBF78(ObjBDBF78* self, WorldBDBF78* world) __asm__("_Z10Init1A6554P9Obj1A6554m");
void ApplyBlendBDBF78(ListBDBF78* list, WorldBDBF78* world, ObjBDBF78* obj, void* ctx, f32 blend)
    __asm__("_Z25ApplyBlendToTargets0C3ED4P16TargetList0C3ED4P11World0C3ED4PvS3_f");
void ApplyToHandlesBDBF78(ListBDBF78* list, WorldBDBF78* world, bool flag)
    __asm__("_Z20ApplyToHandles755CE8P16HandleList755CE8P11World755CE8b");
void SetScaleBDBF78(ListBDBF78* list, WorldBDBF78* world, void* ctx, f32 value) __asm__("Fn_71001D5F80");
void FinishBDBF78(ObjBDBF78* self, WorldBDBF78* world) __asm__("Fn_71001A601C");

struct HandlerBDBF78 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void SetActive(void* slot, bool on);  // 0x10
};

struct ParamsBDBF78 {
    u8 unk00[8];
    u8 mCtx[1];  // 0x08
};

struct ObjBDBF78 {
    u8 unk00[0x1C];
    u8 mKind;                  // 0x1C
    u8 unk1D[0x40 - 0x1D];
    u8 mSlot[8];               // 0x40
    HandlerBDBF78* mHandler;   // 0x48
    u8 unk50[0xE8 - 0x50];
    f32 mScaleSq;              // 0xE8
    u8 unkEC[4];
    ListBDBF78* mActive;       // 0xF0
    ListBDBF78* mHandles;      // 0xF8
};

// sqrt(x) as x * rsqrt(x) with one Newton step; 0 for x <= 0
static inline f32 SqrtBDBF78(f32 x) {
    float32x2_t v = vset_lane_f32(x, vdup_n_f32(1.0f), 0);
    uint32x2_t le = vclez_f32(v);
    float32x2_t e = vrsqrte_f32(v);
    e = vmul_f32(e, vrsqrts_f32(v, vmul_f32(e, e)));
    e = vreinterpret_f32_u32(vbic_u32(vreinterpret_u32_f32(e), le));
    return x * vget_lane_f32(e, 0);
}

// 0x7100BDBF78
void SetActiveBDBF78(ObjBDBF78* self, WorldBDBF78* world, ParamsBDBF78* params) {  // hot
    u32 kind = self->mKind & 0xF8;
    if (self->mHandler)
        self->mHandler->SetActive(self->mSlot, kind == 0xD8);
    if (kind != 0xD8) {
        if (self->mActive)
            SetActiveBDBF78List(self->mActive, world, self, false);  // warm 4
        if (self->mHandles)
            ApplyToHandlesBDBF78(self->mHandles, world, false);  // warm 2
    } else {
        if (self->mActive) {  // warm
            SetActiveBDBF78List(self->mActive, world, self, true);  // warm 3
            ListBDBF78* active = self->mActive;  // warm 3
            f32 blend = InitBDBF78(self, world);  // warm 3
            ApplyBlendBDBF78(active, world, self, params->mCtx, blend);  // warm 3
        }
        if (self->mHandles) {  // warm
            ApplyToHandlesBDBF78(self->mHandles, world, true);  // warm 1
            f32 scale = SqrtBDBF78(self->mScaleSq);  // warm 1
            SetScaleBDBF78(self->mHandles, world, params->mCtx, scale);  // warm 1
        }
        FinishBDBF78(self, world);  // warm
    }
}
