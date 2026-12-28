#include "memory/Alloc.h"

// Sets up the slot tables of a body (the object a component reaches through its +0x16 offset, see
// src/unk/AimJointE4CD54.cpp) from the component's description: four blocks of field slots (each slot a
// 4-byte header and its data), the masks of the plain fields, the id word of layout B, then runs the
// three init programs through the handler tables and attaches the parts the description creates.
// Called from Fn_71004C3BC8. Names are guesses.
// M: equiv REAL-EQUAL on tools/synth/SetupBody4C4FF0.py (--real --no-step-in), 98 % covered.

struct FieldDesc {
    u16 mType : 5;
    u16 mRest : 11;
    u16 mSize;
    u16 mKind;
};

struct Slot {
    u16 mType : 5;
    u16 mRest : 11;
    u16 mSize;
};

struct Comp;

struct Part;

struct PartRef {
    PartRef(Part* p);
    PartRef(const PartRef& other);
    ~PartRef();

    Part* mPtr;
};

struct Part {
    virtual void Unk00();
    virtual void Destroy();  // +0x08
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual Part* Make(Comp* comp);  // +0x28
    virtual void Unk30();
    virtual void Unk38();
    virtual void OnAttach(Comp* comp);  // +0x40
    virtual void Append(const PartRef& part);  // +0x48

    u8 _08[0x28 - 0x08];
    s32 mRefs;  // 0x28
    u8 _2C[0x38 - 0x2C];
    Part* mNext;  // 0x38
};

inline PartRef::PartRef(Part* p) : mPtr(p) {
    if (mPtr)
        __atomic_add_fetch(&mPtr->mRefs, 1, __ATOMIC_SEQ_CST);
}

inline PartRef::PartRef(const PartRef& other) : mPtr(other.mPtr) {
    if (mPtr)
        __atomic_add_fetch(&mPtr->mRefs, 1, __ATOMIC_SEQ_CST);
}

inline PartRef::~PartRef() {
    if (mPtr && __atomic_sub_fetch(&mPtr->mRefs, 1, __ATOMIC_SEQ_CST) == 0)
        mPtr->Destroy();
}

struct PartList {
    s32 mCount;
    Part** mItems;  // 0x08
};

struct LayoutA {
    u8 mCount;
    u8 _01[0x06 - 0x01];
    u16 mDataOff;      // 0x06
    u16 mDefaultsOff;  // 0x08
    u8 _0A[0x18 - 0x0A];
    FieldDesc mFields[1];  // 0x18
};

struct Words {
    u8 _00[0x10];
    u32 mWords[1];  // 0x10
};

struct LayoutB {
    u16 mCount;
    u16 mWordCount;  // 0x02
    u8 _04[0x0E - 0x04];
    s8 mFlag;  // 0x0E
    u8 _0F;
    FieldDesc* mFields;  // 0x10
    Words* mWords;       // 0x18
    u8 _20[0x38 - 0x20];
    const u8* mCode;  // 0x38
};

struct LayoutC {
    u16 mCount;
    u8 _02[0x10 - 0x02];
    PartList* mParts;      // 0x10
    FieldDesc mFields[1];  // 0x18
};

struct IdValue {
    u16 mId;
    u32 mValue;  // 0x04
};

struct Desc {
    u8 _00[0x08];
    const s16* mSign;  // 0x08
    LayoutA* mA;       // 0x10
    LayoutB* mB;       // 0x18
    u8 _20[0x28 - 0x20];
    LayoutC* mC;  // 0x28
    u8 _30[0x3B - 0x30];
    u8 mIdCount;  // 0x3B
    u8 _3C[0x50 - 0x3C];
    IdValue* mIds;  // 0x50
};

struct Info4C4FF0 {
    const u8* mCode0;  // 0x00
    const u8* mCode1;  // 0x08
    u8 _10[0x20 - 0x10];
    Part* mHead;  // 0x20
};

struct Body4C4FF0 {
    u8 _00[0x04];
    u32 mFlagsA;  // 0x04
    u32 mFlagsB;  // 0x08
    u32 mId;      // 0x0C
    u64 mMask0;   // 0x10
    u64 mMask;    // 0x18
    u16 mValue;   // 0x20
    u8 _22[0x27 - 0x22];
    u8 mBit : 1;
    u8 mSlot : 7;  // 0x27
    s16 mInfo;     // 0x28
    u8 _2A[0x30 - 0x2A];
    u8* mSlots[4];  // 0x30

    Info4C4FF0* Info() { return (Info4C4FF0*)((u8*)this + mInfo); }
};

struct Comp {
    u8 _00[0x08];
    Desc* mDesc;  // 0x08
    u8 _10[0x16 - 0x10];
    u16 mBody;  // 0x16

    Body4C4FF0* Body() { return (Body4C4FF0*)((u8*)this + mBody); }
};

// in front of the slots that the init programs work on (the first block has only 0x20 bytes of it)
struct ProgramHead {
    Comp* mComp;  // 0x00
    u8 _08[8];
    u8* mData;   // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

typedef const u8* (*Op4C4FF0)(const u8* pc, u8* a, u8* b);
extern Op4C4FF0 const gOpsA[] __asm__("g_71017B3A98");
extern Op4C4FF0 const gOpsB[] __asm__("g_71017B3B48");

void SetupBody(Body4C4FF0* self, Comp* comp) __asm__("Fn_71004C4FF0");  // 0x71004C4FF0

[[gnu::always_inline]] static inline void Run(Op4C4FF0 const* ops, const u8* pc, u8* a, u8* b) {
    #pragma nounroll
    while (pc) {
        u8 op = *pc++;
        pc = ops[op](pc, a, b);
    }
}

// a block of `head` bytes, a pointer per field, then the slots
template <u32 Head>
[[gnu::always_inline]] static inline u8* BuildSlots(const FieldDesc* fields, u64 count) {
    s32 size = 0;
    #pragma nounroll
    for (u64 i = 0; i < count; i++)
        size += fields[i].mSize + 4;
    size += count * 8 + Head;
    u8* block = (u8*)AllocTagged(size, 0, 1, 8, "NA(0)", "uint8");
    __builtin_memset(block, 0, size);
    Slot** table = (Slot**)(block + Head);
    Slot* slot = (Slot*)(block + Head + count * 8);
    #pragma nounroll
    for (u64 i = 0; i < count; i++) {
        slot->mType = fields[i].mType;
        slot->mRest = fields[i].mRest;
        slot->mSize = fields[i].mSize;
        table[i] = slot;
        slot = (Slot*)((u8*)slot + fields[i].mSize + 4);
    }
    return block;
}

static inline u32 FindId(const LayoutB* b) {
    #pragma nounroll
    for (u32 i = 0; i < b->mWordCount; i++) {
        u32 w = b->mWords->mWords[i];
        if ((w & 0x28000000) == 0x28000000)
            return w;
    }
    return 0xFFFFFFFF;
}

static inline void Attach(Comp* comp, PartRef part) {
    Info4C4FF0* info = comp->Body()->Info();
    if (!info->mHead) {
        info->mHead = part.mPtr;
        if (part.mPtr)
            __atomic_add_fetch(&part.mPtr->mRefs, 1, __ATOMIC_SEQ_CST);
    } else {
        Part* last = info->mHead;
        #pragma nounroll
        while (last->mNext)
            last = last->mNext;
        last->Append(part);
    }
}

// 0x71004C4FF0
void SetupBody(Body4C4FF0* self, Comp* comp) {
    Desc* desc = comp->mDesc;
    Info4C4FF0* info = self->Info();
    LayoutC* c = desc->mC;
    LayoutA* a = desc->mA;
    LayoutB* b = desc->mB;
    if (*desc->mSign >= 0)
        self->mFlagsB &= ~4u;
    if (!c && b->mFlag < 0 && !info->mHead)
        self->mFlagsB &= ~0x100u;

    self->mSlots[0] = BuildSlots<0>(a->mFields, a->mCount);
    const u64* defaults = (const u64*)((u8*)a + a->mDefaultsOff);
    self->mMask = 0;
    #pragma nounroll
    for (u64 i = 0; i < a->mCount; i++) {
        ((u64*)self->mSlots[0])[i] = defaults[i];
        self->mMask |= 1ull << i;
    }
    u64 mask = self->mMask;
    self->mMask0 = mask;
    u64 bits = 0;
    #pragma nounroll
    for (u64 i = 0; i < a->mCount; i++)
        if (a->mFields[i].mType == 5)
            bits |= 1ull << i;
    mask &= ~bits;
    self->mMask = mask;
    bits = 0;
    #pragma nounroll
    for (u64 i = 0; i < a->mCount; i++)
        if (a->mFields[i].mKind == 1)
            bits |= 1ull << i;
    self->mMask = mask & ~bits;
    self->mSlots[1] = (u8*)a + a->mDataOff;

    u8* block = BuildSlots<0x20>(a->mFields, a->mCount);
    self->mSlots[2] = block + 0x20;
    ((ProgramHead*)block)->mComp = comp;
    ((ProgramHead*)block)->mData = (u8*)a + a->mDataOff;
    ((u8**)self->mSlots[2])[-1] = block;

    block = BuildSlots<0x30>(b->mFields, b->mCount);
    self->mSlots[3] = block + 0x30;
    ((ProgramHead*)block)->mComp = comp;
    ((ProgramHead*)block)->mUnk18 = 0;
    ((ProgramHead*)block)->mUnk20 = 0;
    ((ProgramHead*)block)->mData = (u8*)a + a->mDataOff;
    ((u8**)self->mSlots[3])[-1] = block;

    if (c) {
        u32 slot = self->mSlot;
        self->mSlots[slot] = BuildSlots<0x18>(c->mFields, c->mCount) + 0x18;
    }

    u32 id = FindId(b);
    if (id != 0xFFFFFFFF && (id & 0x20000000)) {
        self->mId = id;
        Desc* d = comp->mDesc;
        #pragma nounroll
        for (u32 i = 0; i < d->mIdCount; i++) {
            if (d->mIds[i].mId == (u16)id) {
                self->mValue = d->mIds[i].mValue;
                break;
            }
        }
        self->mFlagsA |= self->mFlagsB & 0x80;
    }

    if (const u8* code = b->mCode)
        Run(gOpsA, code, self->mSlots[3], self->mSlots[2]);
    Run(gOpsB, info->mCode0, self->mSlots[2], self->mSlots[0]);
    Run(gOpsA, info->mCode1, self->mSlots[3], self->mSlots[2]);

    if (c) {
        PartList* list = c->mParts;
        if (!list)
            return;
        #pragma nounroll
        for (Part **it = list->mItems, **end = it + list->mCount; it != end; ++it) {
            PartRef part((*it)->Make(comp));
            if (part.mPtr)
                Attach(comp, part);
        }
        #pragma nounroll
        for (Part* p = self->Info()->mHead; p; p = p->mNext)
            p->OnAttach(comp);
    }
}
