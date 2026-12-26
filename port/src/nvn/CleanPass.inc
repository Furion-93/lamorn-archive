// Smooth edges and FSR 1, each in textures of its own. Part of NvnGl.cpp, inside gl; uses PassProgram and the others of PicturePass.inc.
struct PassTarget {
    GLuint texture = 0, fbo = 0;
    GLenum format = 0;
    int w = 0, h = 0;
};
bool Prepare(PassTarget& t, GLenum format, int w, int h) {
    if (t.w == w && t.h == h && t.format == format) return true;
    if (t.texture) glf.DeleteTextures(1, &t.texture);
    glf.CreateTextures(GL_TEXTURE_2D, 1, &t.texture);
    glf.TextureStorage2D(t.texture, 1, format, w, h);
    if (!t.fbo) glf.CreateFramebuffers(1, &t.fbo);
    glf.NamedFramebufferTexture(t.fbo, GL_COLOR_ATTACHMENT0, t.texture, 0);
    t.format = format, t.w = w, t.h = h;
    return glf.CheckNamedFramebufferStatus(t.fbo, GL_DRAW_FRAMEBUFFER) == GL_FRAMEBUFFER_COMPLETE;
}
// into `t`: row 0 of what it reads becomes row 0. Read the image with textureLod: texelFetch turns sRGB into linear values, whatever the sampler says
void PassInto(const PassTarget& t, GLuint program, GLuint texture, GLuint second, std::initializer_list<int> values) {
    int at = 0;
    glf.ProgramUniform1i(program, at++, 0);
    for (int v : values) glf.ProgramUniform1i(program, at++, v);
    glf.BindFramebuffer(GL_DRAW_FRAMEBUFFER, t.fbo);
    PassDraw(program, texture, {0, 0, t.w, t.h}, second);
}

// Edge smoothing as SMAA does it (Jimenez et al. 2012, the part for one image without diagonals): find the edges, find for each the shape it
// belongs to and how much of a pixel lies beyond the line that shape stands for, then mix each pixel with its neighbours by that much. The
// original looks the areas up in a texture; here they are computed. Written from the paper's description.
// Of the rectangle x, y, w, h of a texture; the result has only that and stays until the next call. null: not possible
const PassTarget* SmoothEdges(GLuint image, GLenum format, int x, int y, int w, int h) {
    static const char* const kEdges = R"(#version 450
layout(binding = 0) uniform sampler2D image;
layout(location = 1) uniform int uX; layout(location = 2) uniform int uY; layout(location = 3) uniform int uW; layout(location = 4) uniform int uH;
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 color;
float Luma(ivec2 p) { return dot(textureLod(image, (vec2(clamp(p, ivec2(0), ivec2(uW, uH) - 1) + ivec2(uX, uY)) + 0.5) / vec2(textureSize(image, 0)), 0).rgb, vec3(0.2126, 0.7152, 0.0722)); }
void main() {  // red: an edge to the left of the pixel, green: above it (towards row 0)
    ivec2 p = ivec2(pos * vec2(uW, uH));
    float c = Luma(p), l = Luma(p - ivec2(1, 0)), t = Luma(p - ivec2(0, 1));
    vec2 d = abs(vec2(c) - vec2(l, t)), found = step(vec2(0.05), d);
    if (found.x + found.y > 0.0) {  // not beside one twice as strong: the eye only sees that
        vec2 most = max(d, abs(vec2(c) - vec2(Luma(p + ivec2(1, 0)), Luma(p + ivec2(0, 1)))));
        most = max(most, abs(vec2(l, t) - vec2(Luma(p - ivec2(2, 0)), Luma(p - ivec2(0, 2)))));
        found *= step(vec2(max(most.x, most.y)), 2.0 * d);
    }
    color = vec4(found, 0, 1);
})";
    static const char* const kAreas = R"(#version 450
layout(binding = 0) uniform sampler2D edges;
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 color;
const int kFar = 32;
ivec2 size;
vec2 Edge(ivec2 p) { return any(lessThan(p, ivec2(0))) || any(greaterThanEqual(p, size)) ? vec2(0) : texelFetch(edges, p, 0).rg; }
// The edge between p and p - over runs along `along`. x: how much p gets of the pixel beyond it, y: how much that one gets of p
vec2 Areas(ivec2 p, ivec2 along, ivec2 over, vec2 line, vec2 cross) {
    int before = 0, after = 0;
    vec2 a, b;  // edges across the ends: beyond the line, on this side
    for (;; before++) {
        ivec2 q = p - along * before;
        a = vec2(dot(Edge(q - over), cross), dot(Edge(q), cross));
        if (a.x + a.y > 0.5 || before >= kFar || dot(Edge(q - along), line) < 0.5) break;
    }
    for (;; after++) {
        ivec2 q = p + along * (after + 1);
        b = vec2(dot(Edge(q - over), cross), dot(Edge(q), cross));
        if (b.x + b.y > 0.5 || after >= kFar || dot(Edge(q), line) < 0.5) break;
    }
    // the line begins and ends half a pixel beyond (1) or on this side (-1); with edges on both sides it goes against the other end
    float s = a.x - a.y, e = b.x - b.y;
    if (a.x + a.y > 1.5) s = -e;
    else if (b.x + b.y > 1.5) e = -s;
    // An edge across an end that goes on is no step of a slanted line but a corner, of a letter for example: it stays
    ivec2 q = p - along * before, r = p + along * (after + 1);
    if (s > 0.5 ? dot(Edge(q - over * 2), cross) > 0.5 : s < -0.5 && dot(Edge(q + over), cross) > 0.5) s = 0.0;
    if (e > 0.5 ? dot(Edge(r - over * 2), cross) > 0.5 : e < -0.5 && dot(Edge(r + over), cross) > 0.5) e = 0.0;
    // from an end to the middle it comes back to the edge: the area under it over this pixel
    float d = float(before + after + 1), middle = d * 0.5;
    vec2 from = vec2(before, after), to = max(min(from + 1.0, middle), from);
    vec2 area = 0.5 * ((to - from) - (to * to - from * from) / d);
    if (s * e > 0.5) area = mix(sqrt(area * 2.0) * 0.5, area, min(d / 32.0, 1.0));  // a small bump looks better rounder
    return vec2(max(-s, 0.0) * area.x + max(-e, 0.0) * area.y, max(s, 0.0) * area.x + max(e, 0.0) * area.y);
}
void main() {
    size = textureSize(edges, 0);
    ivec2 p = ivec2(pos * vec2(size));
    vec2 e = Edge(p);
    color = vec4(0);
    if (e.g > 0.5) color.rg = Areas(p, ivec2(1, 0), ivec2(0, 1), vec2(0, 1), vec2(1, 0));
    if (e.r > 0.5) color.ba = Areas(p, ivec2(0, 1), ivec2(1, 0), vec2(1, 0), vec2(0, 1));
})";
    static const char* const kMix = R"(#version 450
layout(binding = 0) uniform sampler2D image;
layout(binding = 1) uniform sampler2D areas;
layout(location = 1) uniform int uX; layout(location = 2) uniform int uY; layout(location = 3) uniform int uW; layout(location = 4) uniform int uH;
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 color;
vec4 At(ivec2 p) { return textureLod(image, (vec2(clamp(p, ivec2(0), ivec2(uW, uH) - 1) + ivec2(uX, uY)) + 0.5) / vec2(textureSize(image, 0)), 0); }
vec4 Area(ivec2 p) { return any(greaterThanEqual(p, ivec2(uW, uH))) ? vec4(0) : texelFetch(areas, p, 0); }
void main() {
    ivec2 p = ivec2(pos * vec2(uW, uH));
    vec4 here = Area(p);
    float left = here.b, top = here.r, right = Area(p + ivec2(1, 0)).a, bottom = Area(p + ivec2(0, 1)).g;
    color = At(p);
    if (left + top + right + bottom < 0.002) return;
    bool sides = max(left, right) > max(top, bottom);
    vec2 w = sides ? vec2(left, right) : vec2(top, bottom);
    ivec2 step = sides ? ivec2(1, 0) : ivec2(0, 1);
    vec3 c = color.rgb * color.rgb, a = At(p - step).rgb, b = At(p + step).rgb;  // light adds up, stored values do not
    color.rgb = sqrt(mix(c, (a * a * w.x * w.x + b * b * w.y * w.y) / dot(w, w), dot(w, w) / (w.x + w.y)));
})";
    static GLuint find = 0, measure = 0, blend = 0;
    static bool failed = false;
    static PassTarget edges, areas, out;
    if (failed) return nullptr;
    if (!blend) {
        const char* const problem = "SMAA has no effect";
        failed = !(find = PassProgram(kEdges, problem)) || !(measure = PassProgram(kAreas, problem)) || !(blend = PassProgram(kMix, problem));
        if (failed) return nullptr;
    }
    if (!Prepare(edges, 0x822B /*RG8*/, w, h) || !Prepare(areas, GL_RGBA8, w, h) || !Prepare(out, format, w, h)) return nullptr;
    PassState();
    PassInto(edges, find, image, 0, {x, y, w, h});
    PassInto(areas, measure, edges.texture, 0, {});
    PassInto(out, blend, image, areas.texture, {x, y, w, h});
    return &out;
}

// "Upscaling": the first half of AMD FidelityFX Super Resolution 1 (EASU), which enlarges along the edges it finds. After ffx_fsr1.h,
// Copyright (c) 2021 Advanced Micro Devices, Inc., MIT: licenses/AMD-FSR-MIT.txt. The second half (RCAS) is in PicturePass.inc
const PassTarget* Enlarge(GLuint image, int x, int y, int w, int h, int toW, int toH) {
    static const char* const kFragment = R"(#version 450
layout(binding = 0) uniform sampler2D image;
layout(location = 1) uniform int uX; layout(location = 2) uniform int uY; layout(location = 3) uniform int uW; layout(location = 4) uniform int uH;
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 color;
vec3 At(ivec2 p) { return textureLod(image, (vec2(clamp(p, ivec2(0), ivec2(uW, uH) - 1) + ivec2(uX, uY)) + 0.5) / vec2(textureSize(image, 0)), 0).rgb; }
float Luma(vec3 c) { return c.g + 0.5 * (c.r + c.b); }
vec2 dir = vec2(0);
float len = 0.0;
void Look(float w, float a, float b, float c, float d, float e) {  // a above, b left, c the middle, d right, e below
    vec2 way = vec2(d - b, e - a);
    vec2 most = max(max(abs(vec2(d, e) - c), abs(c - vec2(b, a))), vec2(1.0 / 65536.0));
    vec2 l = clamp(abs(way) / most, 0.0, 1.0);
    dir += way * w;
    len += dot(l, l) * w;
}
vec3 sum = vec3(0);
float weights = 0.0;
void Tap(vec2 off, vec2 stretch, float lobe, vec3 c) {
    vec2 v = vec2(dot(off, dir), dot(off, vec2(-dir.y, dir.x))) * stretch;
    float d = min(dot(v, v), 1.0 / lobe), b = 0.4 * d - 1.0, a = lobe * d - 1.0;  // near Lanczos 2 without sin
    float w = (25.0 / 16.0 * b * b - (25.0 / 16.0 - 1.0)) * a * a;
    sum += c * w, weights += w;
}
void main() {
    vec2 p = pos * vec2(uW, uH) - 0.5, f = fract(p);
    ivec2 i = ivec2(floor(p));
    vec3 b = At(i + ivec2(0, -1)), c = At(i + ivec2(1, -1));
    vec3 e = At(i + ivec2(-1, 0)), g0 = At(i), g = At(i + ivec2(1, 0)), h = At(i + ivec2(2, 0));
    vec3 k0 = At(i + ivec2(-1, 1)), j = At(i + ivec2(0, 1)), k = At(i + ivec2(1, 1)), l = At(i + ivec2(2, 1));
    vec3 n = At(i + ivec2(0, 2)), o = At(i + ivec2(1, 2));
    float F = Luma(g0), G = Luma(g), J = Luma(j), K = Luma(k);
    Look((1.0 - f.x) * (1.0 - f.y), Luma(b), Luma(e), F, G, J);
    Look(f.x * (1.0 - f.y), Luma(c), F, G, Luma(h), K);
    Look((1.0 - f.x) * f.y, F, Luma(k0), J, K, Luma(n));
    Look(f.x * f.y, G, J, K, Luma(l), Luma(o));
    float sq = dot(dir, dir);
    dir = sq < 1.0 / 32768.0 ? vec2(1, 0) : dir / sqrt(sq);
    len = len * 0.5;
    len *= len;
    vec2 stretch = vec2(1.0 + (1.0 / max(abs(dir.x), abs(dir.y)) - 1.0) * len, 1.0 - 0.5 * len);
    float lobe = 0.5 + (0.25 - 0.04 - 0.5) * len;
    Tap(vec2(0, -1) - f, stretch, lobe, b), Tap(vec2(1, -1) - f, stretch, lobe, c);
    Tap(vec2(-1, 0) - f, stretch, lobe, e), Tap(-f, stretch, lobe, g0), Tap(vec2(1, 0) - f, stretch, lobe, g), Tap(vec2(2, 0) - f, stretch, lobe, h);
    Tap(vec2(-1, 1) - f, stretch, lobe, k0), Tap(vec2(0, 1) - f, stretch, lobe, j), Tap(vec2(1, 1) - f, stretch, lobe, k), Tap(vec2(2, 1) - f, stretch, lobe, l);
    Tap(vec2(0, 2) - f, stretch, lobe, n), Tap(vec2(1, 2) - f, stretch, lobe, o);
    color = vec4(clamp(sum / weights, min(min(g0, g), min(j, k)), max(max(g0, g), max(j, k))), 1);  // no rings
})";
    static GLuint program = 0;
    static bool failed = false;
    static PassTarget out;
    if (failed || (!program && (failed = !(program = PassProgram(kFragment, "FSR has no effect")))) || !Prepare(out, GL_RGBA8, toW, toH)) return nullptr;
    PassState();
    PassInto(out, program, image, 0, {x, y, w, h});
    return &out;
}

// Edge smoothing of the scene alone, before the displays of the helmet are drawn over it: their letters stay as they are (nvn_port.h: SmoothScene)
bool gSceneSmooth = false;  // of the image being made; Present does it for those without displays
void SmoothTheScene(GpuState& g) {
    if (gSceneSmooth || !gScreenDraws /* the picture of before */ || port::settings::Value(port::settings::Smoothing) != 2) return;
    BindTargets(g);
    GlTexture* const t = gBoundTargets.empty() || !g.targets.numColors ? nullptr : gBoundTargets[0];
    if (!t || t->target != GL_TEXTURE_2D || gBoundLevels[0] != 0 || !glr.CopyImageSubData || !(g.viewportsSet & 1)) return;
    if (t->format.internal != GL_RGBA8 && t->format.internal != 0x8C43 /*SRGB8_ALPHA8*/) return;
    const float* const v = g.viewports[0];
    const int x = std::clamp((int)v[0], 0, t->desc.width), y = std::clamp((int)v[1], 0, t->desc.height);
    const int w = std::clamp((int)v[2], 0, t->desc.width - x), h = std::clamp((int)v[3], 0, t->desc.height - y);
    if (w <= 0 || h <= 0) return;
    InvalidateState();
    glf.Disable(GL_SCISSOR_TEST);
    glf.Disable(GL_FRAMEBUFFER_SRGB);
    if (const PassTarget* s = SmoothEdges(t->id, t->format.internal, x, y, w, h)) {
        glf.CopyImageSubData(s->texture, GL_TEXTURE_2D, 0, 0, 0, 0, t->id, GL_TEXTURE_2D, 0, x, y, 0, w, h, 1);
        gSceneSmooth = true;
        GpuWrote(*t);
    }
    glf.Enable(GL_FRAMEBUFFER_SRGB);
}
