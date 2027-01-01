// Not in MaxwellShader.h: a change there makes the translations on every player's disk void (port/CMakeLists.txt, TRANSLATOR_SOURCES).
#pragma once
#include <atomic>
#include <cstddef>
#include <cstdint>
#include <memory>
#include <string>
#include <utility>

namespace port::shader {

// A text that its copies share: the translation cache and every program object of the game with the same shader have it, 20 to 60 KB each
class SharedText {
public:
    SharedText& operator=(std::string s) {
        mText = std::make_shared<const Held>(std::move(s));
        return *this;
    }
    const std::string& str() const {
        static const std::string none;
        return mText ? mText->text : none;
    }
    operator const std::string&() const { return str(); }
    const char* data() const { return str().data(); }
    const char* c_str() const { return str().c_str(); }
    size_t size() const { return str().size(); }
    bool empty() const { return str().empty(); }
    template <typename... A>
    size_t find(const A&... a) const { return str().find(a...); }
    std::string substr(size_t at, size_t n = std::string::npos) const { return str().substr(at, n); }
    uint64_t Hash() const {  // FNV-1a, made once for all copies
        uint64_t h = mText ? mText->hash.load(std::memory_order_relaxed) : 0;
        if (h) return h;
        h = 0xCBF29CE484222325ull;
        for (const char c : str()) h = (h ^ (uint8_t)c) * 0x100000001B3ull;
        if (mText) mText->hash.store(h, std::memory_order_relaxed);
        return h;
    }

private:
    struct Held {
        explicit Held(std::string s) : text(std::move(s)) {}
        const std::string text;
        mutable std::atomic<uint64_t> hash{0};  // 0: not made yet
    };
    std::shared_ptr<const Held> mText;
};

}  // namespace port::shader
