// Applies an element's draw states when they change: the element's level (2 bits per index in desc +0x38),
// its hidden bit (desc +0x48) and its flag (desc +0x8 entries, +0xC) are compared with the cached ones
// (+0x22C, +0x230). On a change of the filter key (+0x228: front / back counts of the 20-slot filter list
// +0x188) the type id (+0x28) and the merged masks (+0x30) are rebuilt. Level 0 and 2 reapply the depth
// state (state08 from +0x14 / +0x18); level 2 with the flag pushes the shared default filter
// (0x7101831E48, made once) to the front; a changed hidden bit reapplies state04 (+0x12, 0 when
// hidden). Names are guesses.
#include "render/RenderStateBlock.h"

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);

struct Filter1D800 {
    u8 _00[8];
    u64 mMask0;    // 0x08
    u64 mMask1;    // 0x10
    u32 mMask2;    // 0x18
    s32 mTypeId;   // 0x1C
};

struct MaskPair1D800 {
    u64 mMask0;
    u64 mMask1;
};

struct Element1D800 {
    RenderDrawContext* mCtx;  // 0x000
    u8 _008[0xA];
    u8 mState04;              // 0x012
    u8 _013;
    u32 mDepth1;              // 0x014
    u32 mDepth2;              // 0x018
    u8 _01C[0xC];
    s32 mTypeId;              // 0x028
    u8 _02C[4];
    u64 mMask0;               // 0x030
    u64 mMask1;               // 0x038
    u32 mMask2;               // 0x040
    u16 mFront;               // 0x044
    u16 mBack;                // 0x046
    MaskPair1D800 mMasks[20];  // 0x048
    Filter1D800* mFilters[20];  // 0x188
    u32 mKey;                 // 0x228
    s32 mLevel;               // 0x22C
    u8 mFlags;                // 0x230
};

struct DescEntry1D800 {
    u8 _00[0xC];
    u8 mFlag;  // 0x0C
    u8 _0D[3];
};

struct Desc1D800 {
    u8 _00[8];
    DescEntry1D800* mEntries;  // 0x08
    u8 _10[0x28];
    u8* mLevels;               // 0x38
    u8 _40[8];
    u8* mHidden;               // 0x48
};

extern Filter1D800 gDefaultFilter1D800 __asm__("g_7101831E48");  // 0x7101831E48
extern u64 gDefaultFilterGuard1D800 __asm__("g_7101831E78");     // 0x7101831E78
extern ENGINE_API u8 gRenderHookBType[];                          // GOT entry 0x71018231E8
void DestroyTypeFilter1D800(void*) __asm__("Fn_7100D62AE8");          // through GOT entry 0x7101822F20
extern u8 g_71017725E0;                                           // 0x71017725E0

void Init2325C(Filter1D800* self, u8* type, u64 capacity) __asm__("_Z9Init2325CP8Obj2325Cmm");
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");

void Fn_710001D800(Element1D800* self, Desc1D800* desc, u64 index, u32 noFlag) __asm__("Fn_710001D800");

namespace {

// RenderDrawContext::ApplyStates, inlined
[[gnu::always_inline]] inline void Apply(RenderDrawContext* ctx, const RenderStateBlock* s) {
    RenderViewSource* src = ctx->overrideView;
    RenderViewSource* fallback = ctx->defaultView;
    ctx->current.Merge(*s);
    ctx->pending.Merge(*s);
    if (!src)
        src = fallback;
    ctx->view[0] = src->view[0];
    ctx->view[1] = src->view[1];
    ctx->view[2] = src->view[2];
    ctx->view[3] = src->view[3];
}

}  // namespace

// M: equiv REAL-EQUAL (tools/synth/Fn1D800.py, 160 states, 65 % covered; MP4_EQUIV_VOIDRET=0). Uncovered: the
// inline merges of state groups the local block never sets. Every executed mutation differs (15 + 2 weak).
// 0x710001D800
void Fn_710001D800(Element1D800* self, Desc1D800* desc, u64 index, u32 noFlag) {
    u32 level = (desc->mLevels[(index >> 2) & 0x3FFF] >> ((index & 3) * 2)) & 3;
    u32 hiddenBits = desc->mHidden[(index >> 3) & 0x1FFF] & (1u << (index & 7));
    bool hidden = hiddenBits != 0;
    u32 flag = desc->mEntries[(u16)index].mFlag & (noFlag ^ 1);
    if (self->mLevel != (s32)level || (bool)(flag & 1) != (bool)(self->mFlags & 2)) {
        self->mLevel = level;
        self->mFlags = (self->mFlags & ~2) | ((flag & 1) ? 2 : 0);
        u32 key = self->mKey;
        u16 front = key & 0xFFFF;
        u16 back = key >> 16;
        if (self->mFront != front || self->mBack != back) {
            self->mFront = front;
            self->mBack = back;
            if (self->mTypeId != -2) {
                self->mTypeId = -2;
                for (u32 j = 0; j < front; j++) {
                    if (self->mFilters[j]->mTypeId != -2) {
                        self->mTypeId = self->mFilters[j]->mTypeId;
                        goto masks;
                    }
                }
                if ((u32)(20 - back) <= 19) {
                    for (u32 j = 20 - back; j < 20; j++) {
                        if (self->mFilters[j]->mTypeId != -2) {
                            self->mTypeId = self->mFilters[j]->mTypeId;
                            break;
                        }
                    }
                }
            }
        masks:
            u64 m0 = 0, m1 = 0;
            u32 m2 = 0;
            for (u32 j = 0; j < front; j++) {
                Filter1D800* f = self->mFilters[j];
                self->mMasks[j].mMask0 = f->mMask0;
                self->mMasks[j].mMask1 = f->mMask1;
                m0 |= self->mFilters[j]->mMask0;
                m1 |= self->mFilters[j]->mMask1;
                m2 |= self->mFilters[j]->mMask2;
            }
            if ((u32)(20 - back) <= 19) {
                for (u32 j = 20 - back; j < 20; j++) {
                    Filter1D800* f = self->mFilters[j];
                    self->mMasks[j].mMask0 = f->mMask0;
                    self->mMasks[j].mMask1 = f->mMask1;
                    m0 |= self->mFilters[j]->mMask0;
                    m1 |= self->mFilters[j]->mMask1;
                    m2 |= self->mFilters[j]->mMask2;
                }
            }
            self->mMask0 = m0;
            self->mMask1 = m1;
            self->mMask2 = m2;
        }
        if (!(self->mFlags & 8) && (level == 0 || level == 2)) {
            RenderStateBlock s;
            s.dirty = 0;
            s.Reset(0xFFFF);
            s.state08[1] = self->mDepth1;
            s.state08[2] = self->mDepth2;
            s.dirty = 9;
            Apply(self->mCtx, &s);
        }
        if (level == 2 && (flag & 1)) {
            if (!(__atomic_load_n((u8*)&gDefaultFilterGuard1D800, __ATOMIC_ACQUIRE) & 1) &&
                __cxa_guard_acquire(&gDefaultFilterGuard1D800)) {
                Init2325C(&gDefaultFilter1D800, gRenderHookBType, 0x80000);
                RegisterExitHandler(DestroyTypeFilter1D800, &gDefaultFilter1D800, &g_71017725E0);
                __cxa_guard_release(&gDefaultFilterGuard1D800);
            }
            if (self->mTypeId == -2)
                self->mTypeId = gDefaultFilter1D800.mTypeId;
            u16 n = self->mFront;
            self->mMasks[n].mMask0 = gDefaultFilter1D800.mMask0;
            self->mMasks[n].mMask1 = gDefaultFilter1D800.mMask1;
            self->mMask0 |= gDefaultFilter1D800.mMask0;
            self->mMask1 |= gDefaultFilter1D800.mMask1;
            self->mFilters[n] = &gDefaultFilter1D800;
            self->mFront = n + 1;
            self->mMask2 |= gDefaultFilter1D800.mMask2;
        }
    }
    if (hidden != !(self->mFlags & 1))
        return;
    self->mFlags = (self->mFlags & 0xFE) | hidden;
    RenderStateBlock s;
    s.dirty = 0;
    s.Reset(0xFFFF);
    s.dirty = 2;
    s.state04 = hiddenBits ? 0 : self->mState04;
    self->mCtx->ApplyStates(&s);
}
