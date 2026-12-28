// Creates an nn movie::Extractor on the heap and hands it out as an owning pointer. Names are guesses.
#include "memory/Alloc.h"

namespace movie {
enum ContainerType : int {};
enum CacheSize : int {};
class Extractor {
public:
    Extractor(ContainerType type, CacheSize cache);  // SDK
    u8 mData[0x10];
};
}  // namespace movie

// owning pointer returned through memory
struct ExtractorPtr {
    movie::Extractor* mPtr;
    explicit ExtractorPtr(movie::Extractor* p) : mPtr(p) {}
    ExtractorPtr(const ExtractorPtr& o) : mPtr(o.mPtr) {}
};

ExtractorPtr MakeExtractor(const movie::ContainerType& type, const movie::CacheSize& cache)
    __asm__("_Z19MakeExtractor96A9A0RKN5movie13ContainerTypeERKNS_9CacheSizeE");  // 0x710096A9A0

// 0x710096A9A0
ExtractorPtr MakeExtractor(const movie::ContainerType& type, const movie::CacheSize& cache) {
    return ExtractorPtr(new ("NA(0)", nullptr) movie::Extractor(type, cache));
}
