// Appending one engine String to another: makes the own buffer unique with room for both (capacity
// starting at 8 and doubling), then copies the other's characters behind it. Names are guesses.
#include "util/String.h"
#include "util/Heap.h"

void* operator new[](size_t size, const char* tag, void* heap);

String& AppendString(String& self, const String& other) __asm__("_Z18AppendString4BA644R6StringRKS_");  // 0x71004BA644

// m: with the `// cold` on the copy loop only the final add differs: the original adds the lengths with
// the other register first (add x8, x8, x9). No order of the source operands or temporaries gives that.
// 0x71004BA644
String& AppendString(String& self, const String& other) {  // hot
    size_t need = self.mLength + other.mLength + 1;
    StringBuffer* old = self.mBuffer;
    if (!old || old->refCount != 1 || *(size_t*)old < need) {
        size_t cap = need;  // cold
        if (old && *(size_t*)old < need) {  // cold
            cap = *(size_t*)old > 8 ? *(size_t*)old : 8;  // cold
#pragma nounroll
            while (cap < need)  // cold
                cap *= 2;  // cold
        }  // cold
        u64* buf = (u64*)operator new[](cap + 0x10, "NA(0)", nullptr);  // cold
        char* data = (char*)(buf + 2);  // cold
        buf[0] = cap;  // cold
        ((StringBuffer*)buf)->refCount = 1;  // cold
        const char* src = self.mData;  // cold
        char* dst = data;  // cold
#pragma nounroll
        for (size_t i = self.mLength; i != 0; i--)  // count 100  // cold
            *dst++ = *src++;  // count 100
        data[self.mLength] = 0;  // count 10
        if (self.mBuffer &&  // cold
            __atomic_sub_fetch(&self.mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // cold
            HeapFree(self.mBuffer);  // cold
        self.mData = data;  // count 10
        self.mBuffer = (StringBuffer*)buf;  // count 10
    }
    char* dst = (char*)self.mData + self.mLength;
    const char* src = other.mData;
#pragma nounroll
    for (size_t i = other.mLength; i != 0; i--)
        *dst++ = *src++;
    self.mLength = other.mLength + self.mLength;
    ((char*)self.mData)[self.mLength] = 0;
    return self;
}
