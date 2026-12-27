#pragma once
// Writes single bits to a stream, the way save data is stored. Bits are collected in a word, the first one is the
// highest. Names are guesses.
#include "game/OutputStream.h"

class CBitWriter {
public:
    // The game calls this function: not CBitWriter(COutputStream*), so that it stays a call.
    void Init(COutputStream* stream) __asm__("Fn_71002CA6BC");       // 0x71002CA6BC
    void WriteBits(u32 value, u32 count) __asm__("Fn_71004191C4");   // 0x71004191C4
    // hands the waiting bits on, filled up to whole bytes
    void Flush() __asm__("_Z15FlushBits2CAEB4P16CBitWriter2CAEB4");  // 0x71002CAEB4
    // Flush, then the stream itself for whole bytes
    COutputStream* Align() __asm__("Fn_71002CDEC0");                 // 0x71002CDEC0

    COutputStream* mStream;  // 0x00
    u32 mWord;               // 0x08
    u32 mFree;               // 0x0C, bits of mWord that are not used yet
};
SIZE_ASSERT(CBitWriter, 0x10);

// a stream into a buffer of fixed size (vtable 0x71017BA7D8)
struct MemoryOutStream {
    void Init(void* buffer, u64 size, u64 borrowed) __asm__("Fn_71002CAA84");  // 0x71002CAA84
    void Destroy() __asm__("Fn_71002CAF14");                                   // 0x71002CAF14

    COutputStream* AsStream() { return (COutputStream*)mStorage; }

    alignas(8) u8 mStorage[0xA8];
};
