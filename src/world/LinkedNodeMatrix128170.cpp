// The matrix of the first object linked to ctx under a kind (filtered link iterator Fn_7100065950, see
// CollectLinked083558.cpp). When the link carries a name object (type 0xE365961B, non-empty name) and
// the linked node has a model (its own, or through parameter 0xDF31EC16 the model of an object of
// that type), the model's node whose FNV-1a name hash matches gives the matrix (NodeMatrixA7714);
// otherwise the linked node's own matrix. Empty when nothing is linked. Names are guesses.
// Status M: tools/synth/LinkedNodeMatrix128170.py, equiv.py --real --no-step-in: REAL-EQUAL (93 % / 91 %).
#include "util/RefCounted.h"

extern const u32 kParamDefault;  // 0x71013CE3C0, returned for a missing key

struct Matrix34A7714 {
    f32 m[3][4];
};
Matrix34A7714 NodeMatrixA7714(const u8* node, u32 id);  // 0x71000A7714

struct OptMatrix128170 {
    Matrix34A7714 mMatrix;  // 0x00
    bool mValid;            // 0x30
};

// the name a link may carry
struct LinkName128170 {
    virtual void V00();
    virtual void V08();
    virtual u32 GetTypeId();  // +0x10
    const u8* mText;          // 0x08
    u8 _10[8];
    s64 mLength;              // 0x18, compared as s32
};

struct LinkRef128170 {
    LinkName128170* mObj;
    RefCounted* mRef;
};

struct [[gnu::packed]] LinkEntry128170 {
    u32 mKind;           // 0x00
    u64 mKeyLo;          // 0x04
    u64 mKeyHi;          // 0x0C
    u32 mHandle;         // 0x14
    LinkRef128170 mRef;  // 0x18
    u8 _28[8];
};
static_assert(sizeof(LinkEntry128170) == 0x30);

struct LinkList128170 {
    u8 _00[0x10];
    s32 mCount;              // 0x10
    u8 _14[4];
    LinkEntry128170* mData;  // 0x18
};

struct LinkOwner128170 {
    u8 _00[0x40];
    LinkList128170 mLinks;  // 0x40
};

struct LinkCtx128170 {
    u8 _00[0x10];
    LinkOwner128170* mOwner;  // 0x10
};

// names -> node ids of a model
struct NodeNames128170 {
    u16 mCount;
    u8 _02[6];
    u32 mHashes[1];  // 0x08
};

struct NodeTable128170 {
    u8 _00[8];
    NodeNames128170* mNames;  // 0x08
    u32 mIds[1];              // 0x10
};

struct ModelData128170 {
    u8 _00[0x18];
    NodeTable128170* mTable;  // 0x18
};

struct ModelInfo128170 {
    u8 _00[0x18];
    ModelData128170* mData;  // 0x18
};

struct ModelRes128170 {
    u8 _00[8];
    ModelInfo128170* mInfo;  // 0x08
};

struct Model128170 {
    virtual void V00();
    // vtable +0x90
    ModelRes128170* Resource() { return (*(ModelRes128170* (**)(Model128170*))(*(u8**)this + 0x90))(this); }
};

struct LinkNode128170 {
    u8 _000[0x38];
    const Matrix34A7714* mMatrix;  // 0x38
    u8 _040[0xB0 - 0x40];
    u32* mValues;                  // 0xB0
    u8 _0B8[0xC8 - 0xB8];
    s32 mCount;                    // 0xC8
    u8 _0CC[4];
    u32* mKeys;                    // 0xD0
    u8 _0D8[0xF8 - 0xD8];
    u32 mHasModel;                 // 0xF8
    u8 _0FC[0x120 - 0xFC];
    Model128170** mModel;          // 0x120

    u32 Get(u32 key) const {
        const u32* result = &kParamDefault;
        const u32* end = mKeys + mCount;
        const u32* it = mKeys;
        for (; it != end; ++it)
            if (*it == key)
                break;
        if (it != end)
            result = &mValues[it - mKeys];
        return *result;
    }
};

struct LinkObject128170 {
    virtual void V00();
    virtual void V08();
    virtual u32 GetTypeId();  // +0x10
    u8 _08[0x10];
    u32 mId;                  // 0x18
    u8 mFlags;                // 0x1C
    u8 _1D[3];
    LinkNode128170* mNode;    // 0x20
    u8 _28[0x148 - 0x28];
    Model128170* mModel;      // 0x148
};

struct LinkSlot128170 {
    LinkObject128170* mObject;
    u64 _08;
};

struct LinkDb128170 {
    u8 _000000[0x570128];
    LinkSlot128170 mSlots[1];  // 0x570128

    LinkObject128170* Alive(u32 handle) {
        if (handle == 0xFFFFFFFF)
            return nullptr;
        LinkObject128170* o = mSlots[handle & 0x1FFFF].mObject;
        if (!o || o->mId != handle || (o->mFlags & 6) != 2)
            return nullptr;
        return o;
    }
};

struct LinkWorld128170 {
    u8 _00[0x38];
    LinkDb128170 mDb;  // 0x38
};

class LinkFilter128170;

struct LinkQuery128170 {
    LinkList128170* mList;      // 0x00
    LinkCtx128170* mCtx;        // 0x08
    LinkDb128170* mDb;          // 0x10
    u32 mKind;                  // 0x18
    LinkFilter128170* mFilter;  // 0x20
};

struct LinkCursor128170 {
    u32 mHandle;   // 0x00
    void* mCur;    // 0x08
    void* mEnd;    // 0x10
    bool mActive;  // 0x18
    u8 _19[7];
    u32 m20;       // 0x20
    u8 _24[4];
    u64 m28[4];    // 0x28
    u32 mResult;   // 0x48
};

struct LinkIter128170 {
    LinkEntry128170* mCur;
    LinkEntry128170* mEnd;
    LinkQuery128170* mQuery;
    LinkCursor128170 mState;  // 0x18
};

void Advance128170(LinkQuery128170* q, LinkIter128170* it, LinkEntry128170* end, LinkCursor128170* cur)
    __asm__("Fn_7100065950");  // 0x7100065950

static inline u32 Fnv1a128170(const u8* s, s32 n) {
    u32 h = 0x811C9DC5;
    for (s32 i = 0; i < n; ++i)
        h = (h ^ s[i]) * 0x01000193;
    return h;
}

OptMatrix128170 LinkedNodeMatrix128170(LinkWorld128170* world, LinkCtx128170* ctx, u32 kind,
                                       LinkFilter128170* filter) __asm__("fn_7100128170");

// 0x7100128170
OptMatrix128170 LinkedNodeMatrix128170(LinkWorld128170* world, LinkCtx128170* ctx, u32 kind,
                                       LinkFilter128170* filter) {
    OptMatrix128170 out;
    LinkQuery128170 q;
    q.mList = &ctx->mOwner->mLinks;
    q.mCtx = ctx;
    q.mDb = &world->mDb;
    q.mKind = kind;
    q.mFilter = filter;
    LinkIter128170 it;
    LinkList128170* l = q.mList;
    LinkEntry128170* data = l->mData;
    s32 count = l->mCount;
    it.mCur = data;
    it.mEnd = data + count;
    it.mQuery = &q;
    it.mState.mActive = false;
    it.mState.m20 = 0xFFFFFFFF;
    it.mState.mResult = 0xFFFFFFFF;
    it.mState.m28[0] = it.mState.m28[1] = it.mState.m28[2] = it.mState.m28[3] = 0;
    if (count != 0)
        Advance128170(&q, &it, it.mEnd, &it.mState);
    if (it.mCur == it.mEnd) {
        out.mValid = false;
        return out;
    }
    LinkName128170* name = it.mCur->mRef.mObj;
    RefCounted* ref = it.mCur->mRef.mRef;
    ref->AddRef();
    gNullResource.AddRef();  // an empty reference made and dropped
    gNullResource.Release();
    LinkNode128170* node = nullptr;
    if (LinkObject128170* o = world->mDb.Alive(it.mState.mResult))
        node = o->mNode;
    if (!node) {
        out.mValid = false;
    } else {
        u32 id = 0xFFFFFFFF;
        if (name && name->GetTypeId() == 0xE365961B && name->mLength != 0) {
            Model128170* model = nullptr;
            if (node->mHasModel != 0 && *node->mModel != nullptr) {
                model = *node->mModel;
            } else {
                LinkObject128170* o = world->mDb.Alive(node->Get(0xDF31EC16));
                if (o && o->GetTypeId() == 0xDF31EC16)
                    model = o->mModel;
            }
            if (model) {
                if (ModelRes128170* res = model->Resource()) {
                    u32 h = Fnv1a128170(name->mText, (s32)name->mLength);
                    NodeTable128170* table = res->mInfo->mData->mTable;
                    NodeNames128170* names = table->mNames;
                    for (u32 i = 0; i < names->mCount; ++i) {
                        if (names->mHashes[i] == h) {
                            id = table->mIds[i];
                            break;
                        }
                    }
                    if (id != 0xFFFFFFFF) {
                        out.mMatrix = NodeMatrixA7714((const u8*)res, id);
                        out.mValid = true;
                    }
                }
            }
        }
        if (id == 0xFFFFFFFF) {
            out.mValid = true;
            __builtin_memcpy(&out.mMatrix, node->mMatrix, sizeof(Matrix34A7714));
        }
    }
    ref->Release();
    return out;
}
