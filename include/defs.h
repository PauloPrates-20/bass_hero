#pragma once

inline constexpr const int wWidth = 640;
inline constexpr const int wHeight = 640;
inline constexpr const char *wTitle = "BASS HERO";

inline constexpr const int lines = 4;
inline constexpr float noteWidth = (float)wWidth/lines;
inline constexpr float pixelsPerBeat = noteWidth*2;

enum BassString {
    STRING_E,
    STRING_A,
    STRING_D,
    STRING_G,
    STRING_COUNT,
};