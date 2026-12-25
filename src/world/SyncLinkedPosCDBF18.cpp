// Moves every object linked to a context under the kind in g_7101A33E50 (filtered link iterator
// Fn_7100065950, as in AllLinked424290.cpp) to the context node's position when it differs by more than
// FLT_EPSILON on any axis: the translation column of its transform and its position are set, then its
// listeners (member function pointers at +0x178) are called with it. Names are guesses.
// Status U: generated equiv 55 %; synth states (tools/synth/SyncLinkedPosCDBF18.py, --real --no-step-in) 100 %,
// no notes; broken stores / listener calls only give weak notes, a changed epsilon is not caught.
#include "game/EntityWorld.h"

extern const u32 gLinkKindCDBF18 __asm__("g_7101A33E50");

struct Vec3CDBF18 {
    f32 x, y, z;
};

struct XformCDBF18 {
    f32 m[3][4];          // 0x00
    u8 _30[0x3C - 0x30];
    Vec3CDBF18 mPos;      // 0x3C
};

struct LinkedCDBF18;

struct ListenerTargetCDBF18 {};

struct ListenerCDBF18 {
    u8 _00[0x10];
    ListenerCDBF18* mNext;                                     // 0x10
    ListenerTargetCDBF18* mTarget;                            // 0x18
    void (ListenerTargetCDBF18::*mFn)(LinkedCDBF18* obj);     // 0x20
};

struct LinkedCDBF18 {
    u8 _000[0x38];
    XformCDBF18* mXform;          // 0x38
    u8 _040[0x178 - 0x40];
    ListenerCDBF18* mListeners;   // 0x178
};

struct LinkNodeCDBF18 {
    u8 _00[0x38];
    Vec3CDBF18* mPosBase;  // 0x38, position at +0x3C
};

struct [[gnu::packed]] LinkEntryCDBF18 {
    u32 mKind;
    u64 mKeyLo;
    u64 mKeyHi;
    u32 mHandle;
    u8 _18[0x30 - 0x18];
};
static_assert(sizeof(LinkEntryCDBF18) == 0x30);

struct LinkListCDBF18 {
    u8 _00[0x10];
    s32 mCount;               // 0x10
    u8 _14[4];
    LinkEntryCDBF18* mData;   // 0x18
};

struct LinkOwnerCDBF18 {
    u8 _00[0x40];
    LinkListCDBF18 mLinks;  // 0x40
};

struct LinkCtxCDBF18 {
    u8 _00[0x10];
    LinkOwnerCDBF18* mOwner;  // 0x10
    u8 _18[8];
    LinkNodeCDBF18* mNode;    // 0x20
};

struct LinkDbCDBF18;
class LinkFilterCDBF18;

struct LinkQueryCDBF18 {
    LinkListCDBF18* mList;
    LinkCtxCDBF18* mCtx;
    LinkDbCDBF18* mDb;
    u32 mKind;
    LinkFilterCDBF18* mFilter;
};

struct MapNodeCDBF18;

struct LinkCursorCDBF18 {
    u32 mHandle;           // 0x00
    MapNodeCDBF18* mCur;   // 0x08
    MapNodeCDBF18* mEnd;   // 0x10
    bool mActive;          // 0x18
    u8 _19[7];
    u32 m20;               // 0x20
    u8 _24[4];
    u64 m28[4];            // 0x28
    u32 mResult;           // 0x48

    LinkCursorCDBF18() : mActive(false), m20(0xFFFFFFFF), m28{0, 0, 0, 0}, mResult(0xFFFFFFFF) {}
};

void AdvanceCDBF18(LinkQueryCDBF18* q, LinkEntryCDBF18** it, LinkEntryCDBF18* end,
                   LinkCursorCDBF18* cur) __asm__("Fn_7100065950");  // 0x7100065950

void SyncLinkedPosCDBF18(LinkCtxCDBF18* ctx, EntityWorld* world) __asm__("Fn_7100CDBF18");

// 0x7100CDBF18
void SyncLinkedPosCDBF18(LinkCtxCDBF18* ctx, EntityWorld* world) {
    LinkListCDBF18* list = &ctx->mOwner->mLinks;
    LinkQueryCDBF18 q = {list, ctx, (LinkDbCDBF18*)((u8*)world + 0x38), gLinkKindCDBF18, nullptr};
    Vec3CDBF18* pos = (Vec3CDBF18*)((u8*)ctx->mNode->mPosBase + 0x3C);
    struct {
        LinkEntryCDBF18* it;
        LinkEntryCDBF18* end;
        LinkQueryCDBF18* q;
        LinkCursorCDBF18 cur;
    } r = {list->mData, list->mData + list->mCount, &q, {}};
    if (r.it != r.end)
        AdvanceCDBF18(&q, &r.it, r.end, &r.cur);
    auto* slots = world->mEntries;
    while (r.it != r.end) {
        u32 h = r.cur.mResult;
        EntityBase* e;
        LinkedCDBF18* obj;
        if (h != 0xFFFFFFFF && (e = slots[h & 0x1FFFF].mEntity) && e->mHandle == h &&
            (e->mFlags & 6) == 2 && (obj = *(LinkedCDBF18**)((u8*)e + 0x20))) {
            XformCDBF18* x = obj->mXform;
            const f32 eps = __FLT_EPSILON__;
            if (!(__builtin_fabsf(pos->x - x->mPos.x) < eps && __builtin_fabsf(pos->y - x->mPos.y) < eps &&
                  __builtin_fabsf(pos->z - x->mPos.z) < eps)) {
                x->m[0][3] = pos->x;
                x->m[1][3] = pos->y;
                x->m[2][3] = pos->z;
                obj->mXform->mPos = *pos;
                for (ListenerCDBF18* l = obj->mListeners; l;) {
                    ListenerCDBF18* next = l->mNext;
                    (l->mTarget->*l->mFn)(obj);
                    l = next;
                }
            }
        }
        AdvanceCDBF18(r.q, &r.it, r.end, &r.cur);
    }
}
