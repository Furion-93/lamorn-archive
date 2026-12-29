#pragma once
// Measuring passes over a property block. Before a block is read, its reader wants to know how much memory the
// arrays in it need, to get it all at once: a first pass adds up what each property needs and skips the rest. The
// result goes back in x0/x1. Names are guesses.
#include "game/InputStream.h"
#include "stream/ReadRare.h"

// how much memory something needs
struct AllocSize {
    // the next part has to start at a multiple of `align`
    [[gnu::always_inline]] void AlignTo(u64 align) {
        mAlign = mAlign > align ? mAlign : align;
        mSize = (align + mSize - 1) & -align;
    }
    [[gnu::always_inline]] void Append(AllocSize part) {
        if (part.mSize != 0) {
            AlignTo(part.mAlign);
            mSize += part.mSize;
        }
    }
    // Append for a part that is not empty. It has no line information: in the profile its code belongs to the line of
    // the call (src/props, where that line is a rare one).
    [[gnu::always_inline, gnu::nodebug]] void Add(AllocSize part) {
        mSize = ((mSize + part.mAlign - 1) & -part.mAlign) + part.mSize;
        mAlign = mAlign > part.mAlign ? mAlign : part.mAlign;
    }
    // Append as a function of its own, inlined late: `this` has its address taken until then, which puts the counter of
    // the loop around it in front of the sums (tools/propcount.py). In AddPartRare (Rarer, Rarest) hardly
    // any part needs memory.
    void AddPart(AllocSize part) {  // hot 1000000000
        if (part.mSize != 0) {
            u64 align = mAlign > part.mAlign ? mAlign : part.mAlign;  // count 300000000
            mSize = ((mSize + part.mAlign - 1) & -part.mAlign) + part.mSize;  // count 300000000
            mAlign = align;  // count 300000000
        }
    }
    void AddPartRare(AllocSize part) {  // hot 1000000000
        if (part.mSize != 0) {
            u64 align = mAlign > part.mAlign ? mAlign : part.mAlign;  // count 10999
            mSize = ((mSize + part.mAlign - 1) & -part.mAlign) + part.mSize;  // count 10999
            mAlign = align;  // count 10999
        }
    }
    void AddPartRarer(AllocSize part) {  // hot 1000000000
        if (part.mSize != 0) {
            u64 align = mAlign > part.mAlign ? mAlign : part.mAlign;  // count 5999
            mSize = ((mSize + part.mAlign - 1) & -part.mAlign) + part.mSize;  // count 5999
            mAlign = align;  // count 5999
        }
    }
    void AddPartRarest(AllocSize part) {  // hot 1000000000
        if (part.mSize != 0) {
            u64 align = mAlign > part.mAlign ? mAlign : part.mAlign;  // count 3999
            mSize = ((mSize + part.mAlign - 1) & -part.mAlign) + part.mSize;  // count 3999
            mAlign = align;  // count 3999
        }
    }
    // `count` elements that are not empty themselves
    [[gnu::always_inline]] void AppendArray(u64 count, u64 elementSize, u64 align) {
        AlignTo(align);
        mSize += count * elementSize;
    }

    u64 mAlign;
    u64 mSize;
};

// the next word without consuming it (Read mode 1)
inline u32 PeekLongInline(CInputStream& in) {
    u32 value = 0;
    const u32* ptr;
    if (in.mInMemory) {
        ptr = (const u32*)(in.mData + in.mPos);
    } else {
        in.Read(&value, 4, 1);  // inline-cold
        ptr = &value;
    }
    u32 raw = *ptr;
    return in.mNativeOrder != 0 ? raw : __builtin_bswap32(raw);
}

// a property block with one array property, Id, with ElementSize bytes per element
template <u32 Id, u64 ElementSize, u64 ElementAlign>
[[gnu::always_inline]] inline AllocSize MeasureArrayProperty(CInputStream& in) {
    u64 size = 0;
    u64 align = 1;
    u32 properties = in.ReadShortInline();  // inline ReadShortInline
    for (u32 i = 0; i != properties; i++) {
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 length = in.ReadShortInline();  // inline ReadShortInline
        if (id == Id) {
            u32 elements = PeekLongInline(in);  // inline PeekLongInline
            if (elements != 0) {
                size += (u64)elements * ElementSize;
                align = ElementAlign;
            }
        }
        in.SkipInline(length);  // inline SkipInline
    }
    return {align, size};
}

// adds a counted list: room for its elements and then what each of them needs itself. The same with the count read out
// of line is MeasureArrayResult (src/shapes/MeasureArrayResult.h). In the original's profile the lists were empty.
template <AllocSize (*MeasureElement)(CInputStream&), u64 ElementSize, u64 ElementAlign>
[[gnu::always_inline]] inline AllocSize MeasureList(AllocSize* total, CInputStream& in) {
    u32 count = in.ReadLongInline();  // inline ReadLongInline
    if (count != 0) {
        total->AppendArray(count, ElementSize, ElementAlign);  // cold
        do {
            AllocSize sum = *total;  // cold
            sum.Append(MeasureElement(in));  // cold
            *total = sum;  // cold
        } while (--count != 0);  // cold
    }
    return *total;
}

// MeasureList for lists that were empty nearly every time, in functions with `// hot 1000000`: the sum is in *total,
// and nothing stays in a register over the calls.
template <AllocSize (*MeasureElement)(CInputStream&), u64 ElementSize, u64 ElementAlign>
[[gnu::always_inline]] inline AllocSize MeasureRareList(AllocSize* total, CInputStream& in) {  // hot 1000000
    u32 count = ReadLongRare(in);
    if (count != 0) {
        total->AppendArray(count, ElementSize, ElementAlign);  // cold
        do {  // count 10
            AllocSize part = MeasureElement(in);  // count 10
            u64 align = total->mAlign;  // count 10
            u64 size;  // count 10
            if (part.mSize != 0) {  // count 10
                align = align > part.mAlign ? align : part.mAlign;  // cold
                size = ((total->mSize + part.mAlign - 1) & -part.mAlign) + part.mSize;  // cold
            } else {
                size = total->mSize;  // count 10
            }
            total->mAlign = align;  // count 10
            total->mSize = size;  // count 10
        } while (--count != 0);  // count 10
    }
    return {total->mAlign, total->mSize};
}

// An array property of `size` bytes: the number of its elements is peeked, room for them is added to *total and the
// property is skipped. For functions with `// hot 1000000` whose arrays were nearly always empty.
template <u64 ElementSize, u64 ElementAlign>
[[gnu::always_inline]] inline AllocSize MeasureRarePeekedArray(AllocSize* total, CInputStream& in, u16 size) {  // hot 1000000
    u32 count;
    {
        u32 value = 0;
        const u32* ptr;
        if (in.mInMemory) {
            ptr = (const u32*)(in.mData + in.mPos);
        } else {
            in.Read(&value, 4, 1);  // count 100
            ptr = &value;  // count 100
        }
        value = *ptr;
        if (in.mNativeOrder == 0)
            value = __builtin_bswap32(value);
        count = value;
    }
    u64 align = total->mAlign;
    u64 sum;
    if (count != 0) {
        align = align > ElementAlign ? align : ElementAlign;  // cold
        sum = ((total->mSize + ElementAlign - 1) & -ElementAlign) + (u64)count * ElementSize;  // cold
    } else {
        sum = total->mSize;
    }
    total->mAlign = align;
    total->mSize = sum;
    SkipRare(in, size);
    return *total;
}

AllocSize MeasureCurve(CInputStream& in) __asm__("_Z17MeasureValueDescsR12CInputStream");  // 0x71003A5BD4
// a number says which type of object follows, and that type has its own measuring pass
AllocSize MeasureTypedObject(CInputStream& in) __asm__("Fn_7100154340");
// These know no property that needs memory: they skip a block and answer {1, 0}. Five of the game's identical copies.
AllocSize MeasureNothing41DBE0(CInputStream& in) __asm__("Fn_710041DBE0");
AllocSize MeasureNothing58E0DC(CInputStream& in) __asm__("Fn_710058E0DC");
AllocSize MeasureNothing6597B0(CInputStream& in) __asm__("Fn_71006597B0");
AllocSize MeasureNothing659964(CInputStream& in) __asm__("Fn_7100659964");
AllocSize MeasureNothing66E204(CInputStream& in) __asm__("Fn_710066E204");
