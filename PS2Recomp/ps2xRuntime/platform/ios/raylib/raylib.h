#pragma once

// Minimal subset of the raylib 5.5 API used by the Celosia runtime,
// implemented natively for iOS ARM64 on Metal, AudioToolbox, GameController,
// CoreMotion, and ImageIO (platform/ios/raylib/raylib_ios.mm).

#include <cstdint>

typedef struct Vector2
{
    float x, y;
} Vector2;

typedef struct Rectangle
{
    float x, y, width, height;
} Rectangle;

typedef struct Color
{
    unsigned char r, g, b, a;
} Color;

typedef struct Image
{
    void *data;
    int width;
    int height;
    int mipmaps;
    int format;
} Image;

typedef struct Texture
{
    unsigned int id;
    int width;
    int height;
    int mipmaps;
    int format;
} Texture;
typedef Texture Texture2D;

typedef struct AudioStream
{
    void *buffer;
    void *processor;
    unsigned int sampleRate;
    unsigned int sampleSize;
    unsigned int channels;
} AudioStream;

typedef struct Wave
{
    unsigned int frameCount;
    unsigned int sampleRate;
    unsigned int sampleSize;
    unsigned int channels;
    void *data;
} Wave;

typedef struct Sound
{
    AudioStream stream;
    unsigned int frameCount;
} Sound;

typedef void (*AudioCallback)(void *bufferData, unsigned int frames);

#define CLITERAL(type) type
#define WHITE CLITERAL(Color){255, 255, 255, 255}
#define BLACK CLITERAL(Color){0, 0, 0, 255}
#define BLANK CLITERAL(Color){0, 0, 0, 0}
#define MAGENTA CLITERAL(Color){255, 0, 255, 255}
#define GREEN CLITERAL(Color){0, 228, 48, 255}
#define RED CLITERAL(Color){230, 41, 55, 255}

enum
{
    FLAG_VSYNC_HINT = 0x00000040,
    FLAG_WINDOW_RESIZABLE = 0x00000004,
    FLAG_WINDOW_HIDDEN = 0x00000080,
};

enum
{
    PIXELFORMAT_UNCOMPRESSED_R8G8B8A8 = 7,
};

enum
{
    TEXTURE_FILTER_POINT = 0,
    TEXTURE_FILTER_BILINEAR = 1,
};

enum KeyboardKey
{
    KEY_NULL = 0,
    KEY_ONE = 49,
    KEY_THREE = 51,
    KEY_A = 65,
    KEY_C = 67,
    KEY_D = 68,
    KEY_E = 69,
    KEY_H = 72,
    KEY_I = 73,
    KEY_J = 74,
    KEY_K = 75,
    KEY_L = 76,
    KEY_M = 77,
    KEY_O = 79,
    KEY_Q = 81,
    KEY_S = 83,
    KEY_U = 85,
    KEY_V = 86,
    KEY_W = 87,
    KEY_X = 88,
    KEY_Y = 89,
    KEY_Z = 90,
    KEY_ENTER = 257,
    KEY_BACKSPACE = 259,
    KEY_RIGHT = 262,
    KEY_LEFT = 263,
    KEY_DOWN = 264,
    KEY_UP = 265,
    KEY_F1 = 290,
    KEY_F8 = 297,
    KEY_F9 = 298,
    KEY_F10 = 299,
    KEY_F12 = 301,
    KEY_LEFT_CONTROL = 341,
    KEY_RIGHT_SHIFT = 344,
    KEY_RIGHT_CONTROL = 345,
};

enum GamepadButton
{
    GAMEPAD_BUTTON_UNKNOWN = 0,
    GAMEPAD_BUTTON_LEFT_FACE_UP,
    GAMEPAD_BUTTON_LEFT_FACE_RIGHT,
    GAMEPAD_BUTTON_LEFT_FACE_DOWN,
    GAMEPAD_BUTTON_LEFT_FACE_LEFT,
    GAMEPAD_BUTTON_RIGHT_FACE_UP,
    GAMEPAD_BUTTON_RIGHT_FACE_RIGHT,
    GAMEPAD_BUTTON_RIGHT_FACE_DOWN,
    GAMEPAD_BUTTON_RIGHT_FACE_LEFT,
    GAMEPAD_BUTTON_LEFT_TRIGGER_1,
    GAMEPAD_BUTTON_LEFT_TRIGGER_2,
    GAMEPAD_BUTTON_RIGHT_TRIGGER_1,
    GAMEPAD_BUTTON_RIGHT_TRIGGER_2,
    GAMEPAD_BUTTON_MIDDLE_LEFT,
    GAMEPAD_BUTTON_MIDDLE,
    GAMEPAD_BUTTON_MIDDLE_RIGHT,
    GAMEPAD_BUTTON_LEFT_THUMB,
    GAMEPAD_BUTTON_RIGHT_THUMB,
};

enum GamepadAxis
{
    GAMEPAD_AXIS_LEFT_X = 0,
    GAMEPAD_AXIS_LEFT_Y = 1,
    GAMEPAD_AXIS_RIGHT_X = 2,
    GAMEPAD_AXIS_RIGHT_Y = 3,
    GAMEPAD_AXIS_LEFT_TRIGGER = 4,
    GAMEPAD_AXIS_RIGHT_TRIGGER = 5,
};

// Window and drawing
void InitWindow(int width, int height, const char *title);
void CloseWindow(void);
bool WindowShouldClose(void);
bool IsWindowReady(void);
void *GetWindowHandle(void);
void SetConfigFlags(unsigned int flags);
void SetTargetFPS(int fps);
int GetFPS(void);
double GetTime(void);
int GetScreenWidth(void);
int GetScreenHeight(void);
void BeginDrawing(void);
void PollInputEvents(void);
void EndDrawing(void);
void ClearBackground(Color color);
void DrawTexturePro(Texture2D texture, Rectangle source, Rectangle dest, Vector2 origin, float rotation, Color tint);
void DrawRectangle(int posX, int posY, int width, int height, Color color);
void DrawText(const char *text, int posX, int posY, int fontSize, Color color);
int MeasureText(const char *text, int fontSize);

// Images and textures (RGBA8)
Image GenImageColor(int width, int height, Color color);
Image LoadImage(const char *fileName);
void ImageFormat(Image *image, int newFormat);
void ImageCrop(Image *image, Rectangle crop);
void UnloadImage(Image image);
bool ExportImage(Image image, const char *fileName);
Texture2D LoadTextureFromImage(Image image);
Image LoadImageFromTexture(Texture2D texture);
void UpdateTexture(Texture2D texture, const void *pixels);
void UnloadTexture(Texture2D texture);
void SetTextureFilter(Texture2D texture, int filter);

// File helpers
bool FileExists(const char *fileName);
char *LoadFileText(const char *fileName);
void UnloadFileText(char *text);

// Input
bool IsKeyDown(int key);
bool IsKeyPressed(int key);
bool IsGamepadAvailable(int gamepad);
bool IsGamepadButtonDown(int gamepad, int button);
int SetGamepadMappings(const char *mappings);
void SetRearTouchTriggers(bool on);
unsigned GetTouchZones(bool front);
bool GetMotionRates(bool on, float *yaw, float *pitch);
float GetGamepadAxisMovement(int gamepad, int axis);

// Audio
void InitAudioDevice(void);
void CloseAudioDevice(void);
bool IsAudioDeviceReady(void);
void SetAudioStreamBufferSizeDefault(int size);
AudioStream LoadAudioStream(unsigned int sampleRate, unsigned int sampleSize, unsigned int channels);
void SetAudioStreamCallback(AudioStream stream, AudioCallback callback);
void PlayAudioStream(AudioStream stream);
