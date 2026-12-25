// Small helpers, batch 5. Names are guesses.
#include "types.h"

typedef __builtin_va_list va_list;
extern "C" int vsnprintf(char* buf, size_t size, const char* fmt, va_list args);

// ---- format a message into a local buffer and hand it to a log sink as "%s"
struct LogSinkD427B0 {
    void (*mWrite)(s32 id, s32 level, void* ctx, const char* fmt, ...);  // 0x00
    void* mCtx;                                                          // 0x08
    s32 mId;                                                             // 0x10
};

#define LOG_TO_SINK_BODY(ID, LEVEL)                     \
    char buf[0x400];                                    \
    va_list args;                                       \
    __builtin_va_start(args, fmt);                      \
    vsnprintf(buf, sizeof(buf), fmt, args);             \
    sink->mWrite(ID, LEVEL, sink->mCtx, "%s", buf); \
    __builtin_va_end(args);

void LogToSinkD427B0(s32 base, s32 level, LogSinkD427B0* sink, const char* fmt, ...) __asm__("Fn_7100D427B0");
void LogToSinkD44F50(s32 base, s32 level, LogSinkD427B0* sink, const char* fmt, ...) __asm__("Fn_7100D44F50");

// 0x7100D427B0
void LogToSinkD427B0(s32 base, s32 level, LogSinkD427B0* sink, const char* fmt, ...) {
    LOG_TO_SINK_BODY(sink->mId, level)
}

// 0x7100D44F50
void LogToSinkD44F50(s32 base, s32 level, LogSinkD427B0* sink, const char* fmt, ...) {
    LOG_TO_SINK_BODY(sink->mId, level)
}

void LogToSinkD45820(s32 base, s32 level, LogSinkD427B0* sink, const char* fmt, ...) __asm__("Fn_7100D45820");
void LogToSinkE78CF0(s32 base, s32 level, LogSinkD427B0* sink, const char* fmt, ...) __asm__("Fn_7100E78CF0");

// 0x7100D45820: with the given id and bit 0 set in the level
void LogToSinkD45820(s32 base, s32 level, LogSinkD427B0* sink, const char* fmt, ...) {
    LOG_TO_SINK_BODY(base, level | 1)
}

// 0x7100E78CF0: with the sink's id moved by base
void LogToSinkE78CF0(s32 base, s32 level, LogSinkD427B0* sink, const char* fmt, ...) {
    LOG_TO_SINK_BODY(sink->mId + base, level)
}

// ---- forward a message to a handler, then let the target take it with the timer's delta
struct MsgE540E8 {
    u8 unk00[0x16];
    u16 mFlagsOffset;  // 0x16: the u32 flags sit 4 bytes after this offset
};
class HandlerE540E8 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Handle(MsgE540E8* msg, void* arg);  // 0x18
};
class TargetE540E8 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual bool Take(MsgE540E8* msg, s32 index, f32 dt);  // 0x28
};
class ObjE540E8;
class TimerE540E8 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual f32 Delta(TargetE540E8* target, ObjE540E8* owner);  // 0x18
};
class ObjE540E8 {
public:
    u8 unk00[0x30];
    HandlerE540E8* mHandler;  // 0x30
    u8 unk38[8];
    TargetE540E8* mTarget;    // 0x40
    s32 mActive;              // 0x48
    u8 unk4C[0xC];
    TimerE540E8* mTimer;      // 0x58

    bool OnMessage(MsgE540E8* msg, void* unused, void* arg) __asm__("Fn_7100E540E8");
    bool OnMessageIfActive(MsgE540E8* msg, void* unused, void* arg) __asm__("Fn_7100E54184");
};

// 0x7100E540E8
bool ObjE540E8::OnMessage(MsgE540E8* msg, void* unused, void* arg) {
    mHandler->Handle(msg, arg);
    TargetE540E8* target = mTarget;
    f32 dt;
    if (mTimer)
        dt = mTimer->Delta(target, this);
    else
        dt = 0.0f;  // cold
    if (target->Take(msg, -1, dt)) {
        u32* flags = (u32*)((u8*)msg + msg->mFlagsOffset + 4);  // cold
        *flags |= 1;  // cold
    }
    return true;
}

// 0x7100E54184
bool ObjE540E8::OnMessageIfActive(MsgE540E8* msg, void* unused, void* arg) {
    mHandler->Handle(msg, arg);
    if (mActive) {
        TargetE540E8* target = mTarget;
        f32 dt;
        if (mTimer)
            dt = mTimer->Delta(target, this);
        else
            dt = 0.0f;  // cold
        if (target->Take(msg, -1, dt)) {
            u32* flags = (u32*)((u8*)msg + msg->mFlagsOffset + 4);  // warm 1
            *flags |= 1;  // cold
        }
    }
    return true;
}

// ---- one of ten optional values, picked by an id; null when the id has none or it is not set
struct OptValueF55234 {
    u8 mValue[0x20];  // 0x00
    bool mHas;        // 0x20
    u8 unk21[7];

    const void* Get() const { return mHas ? mValue : nullptr; }
};
struct ObjF55234 {
    u8 unk00[0x38];
    OptValueF55234 mValues[10];  // 0x38

    const void* Find(s32 id) const __asm__("Fn_7100F55234");
};

// 0x7100F55234
const void* ObjF55234::Find(s32 id) const {  // hot
    switch (id) {
    case 26:
        return mValues[0].Get();  // count 5000
    case 27:
        return mValues[2].Get();  // count 950
    case 28:
        return mValues[3].Get();  // count 900
    case 29:
        return mValues[4].Get();  // count 850
    case 16:
        return mValues[5].Get();  // count 800
    case 13:
        return mValues[6].Get();  // count 750
    case 14:
        return mValues[7].Get();  // count 700
    case 10:
        return mValues[1].Get();  // count 650
    case 15:
        return mValues[8].Get();  // count 600
    case 11:
        return mValues[9].Get();  // count 100
    default:
        return nullptr;
    }
}

// ---- the one value all children agree on: unset without any, -1 when two differ
struct OptS32_11813C8 {
    s32 mValue;
    u8 mHas;
};
class Leaf11813C8 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual void Unk80();
    virtual void Unk88();
    virtual void Unk90();
    virtual void Unk98();
    virtual void UnkA0();
    virtual void UnkA8();
    virtual void UnkB0();
    virtual void UnkB8();
    virtual void UnkC0();
    virtual void UnkC8();
    virtual void UnkD0();
    virtual OptS32_11813C8 GetValue();  // 0xD8
};
class Child11813C8 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual Leaf11813C8* GetLeaf();  // 0x20
};
struct Entry11813C8 {
    u8 unk00[8];
    Child11813C8* mChild;  // 0x08
};
struct List11813C8 {
    s32 mCount;               // 0x00
    Entry11813C8* mEntries;   // 0x08
};
class Source11813C8 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual List11813C8* GetChildren();  // 0x60
};
struct Obj11813C8 {
    u8 unk00[8];
    Source11813C8* mSource;  // 0x08

    OptS32_11813C8 GetCommonValue() const __asm__("Fn_71011813C8");
};

// M: the original keeps the loop's first call after the setup and the "already set" test out of
// line (block layout); the has flag is a byte tested as a whole.
// 0x71011813C8
OptS32_11813C8 Obj11813C8::GetCommonValue() const {
    List11813C8* list = mSource->GetChildren();
    OptS32_11813C8 out;
    out.mHas = false;
    Entry11813C8* e = list->mEntries;
    for (Entry11813C8* end = e + list->mCount; e != end; e++) {
        OptS32_11813C8 r = e->mChild->GetLeaf()->GetValue();
        if (!r.mHas)
            continue;
        s32 v = r.mValue;
        if (out.mHas) {
            if (out.mValue == v)
                continue;
            v = -1;
        }
        out.mValue = v;
        out.mHas = true;
    }
    return out;
}

// ---- a float looked up by key in a sorted global table, the index cached with the table's generation
struct KeyTable10F6EBC {
    s32 mCount;     // 0x00
    u32* mKeys;     // 0x08, sorted
};
extern u32 gTableGen10F6EBC __asm__("g_71018272A4");             // 0x71018272A4
extern KeyTable10F6EBC gKeyTableA10F6EBC __asm__("g_7101882BC8");  // 0x7101882BC8
extern f32* gValuesA10F6EBC __asm__("g_7101882BE0");               // 0x7101882BE0
extern KeyTable10F6EBC gKeyTableB10F6EBC __asm__("g_7101882BF0");  // 0x7101882BF0
extern f32* gValuesB10F6EBC __asm__("g_7101882C08");               // 0x7101882C08

struct Key10F6EBC {
    u8 unk00[8];
    u32 mKey;  // 0x08
};
template <int Pad>
struct CachedValue10F6EBC {
    u8 unk00[8];
    Key10F6EBC* mKey;  // 0x08
    u8 unk10[8 + Pad];
    u32 mIndex;        // 0x18 + Pad
    u32 mGen;          // 0x1C + Pad, 0: not found

    template <KeyTable10F6EBC& table, f32*& values>
    [[gnu::always_inline]] f32 Lookup() {
        if (mGen == gTableGen10F6EBC) {
            u32 cached = mIndex;
            return values[cached];
        }
        u32 key = mKey->mKey;
        u32* first = table.mKeys;
        s32 count = table.mCount;
        u32* end = first + count;
        if (count > 0) {
            s64 len = (s64)(((uintptr_t)end - (uintptr_t)first) / sizeof(u32));
            do {
                s64 half = len >> 1;
                u32* mid = first + half;
                if (*mid < key) {
                    first = mid + 1;
                    len = len + ~half;
                } else {
                    len = half;
                }
            } while (len > 0);
        }
        if (first == end || *first > key) {
            mGen = 0;
            return 0.0f;
        }
        u32 index = first - table.mKeys;
        mIndex = index;
        mGen = gTableGen10F6EBC;
        return values[index];
    }
};
f32 GetCachedA10F6EBC(CachedValue10F6EBC<0>* v) __asm__("Fn_71010F6EBC");
f32 GetCachedB10F6EBC(CachedValue10F6EBC<8>* v) __asm__("Fn_71010F6F84");

// 0x71010F6EBC
f32 GetCachedA10F6EBC(CachedValue10F6EBC<0>* v) {
    return v->Lookup<gKeyTableA10F6EBC, gValuesA10F6EBC>();
}

// 0x71010F6F84
f32 GetCachedB10F6EBC(CachedValue10F6EBC<8>* v) {
    return v->Lookup<gKeyTableB10F6EBC, gValuesB10F6EBC>();
}

// ---- how many segments an arc sampled over a range needs (each sample capped at a maximum)
struct ArcData11B25D0 {
    u8 unk00[8];
    f32 mStart;     // 0x08
    f32 mEnd;       // 0x0C
    f32 mDegrees;   // 0x10
    s32 mMax;       // 0x14
    f32 mStep;      // 0x18
    f32 mLength;    // 0x1C
};
struct Arc11B25D0 {
    u8 unk00[8];
    ArcData11B25D0* mData;  // 0x08

    s32 CountSegments() const __asm__("Fn_71011B25D0");
};

// M: the original keeps the loop's float values in other registers and orders the blocks differently;
// equiv 100 % covered, 0 different, only a '?' note on s0 (the result is in w0)
// 0x71011B25D0
s32 Arc11B25D0::CountSegments() const {
    ArcData11B25D0* d = mData;
    f32 count = 1.0f;
    if (d->mStep > 0.0f) {
        count = __builtin_floorf((d->mEnd - d->mStart) / d->mStep) + 1.0f;
        if (count <= 0.0f)
            return 0;
    }
    f32 radians = d->mDegrees * 0.0027777778f * 6.2831855f;
    f32 max = (f32)d->mMax;
    f32 sum = 0.0f;
    s32 i = 0;
    do {
        f32 n = max;
        if (d->mLength > 0.0f) {
            f32 v = __builtin_floorf(radians * (d->mStart + d->mStep * (f32)i) / d->mLength) + 1.0f;
            n = (max - v >= 0.0f) ? v : max;
        }
        sum += n;
        i++;
    } while ((f32)i < count);
    return (s32)sum;
}

// ---- the weighted mean of a list's values; each id's weight from a table, a default for the rest
struct ValueEntry112FD48 {
    s32 mId;        // 0x00
    u8 unk04[0x10];
    f32 mValue;     // 0x14
};
struct ValueList112FD48 {
    s32 mCount;                    // 0x00
    ValueEntry112FD48* mEntries;   // 0x08
};
struct Weights112FD48 {
    u8 unk00[0x18];
    s32 mCount;                    // 0x18
    ValueEntry112FD48* mEntries;   // 0x20, mValue is the weight
    f32 mDefault;                  // 0x28
};
struct Obj112FD48 {
    u8 unk00[8];
    Weights112FD48* mWeights;  // 0x08

    f32 WeightedMean(const ValueList112FD48* list) const __asm__("Fn_710112FD48");
};

// 0x710112FD48
f32 Obj112FD48::WeightedMean(const ValueList112FD48* list) const {
    if (list->mCount == 0)
        return 0.0f;
    Weights112FD48* w = mWeights;
    f32 sum = 0.0f;
    f32 total = 0.0f;
    const ValueEntry112FD48* e = list->mEntries;
    const ValueEntry112FD48* end = e + list->mCount;
    for (; e != end; e++) {
        const ValueEntry112FD48* it = w->mEntries;
        const ValueEntry112FD48* wend = it + w->mCount;
        for (; it != wend; it++) {
            if (it->mId == e->mId)
                break;
        }
        f32 weight = *(it == wend ? &w->mDefault : &it->mValue);
        total += weight;
        sum += weight * e->mValue;
    }
    return total > 0.0f ? sum / total : 0.0f;
}
