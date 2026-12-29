// The candidates of a list that have the highest priority of those that pass both checks. Without a context the one
// that belongs to the candidate's key is used. When more than one is left, those that a last test does not like go.
// Names are guesses.
// Status M: block layout differs. The earlier DIFFERENT was a NaN priority: the original tests again after
// a new best (b.lt, i.e. !(priority >= best)) and so skips it. REAL-EQUAL on hand-made states
// (tools/synth/BestCandidates3F63E4.py, --no-step-in; they fill the inline slots and move to the heap),
// 80 % covered, generated inputs 0 different at 70 %; a NaN pushed, sorting only past 2 and a negated
// flag are caught (DIFFERENT).
#include "game/BestCandidates3F63E4.h"
#include "math/Numbers.h"

struct CandidateList {
    s32 mCount;    // 0x00
    Candidate** mData;  // 0x08
};

struct KeyView {
    u8* mA;
    u8* mB;
};
KeyView GetKeyView(Candidate* c) __asm__("_ZN9Obj555CFC4ViewEv");
extern const u32 kDefaultKey __asm__("g_71013CB294");

struct Owner;
void* FindContext(Owner* self, void* world, const u32* key) __asm__("Fn_71003F6C3C");
bool Accepts(Owner* self, void* world, Candidate* c, void* ctx, void* keyIndex) __asm__("Fn_71003F66CC");
bool CheckContext(void* ctx, void* world, bool flag) __asm__("Fn_71003F6E88");

Candidate** Partition(Candidate** first, Candidate** last, Owner* self)
    __asm__("_Z10Init3F73E0P9Obj3F73E0mPh");
void Erase(CandidateVector* v, Candidate** first, Candidate** last) __asm__("_Z10Init3F7458P9Obj3F7458mm");

CandidateVector BestCandidates(Owner* self, void* world, const CandidateList* list, void* ctx, void* keyIndex)
    __asm__("fn_71003F63E4");

// 0x71003F63E4
CandidateVector BestCandidates(Owner* self, void* world, const CandidateList* list, void* ctx, void* keyIndex) {
    CandidateVector out;
    f32 best = -kMaxFloat;  // the lowest float
    for (Candidate** it = list->mData, **end = it + list->mCount; it != end; ++it) {
        Candidate* c = *it;
        if (c->Count() < 1)
            continue;
        void* context = ctx;
        if (!context) {
            KeyView v = GetKeyView(c);
            const u32* key = v.mB ? (const u32*)(v.mB + 0x2C) : v.mA ? (const u32*)(v.mA + 0x2C) : &kDefaultKey;
            context = FindContext(self, world, key);
            if (!context)
                continue;
        }
        if (!Accepts(self, world, c, context, keyIndex))
            continue;  // cold
        if (!CheckContext(context, world, c->Flag()))  // cold
            continue;
        f32 priority = c->Priority();
        if (priority > best) {
            best = priority;
            out.Clear();
        }
        if (!(priority >= best))  // (a NaN priority is skipped too)
            continue;
        out.Push(c);  // inline Push
    }
    if (out.mSize > 1)
        Erase(&out, Partition(out.mData, out.mData + out.mSize, self), out.mData + out.mSize);  // cold
    return out;  // cold
}
