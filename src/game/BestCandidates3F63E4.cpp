// Collects, from a list of candidates, those with the highest priority that pass the checks of
// Fn_71003F66CC and Fn_71003F6E88 (with a context looked up by the candidate's key when none is given),
// into a vector with 12 inline slots, then lets Fn_71003F73E0 / Fn_71003F7458 sort out the rest.
// Names are guesses.
// Status M: block layout differs. The earlier DIFFERENT was a NaN priority: the original tests again after
// a new best (b.lt, i.e. !(p >= best)) and so skips it. REAL-EQUAL on hand-made states
// (tools/synth/BestCandidates3F63E4.py, --no-step-in; they fill the inline slots and move to the heap),
// 80 % covered, generated inputs 0 different at 70 %; a NaN pushed, sorting only past 2 and a negated
// flag are caught (DIFFERENT).
#include "game/BestCandidates3F63E4.h"

struct CandList3F63E4 {
    s32 mCount;            // 0x00
    Cand3F63E4** mData;    // 0x08
};

struct KeyView3F63E4 {
    u8* mA;
    u8* mB;
};
KeyView3F63E4 GetKeyView3F63E4(Cand3F63E4* c) __asm__("_ZN9Obj555CFC4ViewEv");
extern const u32 kDefaultKey3F63E4 __asm__("g_71013CB294");

struct Owner3F63E4;
void* FindContext3F63E4(Owner3F63E4* self, void* a1, const u32* key) __asm__("Fn_71003F6C3C");
bool Accepts3F63E4(Owner3F63E4* self, void* a1, Cand3F63E4* c, void* ctx, void* a4) __asm__("Fn_71003F66CC");
bool CheckContext3F63E4(void* ctx, void* a1, bool flag) __asm__("Fn_71003F6E88");

Cand3F63E4** Partition3F63E4(Cand3F63E4** first, Cand3F63E4** last, Owner3F63E4* self)
    __asm__("_Z10Init3F73E0P9Obj3F73E0mPh");
void Erase3F63E4(CandVec3F63E4* v, Cand3F63E4** first, Cand3F63E4** last) __asm__("_Z10Init3F7458P9Obj3F7458mm");

CandVec3F63E4 BestCandidates3F63E4(Owner3F63E4* self, void* a1, const CandList3F63E4* list, void* ctx, void* a4)
    __asm__("fn_71003F63E4");

// 0x71003F63E4
CandVec3F63E4 BestCandidates3F63E4(Owner3F63E4* self, void* a1, const CandList3F63E4* list, void* ctx, void* a4) {
    CandVec3F63E4 out;
    f32 best = -3.4028235e38f;
    for (Cand3F63E4** it = list->mData, **end = it + list->mCount; it != end; ++it) {
        Cand3F63E4* c = *it;
        if (c->Count() < 1)
            continue;
        void* use = ctx;
        if (!use) {
            KeyView3F63E4 v = GetKeyView3F63E4(c);
            const u32* key = v.mB ? (const u32*)(v.mB + 0x2C) : v.mA ? (const u32*)(v.mA + 0x2C) : &kDefaultKey3F63E4;
            use = FindContext3F63E4(self, a1, key);
            if (!use)
                continue;
        }
        if (!Accepts3F63E4(self, a1, c, use, a4))
            continue;  // cold
        if (!CheckContext3F63E4(use, a1, c->Flag()))  // cold
            continue;
        f32 p = c->Priority();
        if (p > best) {
            best = p;
            out.Clear();
        }
        if (!(p >= best))  // (a NaN priority is skipped too)
            continue;
        out.Push(c);  // inline Push
    }
    if (out.mSize > 1)
        Erase3F63E4(&out, Partition3F63E4(out.mData, out.mData + out.mSize, self), out.mData + out.mSize);  // cold
    return out;  // cold
}
