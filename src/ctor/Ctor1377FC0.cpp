// Message handler of a screen filter (25 message kinds; payloads start 0xC bytes into the message data):
// plain settings (a value, a rectangle, flags, a list of up to n 16-byte entries, two optional bytes, three
// shared textures, a 0x30-byte block, a 10-byte block), two forwarded messages, and kind 5, which runs the
// filter: mode 1 draws with the first pass (created on demand), mode 2 with the second (created and set up
// on demand, dropped when that fails), into the scene target or straight into the output when both have
// the same size; when the result is not already in the output, it is copied there with a full-screen draw.
// Names are guesses.
// Status M (tools/synth/Fn1377FC0.py: REAL-EQUAL 98 %, 24/24 breaks noticed, 10 of them as plain differences;
// the rest is the last release of the global targets' copies): 2072 bytes against 2108.
#include "render/RenderStateBlock.h"
#include "util/SharedPtr.h"

template <class T>
static inline T& At(void* p, u32 off) {
    return *(T*)((u8*)p + off);
}

struct Texture1377FC0;
struct RenderTarget1377FC0 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual TSharedPtr<Texture1377FC0> GetTexture(u32 index);  // 0x20
    u8 _08[4];
    s32 mX0;  // 0x0C
    s32 mY0;  // 0x10
    s32 mX1;  // 0x14
    s32 mY1;  // 0x18
};

extern TSharedPtr<RenderTarget1377FC0> gOutput1377FC0 __asm__("g_7101831EA0");
extern TSharedPtr<RenderTarget1377FC0> gScene1377FC0 __asm__("g_7101831EC0");
extern RenderDrawContext* gContext1377FC0 __asm__("g_710182E500");
extern void (*gBarrier1377FC0)(void* queue, u32 bits) __asm__("g_710182E6B0");
extern const RenderStateViewport kZeroW1_1377FC0 __asm__("g_71013C2D30");  // {0, 0, 0, 1}
extern ENGINE_API const u32 kTargetDefault1377FC0[4] __asm__("g_710182EFA0");

struct PassA1377FC0;
struct PassB1377FC0;

// the passes' owning pointers, with their out-of-line create / assign / destroy
struct OwnA1377FC0 {
    PassA1377FC0* mPtr;
    ~OwnA1377FC0();
};
OwnA1377FC0 CreateA1377FC0() __asm__("Fn_7100468160");
void AssignA1377FC0(OwnA1377FC0* self, OwnA1377FC0* other) __asm__("Fn_71004684EC");
void DestroyA1377FC0(OwnA1377FC0* self) __asm__("Fn_710046819C");
inline OwnA1377FC0::~OwnA1377FC0() { DestroyA1377FC0(this); }

struct OwnB1377FC0 {
    PassB1377FC0* mPtr;
    ~OwnB1377FC0();
};
OwnB1377FC0 CreateB1377FC0() __asm__("Fn_7101378E00");
void AssignB1377FC0(OwnB1377FC0* self, OwnB1377FC0* other) __asm__("Fn_7101378E3C");
void DestroyB1377FC0(OwnB1377FC0* self) __asm__("Fn_71009C0640");
void ResetB1377FC0(OwnB1377FC0* self) __asm__("Fn_7101378EC8");
inline OwnB1377FC0::~OwnB1377FC0() { DestroyB1377FC0(this); }

struct Entry1377FC0 {
    u32 v[4];
};
struct EntryList1377FC0 {
    s32 mCount;
    Entry1377FC0 mEntries[1];
};

void DrawA1377FC0(PassA1377FC0* pass, RenderDrawContext* ctx, EntryList1377FC0* list, RenderTarget1377FC0* scene,
                  u8 flag) __asm__("Fn_710137C554");
bool InitB1377FC0(PassB1377FC0* pass) __asm__("_Z11Init137C808P10Obj137C808");
void DrawB1377FC0(PassB1377FC0* pass, RenderDrawContext* ctx, TSharedPtr<Texture1377FC0>* src,
                  TSharedPtr<Texture1377FC0>* dst) __asm__("Fn_710137CDA4");

struct Deletable1377FC0 {
    virtual void Unk00();
    virtual void Delete();
};
struct View1377FC0 {
    Deletable1377FC0* mPtr;
    ~View1377FC0() {
        if (Deletable1377FC0* p = mPtr) {
            mPtr = nullptr;
            p->Delete();
        }
    }
};
View1377FC0 MakeView1377FC0(TSharedPtr<Texture1377FC0>* tex) __asm__("_Z10Init139040P9Obj139040");
void Blit1377FC0(RenderDrawContext* ctx, RenderTarget1377FC0* dst, Deletable1377FC0* src) __asm__("Fn_71000A2CA0");

struct Obj1377FC0;
u64 Get13787FC(Obj1377FC0* self) __asm__("_Z10Get13787FCP10Obj13787FC");
void Forward1377FC0(Obj1377FC0* self, u8* data) __asm__("Fn_71013789E4");
void Memcpy1377FC0(void* dst, const void* src, u64 n) __asm__("memcpy");

struct Message1377FC0 {
    u32 mKind;
    u8 _04[4];
    u8* mData;
};

struct Obj1377FC0 {
    u8 _000[0x2F4];
    u32 m2F4;                  // 0x2F4
    u8 _2F8[8];
    OwnA1377FC0 mPassA;        // 0x300
    OwnB1377FC0 mPassB;        // 0x308
    u8 _310[0xC24 - 0x310];
    u32 mRect[4];              // 0xC24
    bool mC34;                 // 0xC34
    u8 _C35[3];
    EntryList1377FC0 mEntries; // 0xC38
    u8 _C4C[0xC7C - 0xC4C];
    bool mC7C;                 // 0xC7C
    u8 _C7D[3];
    u32 mC80[2];               // 0xC80
    u16 mC88;                  // 0xC88
    u8 _C8A[0xC98 - 0xC8A];
    u8 mOptA;                  // 0xC98
    bool mHasOptA;             // 0xC99
    u8 mOptB;                  // 0xC9A
    bool mHasOptB;             // 0xC9B
    u8 _C9C[4];
    TSharedPtr<Texture1377FC0> mTexA;  // 0xCA0
    TSharedPtr<Texture1377FC0> mTexB;  // 0xCB0
    u8 mBlock[0x30];                   // 0xCC0
    u8 _CF0[0xD18 - 0xCF0];
    TSharedPtr<Texture1377FC0> mTexC;  // 0xD18
};

static inline void CopyStates(RenderStateBlock* b) {
    b->state04 = 0;
    b->state05 = 0;
    b->state08[0] = 0;
    b->state08[1] = 1;
    b->state08[2] = 0;
    b->state14[0] = 0;
    b->state14[1] = 0;
    b->state14[2] = 0;
    b->state20[0] = 0;
    b->state20[1] = 0;
    b->state20[2] = 0;
    b->state20[3] = 0;
    b->state20[4] = 0;
    b->state34 = 0xFF00;
    b->state36 = 0xFF;
    b->state37 = 0;
    b->targetMode = 0xFFFFFFFF;
    b->targetCount = 1;
    RenderStateTarget& t = b->targets[0];
    t.data[0] = 0;
    t.data[1] = 0;
    t.data[2] = 1;
    t.data[3] = 0;
    t.data[4] = 0;
    t.data[5] = 1;
    t.data[6] = 0;
    t.data[7] = kTargetDefault1377FC0[0];
    t.data[8] = kTargetDefault1377FC0[1];
    t.data[9] = kTargetDefault1377FC0[2];
    t.data[10] = kTargetDefault1377FC0[3];
    t.data[11] = 0xFFFFFFFF;
    b->stateA0 = 0xFF0F;
    b->viewportCount = 0;
    b->stateE8 = 1;
    *(RenderStateViewport*)b->stateEC = kZeroW1_1377FC0;
    b->stateFC = 0x3F800000;
    b->state100 = 0;
    b->state104[0] = kDefaultState104A;
    b->state104[1] = kDefaultState104B;
    b->state104[2] = 0;
    b->state110 = 0x3F800000;
    b->dirty = 0x20B;
}

static inline TSharedPtr<Texture1377FC0>* Addr(TSharedPtr<Texture1377FC0>&& t) {
    return &t;
}

static inline void Run(Obj1377FC0* self, u8* data) {
    RenderDrawContext* ctx = gContext1377FC0;
    TSharedPtr<RenderTarget1377FC0> output = gOutput1377FC0;
    u32 mode = At<u32>(data, 0xC);
    if (mode == 3 || mode == 4)
        mode = 0;
    TSharedPtr<RenderTarget1377FC0> scene = gScene1377FC0;
    // both temporaries live to the end of the comparison
    bool differ = output.mPtr->GetTexture(0).mPtr != scene.mPtr->GetTexture(0).mPtr;
    bool copy;
    if (mode == 2) {
        if (!self->mPassB.mPtr) {
            OwnB1377FC0 p = CreateB1377FC0();
            AssignB1377FC0(&self->mPassB, &p);
            if (!InitB1377FC0(self->mPassB.mPtr))
                ResetB1377FC0(&self->mPassB);
        }
        if (self->mPassB.mPtr) {
            TSharedPtr<Texture1377FC0> dst = scene.mPtr->GetTexture(0);
            copy = true;
            if (!differ)
                copy = false;
            else if (scene.mPtr->mX1 - scene.mPtr->mX0 == output.mPtr->mX1 - output.mPtr->mX0 &&
                     scene.mPtr->mY1 - scene.mPtr->mY0 == output.mPtr->mY1 - output.mPtr->mY0) {
                dst.MoveFrom(output.mPtr->GetTexture(0));
                copy = false;
            }
            PassB1377FC0* pass = self->mPassB.mPtr;
            DrawB1377FC0(pass, ctx, Addr(scene.mPtr->GetTexture(0)), &dst);
            At<u8>(ctx, 0x620) |= 8;
        } else {
            copy = differ;
        }
    } else if (mode == 1) {
        if (!self->mPassA.mPtr) {
            OwnA1377FC0 p = CreateA1377FC0();
            AssignA1377FC0(&self->mPassA, &p);
        }
        DrawA1377FC0(self->mPassA.mPtr, ctx, &self->mEntries, scene.mPtr, At<u8>(data, 0x10));
        At<u8>(ctx, 0x620) |= 4;
        copy = differ;
    } else {
        copy = differ;
    }
    if (copy) {
        gBarrier1377FC0(At<u8*>(ctx, 0x978) + 0x28, 0x12);
        View1377FC0 view = MakeView1377FC0(Addr(scene.mPtr->GetTexture(0)));
        RenderStateBlock states;
        CopyStates(&states);
        ctx->SetStates(&states);
        Blit1377FC0(ctx, output.mPtr, view.mPtr);
    }
}

void HandleMessage1377FC0(Obj1377FC0* self, u64 id, Message1377FC0* msg)
    __asm__("_Z11Init1377FC0P10Obj1377FC0mPhffffffff");

// 0x7101377FC0
void HandleMessage1377FC0(Obj1377FC0* self, u64 id, Message1377FC0* msg) {
    u8* data = msg->mData;
    switch (msg->mKind) {
    case 0:
        self->m2F4 = At<u32>(data, 0xC);
        break;
    case 1:
        self->mRect[0] = At<u32>(data, 0xC);
        self->mRect[1] = At<u32>(data, 0x10);
        self->mRect[2] = At<u32>(data, 0x14);
        self->mRect[3] = At<u32>(data, 0x18);
        break;
    case 2:
        self->mC34 = At<bool>(data, 0xC);
        break;
    case 3:
        self->mC7C = At<bool>(data, 0xC);
        break;
    case 4: {
        EntryList1377FC0* src = (EntryList1377FC0*)(data + 0xC);
        if (&self->mEntries != src) {
            for (s32 i = 0; i < src->mCount; i++)
                self->mEntries.mEntries[i] = src->mEntries[i];
            self->mEntries.mCount = src->mCount;
        }
        break;
    }
    case 5:
        Run(self, data);
        break;
    case 10:
        Get13787FC(self);
        break;
    case 11:
        Forward1377FC0(self, data + 0xC);
        break;
    case 12:
        self->mOptA = data[0xC];
        self->mHasOptA = true;
        self->mOptB = data[0xD];
        self->mHasOptB = true;
        break;
    case 17:
        self->mTexA = At<TSharedPtr<Texture1377FC0>>(data, 0x10);
        break;
    case 18:
        self->mTexB = At<TSharedPtr<Texture1377FC0>>(data, 0x10);
        break;
    case 19:
        self->mTexC = At<TSharedPtr<Texture1377FC0>>(data, 0x10);
        break;
    case 20:
        Memcpy1377FC0(self->mBlock, data + 0xC, 0x30);
        break;
    case 24:
        self->mC80[0] = At<u32>(data, 0xC);
        self->mC80[1] = At<u32>(data, 0x10);
        self->mC88 = At<u16>(data, 0x14);
        break;
    }
}
