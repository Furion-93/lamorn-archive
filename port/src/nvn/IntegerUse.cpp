#include "IntegerUse.h"

#include <algorithm>
#include <array>
#include <cctype>
#include <cstdlib>
#include <string_view>
#include <vector>

namespace port::nvn {
namespace {

bool Ident(char c) { return std::isalnum((unsigned char)c) || c == '_'; }

// Where the statement `reg = ...` in this line has its right side; npos: it is none. Also behind `if (...) `
size_t Assigned(std::string_view line, std::string_view reg) {
    size_t p = line.find_first_not_of(' ');
    if (p == std::string_view::npos) return p;
    if (line.substr(p, 4) == "if (") {
        p = line.find(") ", p);
        if (p == std::string_view::npos) return p;
        p += 2;
    }
    if (line.substr(p, reg.size()) != reg || line.substr(p + reg.size(), 3) != " = ") return std::string_view::npos;
    return p + reg.size() + 3;
}

// How the value reg got in line `at` is used first: 1 as bits, -1 as a number, 0 not at all. A register is declared float or uint
// (Translate.cpp), so the other use of it is the one with U( or F( around it
int FirstUse(const std::vector<std::string_view>& lines, size_t at, std::string_view reg, bool isFloat) {
    for (size_t i = at + 1; i < lines.size(); i++) {
        const size_t set = Assigned(lines[i], reg);
        const std::string_view s = set == std::string_view::npos ? lines[i] : lines[i].substr(set);
        for (size_t p = 0; (p = s.find(reg, p)) != std::string_view::npos; p += reg.size()) {
            if ((p && Ident(s[p - 1])) || (p + reg.size() < s.size() && Ident(s[p + reg.size()]))) continue;
            const bool turned = p >= 2 && s[p - 1] == '(' && (s[p - 2] == 'U' || s[p - 2] == 'F') && (p == 2 || !Ident(s[p - 3]));
            return isFloat ? (turned && s[p - 2] == 'U' ? 1 : -1) : (turned && s[p - 2] == 'F' ? -1 : 1);
        }
        if (set != std::string_view::npos) return 0;
    }
    return 0;
}

struct Uses {
    int bits = 0, numbers = 0;
    void Add(int use) { bits += use > 0, numbers += use < 0; }
    bool Integer() const { return bits && !numbers; }
};

}  // namespace

IntegerUse FindIntegers(const port::shader::Translation& t) {
    IntegerUse all;
    const std::string_view text = t.glsl.str();
    size_t p = text.find("void main()");
    if (!t.ok || p == std::string_view::npos) return all;
    std::vector<std::string_view> lines;
    while (p < text.size()) {
        const size_t end = std::min(text.find('\n', p), text.size());
        const std::string_view line = text.substr(p, end - p);
        const size_t first = line.find_first_not_of(' ');
        if (first != std::string_view::npos && line.substr(first, 2) != "//") lines.push_back(line.substr(0, line.find("//")));
        p = end + 1;
    }
    std::array<Uses, 16> inputs;
    std::vector<Uses> textures(t.textures.size());
    size_t texture = ~(size_t)0;  // the one `t` was read from
    for (size_t i = 0; i < lines.size(); i++) {
        const std::string_view line = lines[i];
        if (const size_t read = line.find("vec4 t = "); read != std::string_view::npos) {
            texture = ~(size_t)0;
            const size_t open = line.find('(', read);
            if (open == std::string_view::npos || open < 10) continue;
            if (line.substr(open - 10, 10) != "texelFetch") continue;  // integers are never filtered
            const std::string_view name = line.substr(open + 1, line.find(',', open) - open - 1);
            for (size_t n = 0; n < t.textures.size(); n++)
                if (t.textures[n].name == name) texture = n;
            continue;
        }
        for (size_t at = 0; (at = line.find("UA(", at)) != std::string_view::npos; at += 3) {
            const std::string_view what = line.substr(at + 3);
            Uses* uses = nullptr;
            if (what.substr(0, 7) == "in_attr" && t.stage == port::shader::Stage::Vertex) {
                const int location = std::atoi(what.data() + 7);  // a '.' follows
                if (location >= 0 && location < 16) uses = &inputs[(size_t)location];
            } else if (what.substr(0, 2) == "t." && texture < textures.size()) {
                uses = &textures[texture];
            }
            if (!uses) continue;
            const bool number = at >= 2 && line.substr(at - 2, 2) == "F(";
            // `r12 = UA(...)` only keeps it: what becomes of r12?
            const size_t start = at - (number ? 2 : 0), equals = line.rfind(" = ", start);
            if (equals != std::string_view::npos && equals + 3 == start) {
                size_t from = equals;
                while (from && Ident(line[from - 1])) from--;
                uses->Add(FirstUse(lines, i, line.substr(from, equals - from), number));
            } else {
                uses->Add(number ? -1 : 1);
            }
        }
    }
    for (size_t i = 0; i < inputs.size(); i++)
        if (inputs[i].Integer()) all.inputs |= 1u << 2 * i;
    for (size_t n = 0; n < textures.size() && n < 64; n++)
        if (textures[n].Integer() && !t.textures[n].shadow) all.textures |= 1ull << n;
    return all;
}

}  // namespace port::nvn
