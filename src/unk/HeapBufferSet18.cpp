// Destructor of an object holding 18 heap buffers ({size, data} pairs from 0x00 to 0x118), freed in
// reverse order. Names are guesses.
#include "util/Heap.h"

struct HeapBufferRef {
    u64 mSize;
    void* mData;
};

struct HeapBufferSet18 {
    HeapBufferRef mBuffer00;  // 0x0
    HeapBufferRef mBuffer01;  // 0x10
    HeapBufferRef mBuffer02;  // 0x20
    HeapBufferRef mBuffer03;  // 0x30
    HeapBufferRef mBuffer04;  // 0x40
    HeapBufferRef mBuffer05;  // 0x50
    HeapBufferRef mBuffer06;  // 0x60
    HeapBufferRef mBuffer07;  // 0x70
    HeapBufferRef mBuffer08;  // 0x80
    HeapBufferRef mBuffer09;  // 0x90
    HeapBufferRef mBuffer0A;  // 0xA0
    HeapBufferRef mBuffer0B;  // 0xB0
    HeapBufferRef mBuffer0C;  // 0xC0
    HeapBufferRef mBuffer0D;  // 0xD0
    HeapBufferRef mBuffer0E;  // 0xE0
    HeapBufferRef mBuffer0F;  // 0xF0
    HeapBufferRef mBuffer10;  // 0x100
    HeapBufferRef mBuffer11;  // 0x110
    ~HeapBufferSet18();  // 0x71000420D8
};

// 0x71000420D8
HeapBufferSet18::~HeapBufferSet18() {
    if (mBuffer11.mData)
        HeapFree(mBuffer11.mData);  // cold
    if (mBuffer10.mData)
        HeapFree(mBuffer10.mData);  // cold
    if (mBuffer0F.mData)
        HeapFree(mBuffer0F.mData);  // cold
    if (mBuffer0E.mData)
        HeapFree(mBuffer0E.mData);  // cold
    if (mBuffer0D.mData)
        HeapFree(mBuffer0D.mData);  // cold
    if (mBuffer0C.mData)
        HeapFree(mBuffer0C.mData);  // cold
    if (mBuffer0B.mData)
        HeapFree(mBuffer0B.mData);  // cold
    if (mBuffer0A.mData)
        HeapFree(mBuffer0A.mData);  // cold
    if (mBuffer09.mData)
        HeapFree(mBuffer09.mData);  // cold
    if (mBuffer08.mData)
        HeapFree(mBuffer08.mData);  // cold
    if (mBuffer07.mData)
        HeapFree(mBuffer07.mData);  // cold
    if (mBuffer06.mData)
        HeapFree(mBuffer06.mData);  // cold
    if (mBuffer05.mData)
        HeapFree(mBuffer05.mData);  // cold
    if (mBuffer04.mData)
        HeapFree(mBuffer04.mData);  // cold
    if (mBuffer03.mData)
        HeapFree(mBuffer03.mData);  // cold
    if (mBuffer02.mData)
        HeapFree(mBuffer02.mData);  // cold
    if (mBuffer01.mData)
        HeapFree(mBuffer01.mData);  // cold
    if (mBuffer00.mData)
        HeapFree(mBuffer00.mData);  // cold
}
