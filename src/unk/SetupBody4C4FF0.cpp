#include "memory/Alloc.h"

// Sets up the slot tables of a body (the object a component reaches through its +0x16 offset, see
// src/unk/AimJointE4CD54.cpp) from the component's description: four blocks of field slots (each slot a
// 4-byte header and its data), the masks of the plain fields, the id word of layout B, then runs the
// three init programs through the handler tables and attaches the parts the description creates.
// Called from Fn_71004C3BC8. Names are guesses.
// M: equiv REAL-EQUAL on tools/synth/SetupBody4C4FF0.py (--real --no-step-in), 98 % covered.

struct FieldDesc4C4FF0 {
    u16 mType : 5;
    u16 mRest : 11;
    u16 mSize;
    u16 mKind;
};

struct Slot4C4FF0 {
    u16 mType : 5;
    u16 mRest : 11;
    u16 mSize;
};

struct Comp4C4FF0;

struct Part4C4FF0;

struct PartRef4C4FF0 {
    PartRef4C4FF0(Part4C4FF0* p);
    PartRef4C4FF0(const PartRef4C4FF0& other);
    ~PartRef4C4FF0();

    Part4C4FF0* mPtr;
};

struct Part4C4FF0 {
    virtual void V00();
    virtual void Destroy();  // +0x08
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual Part4C4FF0* Make(Comp4C4FF0* comp);  // +0x28
    virtual void V30();
    virtual void V38();
    virtual void OnAttach(Comp4C4FF0* comp);  // +0x40
    virtual void Append(const PartRef4C4FF0& part);  // +0x48

    u8 _08[0x28 - 0x08];
    s32 mRefs;  // 0x28
    u8 _2C[0x38 - 0x2C];
    Part4C4FF0* mNext;  // 0x38
};

inline PartRef4C4FF0::PartRef4C4FF0(Part4C4FF0* p) : mPtr(p) {
    if (mPtr)
        __atomic_add_fetch(&mPtr->mRefs, 1, __ATOMIC_SEQ_CST);
}

inline PartRef4C4FF0::PartRef4C4FF0(const PartRef4C4FF0& other) : mPtr(other.mPtr) {
    if (mPtr)
        __atomic_add_fetch(&mPtr->mRefs, 1, __ATOMIC_SEQ_CST);
}

inline PartRef4C4FF0::~PartRef4C4FF0() {
    if (mPtr && __atomic_sub_fetch(&mPtr->mRefs, 1, __ATOMIC_SEQ_CST) == 0)
        mPtr->Destroy();
}

struct PartList4C4FF0 {
    s32 mCount;
    Part4C4FF0** mItems;  // 0x08
};

struct LayoutA4C4FF0 {
    u8 mCount;
    u8 _01[0x06 - 0x01];
    u16 mDataOff;      // 0x06
    u16 mDefaultsOff;  // 0x08
    u8 _0A[0x18 - 0x0A];
    FieldDesc4C4FF0 mFields[1];  // 0x18
};

struct Words4C4FF0 {
    u8 _00[0x10];
    u32 mWords[1];  // 0x10
};

struct LayoutB4C4FF0 {
    u16 mCount;
    u16 mWordCount;  // 0x02
    u8 _04[0x0E - 0x04];
    s8 mFlag;  // 0x0E
    u8 _0F;
    FieldDesc4C4FF0* mFields;  // 0x10
    Words4C4FF0* mWords;       // 0x18
    u8 _20[0x38 - 0x20];
    const u8* mCode;  // 0x38
};

struct LayoutC4C4FF0 {
    u16 mCount;
    u8 _02[0x10 - 0x02];
    PartList4C4FF0* mParts;  // 0x10
    FieldDesc4C4FF0 mFields[1];  // 0x18
};

struct IdValue4C4FF0 {
    u16 mId;
    u32 mValue;  // 0x04
};

struct Desc4C4FF0 {
    u8 _00[0x08];
    const s16* mSign;      // 0x08
    LayoutA4C4FF0* mA;     // 0x10
    LayoutB4C4FF0* mB;     // 0x18
    u8 _20[0x28 - 0x20];
    LayoutC4C4FF0* mC;     // 0x28
    u8 _30[0x3B - 0x30];
    u8 mIdCount;           // 0x3B
    u8 _3C[0x50 - 0x3C];
    IdValue4C4FF0* mIds;   // 0x50
};

struct Info4C4FF0 {
    const u8* mCode0;  // 0x00
    const u8* mCode1;  // 0x08
    u8 _10[0x20 - 0x10];
    Part4C4FF0* mHead;  // 0x20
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

struct Comp4C4FF0 {
    u8 _00[0x08];
    Desc4C4FF0* mDesc;  // 0x08
    u8 _10[0x16 - 0x10];
    u16 mBody;  // 0x16

    Body4C4FF0* Body() { return (Body4C4FF0*)((u8*)this + mBody); }
};

typedef const u8* (*Op4C4FF0)(const u8* pc, u8* a, u8* b);
extern Op4C4FF0 const gOpsA4C4FF0[] __asm__("g_71017B3A98");
extern Op4C4FF0 const gOpsB4C4FF0[] __asm__("g_71017B3B48");

void SetupBody4C4FF0(Body4C4FF0* self, Comp4C4FF0* comp) __asm__("Fn_71004C4FF0");  // 0x71004C4FF0

[[gnu::always_inline]] static inline void Run4C4FF0(Op4C4FF0 const* ops, const u8* pc, u8* a, u8* b) {
    #pragma nounroll
    while (pc) {
        u8 op = *pc++;
        pc = ops[op](pc, a, b);
    }
}

// a block of `head` bytes, a pointer per field, then the slots
template <u32 Head>
[[gnu::always_inline]] static inline u8* BuildSlots4C4FF0(const FieldDesc4C4FF0* fields, u64 count) {
    s32 size = 0;
    #pragma nounroll
    for (u64 i = 0; i < count; i++)
        size += fields[i].mSize + 4;
    size += count * 8 + Head;
    u8* block = (u8*)AllocTagged(size, 0, 1, 8, "NA(0)", "uint8");
    __builtin_memset(block, 0, size);
    Slot4C4FF0** table = (Slot4C4FF0**)(block + Head);
    Slot4C4FF0* slot = (Slot4C4FF0*)(block + Head + count * 8);
    #pragma nounroll
    for (u64 i = 0; i < count; i++) {
        slot->mType = fields[i].mType;
        slot->mRest = fields[i].mRest;
        slot->mSize = fields[i].mSize;
        table[i] = slot;
        slot = (Slot4C4FF0*)((u8*)slot + fields[i].mSize + 4);
    }
    return block;
}

static inline u32 FindId4C4FF0(const LayoutB4C4FF0* b) {
    #pragma nounroll
    for (u32 i = 0; i < b->mWordCount; i++) {
        u32 w = b->mWords->mWords[i];
        if ((w & 0x28000000) == 0x28000000)
            return w;
    }
    return 0xFFFFFFFF;
}

static inline void Attach4C4FF0(Comp4C4FF0* comp, PartRef4C4FF0 part) {
    Info4C4FF0* info = comp->Body()->Info();
    if (!info->mHead) {
        info->mHead = part.mPtr;
        if (part.mPtr)
            __atomic_add_fetch(&part.mPtr->mRefs, 1, __ATOMIC_SEQ_CST);
    } else {
        Part4C4FF0* last = info->mHead;
        #pragma nounroll
        while (last->mNext)
            last = last->mNext;
        last->Append(part);
    }
}

// 0x71004C4FF0
void SetupBody4C4FF0(Body4C4FF0* self, Comp4C4FF0* comp) {
    Desc4C4FF0* desc = comp->mDesc;
    Info4C4FF0* info = self->Info();
    LayoutC4C4FF0* c = desc->mC;
    LayoutA4C4FF0* a = desc->mA;
    LayoutB4C4FF0* b = desc->mB;
    if (*desc->mSign >= 0)
        self->mFlagsB &= ~4u;
    if (!c && b->mFlag < 0 && !info->mHead)
        self->mFlagsB &= ~0x100u;

    self->mSlots[0] = BuildSlots4C4FF0<0>(a->mFields, a->mCount);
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

    u8* block = BuildSlots4C4FF0<0x20>(a->mFields, a->mCount);
    self->mSlots[2] = block + 0x20;
    *(Comp4C4FF0**)block = comp;
    *(u8**)(block + 0x10) = (u8*)a + a->mDataOff;
    ((u8**)self->mSlots[2])[-1] = block;

    block = BuildSlots4C4FF0<0x30>(b->mFields, b->mCount);
    self->mSlots[3] = block + 0x30;
    *(Comp4C4FF0**)block = comp;
    *(u64*)(block + 0x18) = 0;
    *(u64*)(block + 0x20) = 0;
    *(u8**)(block + 0x10) = (u8*)a + a->mDataOff;
    ((u8**)self->mSlots[3])[-1] = block;

    if (c) {
        u32 slot = self->mSlot;
        self->mSlots[slot] = BuildSlots4C4FF0<0x18>(c->mFields, c->mCount) + 0x18;
    }

    u32 id = FindId4C4FF0(b);
    if (id != 0xFFFFFFFF && (id & 0x20000000)) {
        self->mId = id;
        Desc4C4FF0* d = comp->mDesc;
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
        Run4C4FF0(gOpsA4C4FF0, code, self->mSlots[3], self->mSlots[2]);
    Run4C4FF0(gOpsB4C4FF0, info->mCode0, self->mSlots[2], self->mSlots[0]);
    Run4C4FF0(gOpsA4C4FF0, info->mCode1, self->mSlots[3], self->mSlots[2]);

    if (c) {
        PartList4C4FF0* list = c->mParts;
        if (!list)
            return;
        #pragma nounroll
        for (Part4C4FF0 **it = list->mItems, **end = it + list->mCount; it != end; ++it) {
            PartRef4C4FF0 part((*it)->Make(comp));
            if (part.mPtr)
                Attach4C4FF0(comp, part);
        }
        #pragma nounroll
        for (Part4C4FF0* p = self->Info()->mHead; p; p = p->mNext)
            p->OnAttach(comp);
    }
}
