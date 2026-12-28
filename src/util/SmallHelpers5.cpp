// Small helpers, batch 5. Names are guesses.
#include "types.h"

typedef __builtin_va_list va_list;
extern "C" int vsnprintf(char* buf, size_t size, const char* fmt, va_list args);

// ---- format a message into a local buffer and hand it to a log sink as "%s"
struct LogSink {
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

void LogToSinkD427B0(s32 base, s32 level, LogSink* sink, const char* fmt, ...) __asm__("Fn_7100D427B0");
void LogToSinkD44F50(s32 base, s32 level, LogSink* sink, const char* fmt, ...) __asm__("Fn_7100D44F50");

// 0x7100D427B0
void LogToSinkD427B0(s32 base, s32 level, LogSink* sink, const char* fmt, ...) {
    LOG_TO_SINK_BODY(sink->mId, level)
}

// 0x7100D44F50
void LogToSinkD44F50(s32 base, s32 level, LogSink* sink, const char* fmt, ...) {
    LOG_TO_SINK_BODY(sink->mId, level)
}

void LogToSinkD45820(s32 base, s32 level, LogSink* sink, const char* fmt, ...) __asm__("Fn_7100D45820");
void LogToSinkE78CF0(s32 base, s32 level, LogSink* sink, const char* fmt, ...) __asm__("Fn_7100E78CF0");

// 0x7100D45820: with the given id and bit 0 set in the level
void LogToSinkD45820(s32 base, s32 level, LogSink* sink, const char* fmt, ...) {
    LOG_TO_SINK_BODY(base, level | 1)
}

// 0x7100E78CF0: with the sink's id moved by base
void LogToSinkE78CF0(s32 base, s32 level, LogSink* sink, const char* fmt, ...) {
    LOG_TO_SINK_BODY(sink->mId + base, level)
}

// ---- tell a handler about a character, then let the target take it with the timer's delta
struct AnimatedCharacter;
// where the flags of its pose are, see AnimatedCharacter::mPose and Pose::mFlags in ui/CharacterRenderer.h
struct CharacterHead {
    u32* GetPoseFlags() { return (u32*)((u8*)this + mPose + 4); }

    u8 _00[0x16];
    u16 mPose;  // 0x16
};
class Handler {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Handle(AnimatedCharacter* character, void* arg);  // 0x18
};
class Target {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual bool Take(AnimatedCharacter* character, s32 index, f32 dt);  // 0x28
};
class MessageReceiver;
class Timer {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual f32 Delta(Target* target, MessageReceiver* owner);  // 0x18
};
class MessageReceiver {
public:
    u8 unk00[0x30];
    Handler* mHandler;  // 0x30
    u8 unk38[8];
    Target* mTarget;    // 0x40
    s32 mActive;        // 0x48
    u8 unk4C[0xC];
    Timer* mTimer;      // 0x58

    bool OnMessage(AnimatedCharacter* character, void* unused, void* arg) __asm__("Fn_7100E540E8");
    bool OnMessageIfActive(AnimatedCharacter* character, void* unused, void* arg) __asm__("Fn_7100E54184");
};

// 0x7100E540E8
bool MessageReceiver::OnMessage(AnimatedCharacter* character, void* unused, void* arg) {
    mHandler->Handle(character, arg);
    Target* target = mTarget;
    f32 dt;
    if (mTimer)
        dt = mTimer->Delta(target, this);
    else
        dt = 0.0f;  // cold
    if (target->Take(character, -1, dt)) {
        u32* flags = ((CharacterHead*)character)->GetPoseFlags();  // cold
        *flags |= 1;  // cold
    }
    return true;
}

// 0x7100E54184
bool MessageReceiver::OnMessageIfActive(AnimatedCharacter* character, void* unused, void* arg) {
    mHandler->Handle(character, arg);
    if (mActive) {
        Target* target = mTarget;
        f32 dt;
        if (mTimer)
            dt = mTimer->Delta(target, this);
        else
            dt = 0.0f;  // cold
        if (target->Take(character, -1, dt)) {
            u32* flags = ((CharacterHead*)character)->GetPoseFlags();  // warm 1
            *flags |= 1;  // cold
        }
    }
    return true;
}

// ---- one of ten optional values, picked by an id; null when the id has none or it is not set
struct OptValue {
    u8 mValue[0x20];  // 0x00
    bool mHas;        // 0x20
    u8 unk21[7];

    const void* Get() const { return mHas ? mValue : nullptr; }
};
struct OptValues {
    u8 unk00[0x38];
    OptValue mValues[10];  // 0x38

    const void* Find(s32 id) const __asm__("Fn_7100F55234");
};

// 0x7100F55234
const void* OptValues::Find(s32 id) const {  // hot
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
struct OptS32 {
    s32 mValue;
    u8 mHas;
};
class Leaf {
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
    virtual OptS32 GetValue();  // 0xD8
};
class Child {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual Leaf* GetLeaf();  // 0x20
};
struct Entry {
    u8 unk00[8];
    Child* mChild;  // 0x08
};
struct List {
    s32 mCount;       // 0x00
    Entry* mEntries;  // 0x08
};
class Source {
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
    virtual List* GetChildren();  // 0x60
};
struct AgreedValue {
    u8 unk00[8];
    Source* mSource;  // 0x08

    OptS32 GetCommonValue() const __asm__("Fn_71011813C8");
};

// M: the original keeps the loop's first call after the setup and the "already set" test out of
// line (block layout); the has flag is a byte tested as a whole.
// 0x71011813C8
OptS32 AgreedValue::GetCommonValue() const {
    List* list = mSource->GetChildren();
    OptS32 out;
    out.mHas = false;
    Entry* e = list->mEntries;
    for (Entry* end = e + list->mCount; e != end; e++) {
        OptS32 r = e->mChild->GetLeaf()->GetValue();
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
struct KeyTable {
    s32 mCount;     // 0x00
    u32* mKeys;     // 0x08, sorted
};
extern u32 gTableGen __asm__("g_71018272A4");             // 0x71018272A4
extern KeyTable gKeyTableA __asm__("g_7101882BC8");  // 0x7101882BC8
extern f32* gValuesA __asm__("g_7101882BE0");               // 0x7101882BE0
extern KeyTable gKeyTableB __asm__("g_7101882BF0");  // 0x7101882BF0
extern f32* gValuesB __asm__("g_7101882C08");               // 0x7101882C08

struct Key {
    u8 unk00[8];
    u32 mKey;  // 0x08
};
template <int Pad>
struct CachedValue {
    u8 unk00[8];
    Key* mKey;   // 0x08
    u8 unk10[8 + Pad];
    u32 mIndex;  // 0x18 + Pad
    u32 mGen;    // 0x1C + Pad, 0: not found

    template <KeyTable& table, f32*& values>
    [[gnu::always_inline]] f32 Lookup() {
        if (mGen == gTableGen) {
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
        mGen = gTableGen;
        return values[index];
    }
};
f32 GetCachedA(CachedValue<0>* v) __asm__("Fn_71010F6EBC");
f32 GetCachedB(CachedValue<8>* v) __asm__("Fn_71010F6F84");

// 0x71010F6EBC
f32 GetCachedA(CachedValue<0>* v) {
    return v->Lookup<gKeyTableA, gValuesA>();
}

// 0x71010F6F84
f32 GetCachedB(CachedValue<8>* v) {
    return v->Lookup<gKeyTableB, gValuesB>();
}

// ---- how many segments an arc sampled over a range needs (each sample capped at a maximum)
struct ArcData {
    u8 unk00[8];
    f32 mStart;     // 0x08
    f32 mEnd;       // 0x0C
    f32 mDegrees;   // 0x10
    s32 mMax;       // 0x14
    f32 mStep;      // 0x18
    f32 mLength;    // 0x1C
};
struct Arc {
    u8 unk00[8];
    ArcData* mData;  // 0x08

    s32 CountSegments() const __asm__("Fn_71011B25D0");
};

// M: the original keeps the loop's float values in other registers and orders the blocks differently;
// equiv 100 % covered, 0 different, only a '?' note on s0 (the result is in w0)
// 0x71011B25D0
s32 Arc::CountSegments() const {
    ArcData* d = mData;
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
struct ValueEntry {
    s32 mId;        // 0x00
    u8 unk04[0x10];
    f32 mValue;     // 0x14
};
struct ValueList {
    s32 mCount;            // 0x00
    ValueEntry* mEntries;  // 0x08
};
struct Weights {
    u8 unk00[0x18];
    s32 mCount;            // 0x18
    ValueEntry* mEntries;  // 0x20, mValue is the weight
    f32 mDefault;          // 0x28
};
struct MeanSource {
    u8 unk00[8];
    Weights* mWeights;  // 0x08

    f32 WeightedMean(const ValueList* list) const __asm__("Fn_710112FD48");
};

// 0x710112FD48
f32 MeanSource::WeightedMean(const ValueList* list) const {
    if (list->mCount == 0)
        return 0.0f;
    Weights* w = mWeights;
    f32 sum = 0.0f;
    f32 total = 0.0f;
    const ValueEntry* e = list->mEntries;
    const ValueEntry* end = e + list->mCount;
    for (; e != end; e++) {
        const ValueEntry* it = w->mEntries;
        const ValueEntry* wend = it + w->mCount;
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
