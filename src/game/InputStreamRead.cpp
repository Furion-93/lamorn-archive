// CInputStream::Read.
#include "game/InputStream.h"

void CopyMemory(void* dst, const void* src, size_t size);  // jobs/Job.h

// 0x71000D4AC0
void CInputStream::Read(void* dst, u64 size, s32 mode) {
    if (size == 0)
        return;
    u8* out = (u8*)dst;
    u64 done;
    if (mInMemory) {
        if (mSize - mPos < size)
            return;
        CopyMemory(out, mData + mPos, size);
        if (mode != 0)
            return;
        mPos += size;
        done = size;
    } else {
        done = 0;
        if (mode == 1) {
            do {
                u64 avail = mSize - mPos;
                if (size < avail)
                    avail = size;
                u64 n;
                if (avail != 0) {
                    CopyMemory(out + done, mData + mPos, avail);
                    n = avail;
                    done += avail;
                } else {
                    s32 noDirect = mNoDirect;
                    n = PeekRaw(out + done, size);
                    if (noDirect == 0 && size > 0x100)
                        done += n;
                }
                size -= n;
            } while (size != 0);
        } else if (mode != 0) {
            do {
                u64 avail = mSize - mPos;
                if (size < avail)
                    avail = size;
                if (avail != 0) {
                    CopyMemory(out + done, mData + mPos, avail);
                    size -= avail;
                    done += avail;
                } else if (size > 0x100 && mNoDirect == 0) {
                    u64 n = PeekRaw(out + done, size);
                    size -= n;
                    done += n;
                } else {
                    mSize = ReadRaw((void*)mData, mCapacity);
                    mPos = 0;
                }
            } while (size != 0);
        } else {
            do {
                u64 avail = mSize - mPos;
                if (size < avail)
                    avail = size;
                if (avail != 0) {
                    CopyMemory(out + done, mData + mPos, avail);
                    mPos += avail;
                    size -= avail;
                    done += avail;
                } else if (size > 0x100 && mNoDirect == 0) {
                    u64 n = ReadRaw(out + done, size);
                    size -= n;
                    done += n;
                } else {
                    mSize = ReadRaw((void*)mData, mCapacity);
                    mPos = 0;
                }
            } while (size != 0);
        }
        if (mode != 0)
            return;
    }
    mTotalRead += done;
}

// ---------------------------------------------------------------------------------------------------
// Bit-LZ with fixed canonical Huffman codes (PACK compression types 12/13/14, docs/ui-system.md).
// Same translation unit as Read: the decompressors around it inline it.


// State of one decompression, kept between calls (the output can be produced in pieces).
struct HuffLZState {
    u8* out;        // 0x00, next output byte
    u8* end;        // 0x08
    u8 cur;         // 0x10, input byte the bits come from
    u32 bits;       // 0x14, bits of cur not consumed yet
    s32 remaining;  // 0x18, end - out after the call
};

// 256 entries per table, grouped by code length; the last entry of a group holds its highest code.
struct HuffCode {
    u16 length;
    u8 groupSize;   // entries left in the group, counting this one
    u8 symbol;
    u32 lastCode;
};
extern const HuffCode kHuffLZLength[256];    // 0x71013C01FC
extern const HuffCode kHuffLZDistLow[256];   // 0x71013C09FC
extern const HuffCode kHuffLZDistHigh[256];  // 0x71013C11FC

static inline u8 ReadByte(CInputStream* in) {
    u8 b = 0;
    if (in->mInMemory) {
        b = in->mData[in->mPos];
        in->mPos++;
        in->mTotalRead++;
    } else {
        in->Read(&b, 1, 0);
    }
    return b;
}

// Reads straight from the buffer (dst == nullptr skips); returns the bytes read, fewer when the
// stream ends. Inlined into the Huffman decompressors, out of line as CInputStream::ReadBuffered.
static inline __attribute__((always_inline)) u64 ReadBufferedInline(CInputStream* in, void* dst, u64 size) {
    if (size == 0)
        return 0;
    if (in->mPos == in->mSize) {
        in->mSize = in->ReadRaw((void*)in->mData, in->mCapacity);
        in->mPos = 0;
        if (in->mSize == 0)
            return 0;
    }
    u8* out = (u8*)dst;
    u64 done = 0;
    u64 left = size;
    do {
        u64 avail = in->mSize - in->mPos;
        if (avail == 0) {
            in->mSize = in->ReadRaw((void*)in->mData, in->mCapacity);
            in->mPos = 0;
            if (in->mSize == 0)
                return done;
        } else {
            if (left < avail)
                avail = left;
            if (out != nullptr)
                CopyMemory(out + done, in->mData + in->mPos, avail);
            in->mPos += avail;
            done += avail;
            left -= avail;
        }
    } while (done < size);
    in->mTotalRead += done;
    return done;
}

// 0x71000D5760
[[gnu::noinline]] u64 CInputStream::ReadBuffered(void* dst, u64 size) {
    return ReadBufferedInline(this, dst, size);
}

static inline u32 ReadBit(CInputStream* in, HuffLZState* s) {
    u32 bits = s->bits;
    if (bits == 0) {
        s->cur = ReadByte(in);
        bits = 7;
    } else {
        bits--;
    }
    s->bits = bits;
    return s->cur >> bits & 1;
}

static inline bool DecodeSymbol(CInputStream* in, HuffLZState* s, const HuffCode* table, u8* symbol) {
    u32 code = 0;
    u32 nbits = 0;
    for (u32 i = 0; i < 256;) {
        while (nbits < table[i].length) {
            code = code << 1 | ReadBit(in, s);
            nbits++;
        }
        if (nbits == table[i].length) {
            i += table[i].groupSize;
            u32 last = table[i - 1].lastCode;
            if (code <= last) {
                *symbol = table[i - 1 - (last - code)].symbol;
                return true;
            }
        }
    }
    return false;
}

template <typename T, u32 MinLength>
void DecompressHuffmanLZ(CInputStream* in, HuffLZState* s, u32 maxBytes) {
    if (maxBytes != 0 && s->out < s->end) {
        u8* limit = s->out + maxBytes;
        do {
            if (ReadBit(in, s)) {
                u8 length, distLow, distHigh;
                if (!DecodeSymbol(in, s, kHuffLZLength, &length) ||
                    !DecodeSymbol(in, s, kHuffLZDistLow, &distLow) ||
                    !DecodeSymbol(in, s, kHuffLZDistHigh, &distHigh))
                    break;
                u32 dist = (u32)distHigh << 8 | distLow;
                T* dst = (T*)s->out;
                const T* src = dst - dist;
                for (u32 n = length + MinLength; n != 0; n--)
                    *dst++ = *src++;
                s->out += (length + MinLength) * sizeof(T);
            } else {
                u32 bits = s->bits;
                if (bits != 0) {
                    u8* out = s->out;
                    u32 shift = 8 - bits;
                    u8 mask = (u8)~(-1 << shift);
                    for (u32 k = 0; k < sizeof(T); k++) {
                        u8 b = ReadByte(in);
                        out[k] = (u8)(((b >> s->bits) & mask) | s->cur << shift);
                        s->cur = b;
                    }
                } else if (ReadBufferedInline(in, s->out, sizeof(T)) != sizeof(T)) {
                    break;
                }
                s->out += sizeof(T);
            }
        } while (s->out < s->end && s->out < limit);
    }
    s->remaining = (s32)(intptr_t)s->end - (s32)(intptr_t)s->out;
}

// LZSS (PACK compression type 1 and its 2/4-byte unit variants): flag byte MSB first, bit set =
// back reference b0 b1 with length (b0 >> 4) + MinLength and distance ((b0 & 0xF) << 8) | b1 units.
template <typename T, u32 MinLength>
[[gnu::always_inline]] inline void DecompressLZSSBody(CInputStream* in, HuffLZState* s, u32 maxBytes) {
    if (maxBytes != 0 && s->out < s->end) {
        u32 bits = s->bits;
        u8* out = s->out;
        u8* limit = out + maxBytes;
        do {
            if (bits == 0) {
                if (in->ReadBuffered(&s->cur, 1) != 1)
                    break;
                out = s->out;
                s->bits = 8;
            }
            if (s->cur & 0x80) {
                u8 ref[2];
                if (in->ReadBuffered(ref, 2) != 2)
                    break;
                u64 length = (ref[0] >> 4) + MinLength;
                u64 dist = (u64)(ref[0] & 0xF) << 8 | ref[1];
                T* dst = (T*)out;
                u64 n = length;
                do {
                    *dst = *(dst - dist);
                    dst++;
                } while (--n);
                out = s->out + (u32)(length * sizeof(T));
            } else {
                if (in->ReadBuffered(out, sizeof(T)) != sizeof(T))
                    break;
                out = s->out + sizeof(T);
            }
            s->out = out;
            bits = s->bits - 1;
            s->cur <<= 1;
            s->bits = bits;
        } while (out < s->end && out < limit);
    }
    s->remaining = (s32)(intptr_t)s->end - (s32)(intptr_t)s->out;
}

template <typename T, u32 MinLength>
[[gnu::noinline]] void DecompressLZSS(CInputStream* in, HuffLZState* s, u32 maxBytes) {
    DecompressLZSSBody<T, MinLength>(in, s, maxBytes);
}

template void DecompressLZSS<u32, 1>(CInputStream*, HuffLZState*, u32);  // 0x71000D5618

// the byte and 2-byte variants are reached through jump stubs (src/auto) by their placeholder names
void DecompressLZSS8(CInputStream* in, HuffLZState* s, u32 maxBytes) __asm__("Fn_71000D6690");
void DecompressLZSS16(CInputStream* in, HuffLZState* s, u32 maxBytes) __asm__("Fn_71000D67D0");

// 0x71000D6690
void DecompressLZSS8(CInputStream* in, HuffLZState* s, u32 maxBytes) {
    DecompressLZSSBody<u8, 3>(in, s, maxBytes);
}

// 0x71000D67D0
void DecompressLZSS16(CInputStream* in, HuffLZState* s, u32 maxBytes) {
    DecompressLZSSBody<u16, 2>(in, s, maxBytes);
}

template void DecompressHuffmanLZ<u32, 1>(CInputStream*, HuffLZState*, u32);  // 0x71000D3B90
template void DecompressHuffmanLZ<u8, 3>(CInputStream*, HuffLZState*, u32);   // 0x71000D4D20
template void DecompressHuffmanLZ<u16, 2>(CInputStream*, HuffLZState*, u32);  // 0x71000D5B00

// ---------------------------------------------------------------------------------------------------
// One step of unpacking a PACK asset: runs the decompressor of its type over the remaining input.

extern "C" void* memmove(void* dst, const void* src, size_t size);

// jump stubs in src/auto (types 1, 2, 4, 5 and 6)
void DecompressType1(CInputStream* in, HuffLZState* s, u32 maxBytes) __asm__("Fn_71000D4D14");
void DecompressType2(CInputStream* in, HuffLZState* s, u32 maxBytes) __asm__("Fn_71000D4D18");
void DecompressType4(CInputStream* in, HuffLZState* s, u32 maxBytes) __asm__("Fn_71000D6A58");
void DecompressType5(CInputStream* in, HuffLZState* s, u32 maxBytes) __asm__("Fn_71000D6A5C");
void DecompressType6(CInputStream* in, HuffLZState* s, u32 maxBytes) __asm__("Fn_71000D668C");

struct PackUnpacker {
    const u8* src;      // 0x00
    u32 srcSize;        // 0x08
    u64 consumed;       // 0x10
    s32 type;           // 0x18, 0: stored
    HuffLZState state;  // 0x20
};

void UnpackStep(PackUnpacker* p, u32 maxBytes);  // 0x71000D3888

// 0x71000D3888
void UnpackStep(PackUnpacker* p, u32 maxBytes) {
    if (p->type == 0) {
        u8* dst = p->state.out;
        const u8* src = p->src;
        u64 size = p->srcSize;
        if (src < dst + size && dst < src + size)
            memmove(dst, src, size);
        else
            CopyMemory(dst, src, size);
        p->state.remaining = 0;
        return;
    }
    CMemoryInStream in(p->src + p->consumed, p->srcSize - p->consumed, 1);
    switch (p->type) {
    case 1:
        DecompressType1(&in, &p->state, maxBytes);
        break;
    case 2:
        DecompressType2(&in, &p->state, maxBytes);
        break;
    case 3:
        DecompressLZSS<u32, 1>(&in, &p->state, maxBytes);
        break;
    case 4:
        DecompressType4(&in, &p->state, maxBytes);
        break;
    case 5:
        DecompressType5(&in, &p->state, maxBytes);
        break;
    case 6:
        DecompressType6(&in, &p->state, maxBytes);
        break;
    case 12:
        DecompressHuffmanLZ<u8, 3>(&in, &p->state, maxBytes);
        break;
    case 13:
        DecompressHuffmanLZ<u16, 2>(&in, &p->state, maxBytes);
        break;
    case 14:
        DecompressHuffmanLZ<u32, 1>(&in, &p->state, maxBytes);
        break;
    }
    p->consumed += in.mTotalRead;
}

// ---------------------------------------------------------------------------------------------------

struct StreamGuid {
    u32 data1;
    u16 data2;
    u16 data3;
    u8 data4[8];
};

// callers (and a jump stub in src/auto) use the placeholder name
void ReadGuid(StreamGuid* out, CInputStream* in) __asm__("Fn_7100144F8C");

// 0x7100144F8C
void ReadGuid(StreamGuid* out, CInputStream* in) {
    *out = StreamGuid{};
    u32 longBuf = 0;
    u32 value;
    if (in->mInMemory) {
        value = *(const u32*)(in->mData + in->mPos);
        in->mPos += 4;
        in->mTotalRead += 4;
    } else {
        in->Read(&longBuf, 4, 0);  // cold
        value = longBuf;           // cold
    }
    if (in->mNativeOrder == 0)
        value = __builtin_bswap32(value);  // cold
    out->data1 = value;
    u16 shortBuf = 0;
    u16 half;
    if (in->mInMemory) {
        half = *(const u16*)(in->mData + in->mPos);
        in->mPos += 2;
        in->mTotalRead += 2;
    } else {
        in->Read(&shortBuf, 2, 0);  // cold
        half = shortBuf;            // cold
    }
    if (in->mNativeOrder == 0)
        half = __builtin_bswap16(half);  // cold
    out->data2 = half;
    u16 shortBuf2 = 0;
    if (in->mInMemory) {
        half = *(const u16*)(in->mData + in->mPos);
        in->mPos += 2;
        in->mTotalRead += 2;
    } else {
        in->Read(&shortBuf2, 2, 0);  // cold
        half = shortBuf2;            // cold
    }
    if (in->mNativeOrder == 0)
        half = __builtin_bswap16(half);  // cold
    out->data3 = half;
    in->Read(out->data4, 8, 0);
}

u32 PeekLong(CInputStream* s) __asm__("_Z14PeekLongAEDB68P12CInputStream");  // 0x7100AEDB68

// 0x7100AEDB68
u32 PeekLong(CInputStream* s) {  // hot 100000
    u32 value = 0;
    if (s->mInMemory)
        value = *(const u32*)(s->mData + s->mPos);
    else
        s->Read(&value, 4, 1);  // cold
    if (s->mNativeOrder == 0)
        value = __builtin_bswap32(value);
    return value;
}
