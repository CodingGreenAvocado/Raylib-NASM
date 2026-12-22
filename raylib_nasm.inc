; NASM (win32) declarations for raylib 6.0, converted from ASMRay raylib.inc
%ifndef RAYLIB_NASM_INC
%define RAYLIB_NASM_INC

; constants
%define RAYLIB_VERSION_MAJOR 6
%define RAYLIB_VERSION_MINOR 0
%define RAYLIB_VERSION_PATCH 0
%define RAYLIB_VERSION "6.0"
%define DEG2RAD 0.017453292519943295
%define RAD2DEG 57.29577951308232
%define FLAG_VSYNC_HINT 0x00000040
%define FLAG_FULLSCREEN_MODE 0x00000002
%define FLAG_WINDOW_RESIZABLE 0x00000004
%define FLAG_WINDOW_UNDECORATED 0x00000008
%define FLAG_WINDOW_HIDDEN 0x00000080
%define FLAG_WINDOW_MINIMIZED 0x00000200
%define FLAG_WINDOW_MAXIMIZED 0x00000400
%define FLAG_WINDOW_UNFOCUSED 0x00000800
%define FLAG_WINDOW_TOPMOST 0x00001000
%define FLAG_WINDOW_ALWAYS_RUN 0x00000100
%define FLAG_WINDOW_TRANSPARENT 0x00000010
%define FLAG_WINDOW_HIGHDPI 0x00002000
%define FLAG_WINDOW_MOUSE_PASSTHROUGH 0x00004000
%define FLAG_BORDERLESS_WINDOWED_MODE 0x00008000
%define FLAG_MSAA_4X_HINT 0x00000020
%define FLAG_INTERLACED_HINT 0x00010000
%define LOG_ALL 0
%define LOG_TRACE 1
%define LOG_DEBUG 2
%define LOG_INFO 3
%define LOG_WARNING 4
%define LOG_ERROR 5
%define LOG_FATAL 6
%define LOG_NONE 7
%define KEY_NULL 0
%define KEY_APOSTROPHE 39
%define KEY_COMMA 44
%define KEY_MINUS 45
%define KEY_PERIOD 46
%define KEY_SLASH 47
%define KEY_ZERO 48
%define KEY_ONE 49
%define KEY_TWO 50
%define KEY_THREE 51
%define KEY_FOUR 52
%define KEY_FIVE 53
%define KEY_SIX 54
%define KEY_SEVEN 55
%define KEY_EIGHT 56
%define KEY_NINE 57
%define KEY_SEMICOLON 59
%define KEY_EQUAL 61
%define KEY_A 65
%define KEY_B 66
%define KEY_C 67
%define KEY_D 68
%define KEY_E 69
%define KEY_F 70
%define KEY_G 71
%define KEY_H 72
%define KEY_I 73
%define KEY_J 74
%define KEY_K 75
%define KEY_L 76
%define KEY_M 77
%define KEY_N 78
%define KEY_O 79
%define KEY_P 80
%define KEY_Q 81
%define KEY_R 82
%define KEY_S 83
%define KEY_T 84
%define KEY_U 85
%define KEY_V 86
%define KEY_W 87
%define KEY_X 88
%define KEY_Y 89
%define KEY_Z 90
%define KEY_LEFT_BRACKET 91
%define KEY_BACKSLASH 92
%define KEY_RIGHT_BRACKET 93
%define KEY_GRAVE 96
%define KEY_SPACE 32
%define KEY_ESCAPE 256
%define KEY_ENTER 257
%define KEY_TAB 258
%define KEY_BACKSPACE 259
%define KEY_INSERT 260
%define KEY_DELETE 261
%define KEY_RIGHT 262
%define KEY_LEFT 263
%define KEY_DOWN 264
%define KEY_UP 265
%define KEY_PAGE_UP 266
%define KEY_PAGE_DOWN 267
%define KEY_HOME 268
%define KEY_END 269
%define KEY_CAPS_LOCK 280
%define KEY_SCROLL_LOCK 281
%define KEY_NUM_LOCK 282
%define KEY_PRINT_SCREEN 283
%define KEY_PAUSE 284
%define KEY_F1 290
%define KEY_F2 291
%define KEY_F3 292
%define KEY_F4 293
%define KEY_F5 294
%define KEY_F6 295
%define KEY_F7 296
%define KEY_F8 297
%define KEY_F9 298
%define KEY_F10 299
%define KEY_F11 300
%define KEY_F12 301
%define KEY_LEFT_SHIFT 340
%define KEY_LEFT_CONTROL 341
%define KEY_LEFT_ALT 342
%define KEY_LEFT_SUPER 343
%define KEY_RIGHT_SHIFT 344
%define KEY_RIGHT_CONTROL 345
%define KEY_RIGHT_ALT 346
%define KEY_RIGHT_SUPER 347
%define KEY_KB_MENU 348
%define KEY_KP_0 320
%define KEY_KP_1 321
%define KEY_KP_2 322
%define KEY_KP_3 323
%define KEY_KP_4 324
%define KEY_KP_5 325
%define KEY_KP_6 326
%define KEY_KP_7 327
%define KEY_KP_8 328
%define KEY_KP_9 329
%define KEY_KP_DECIMAL 330
%define KEY_KP_DIVIDE 331
%define KEY_KP_MULTIPLY 332
%define KEY_KP_SUBTRACT 333
%define KEY_KP_ADD 334
%define KEY_KP_ENTER 335
%define KEY_KP_EQUAL 336
%define KEY_BACK 4
%define KEY_MENU 5
%define KEY_VOLUME_UP 24
%define KEY_VOLUME_DOWN 25
%define MOUSE_BUTTON_LEFT 0
%define MOUSE_BUTTON_RIGHT 1
%define MOUSE_BUTTON_MIDDLE 2
%define MOUSE_BUTTON_SIDE 3
%define MOUSE_BUTTON_EXTRA 4
%define MOUSE_BUTTON_FORWARD 5
%define MOUSE_BUTTON_BACK 6
%define MOUSE_CURSOR_DEFAULT 0
%define MOUSE_CURSOR_ARROW 1
%define MOUSE_CURSOR_IBEAM 2
%define MOUSE_CURSOR_CROSSHAIR 3
%define MOUSE_CURSOR_POINTING_HAND 4
%define MOUSE_CURSOR_RESIZE_EW 5
%define MOUSE_CURSOR_RESIZE_NS 6
%define MOUSE_CURSOR_RESIZE_NWSE 7
%define MOUSE_CURSOR_RESIZE_NESW 8
%define MOUSE_CURSOR_RESIZE_ALL 9
%define MOUSE_CURSOR_NOT_ALLOWED 10
%define GAMEPAD_BUTTON_UNKNOWN 0
%define GAMEPAD_BUTTON_LEFT_FACE_UP 1
%define GAMEPAD_BUTTON_LEFT_FACE_RIGHT 2
%define GAMEPAD_BUTTON_LEFT_FACE_DOWN 3
%define GAMEPAD_BUTTON_LEFT_FACE_LEFT 4
%define GAMEPAD_BUTTON_RIGHT_FACE_UP 5
%define GAMEPAD_BUTTON_RIGHT_FACE_RIGHT 6
%define GAMEPAD_BUTTON_RIGHT_FACE_DOWN 7
%define GAMEPAD_BUTTON_RIGHT_FACE_LEFT 8
%define GAMEPAD_BUTTON_LEFT_TRIGGER_1 9
%define GAMEPAD_BUTTON_LEFT_TRIGGER_2 10
%define GAMEPAD_BUTTON_RIGHT_TRIGGER_1 11
%define GAMEPAD_BUTTON_RIGHT_TRIGGER_2 12
%define GAMEPAD_BUTTON_MIDDLE_LEFT 13
%define GAMEPAD_BUTTON_MIDDLE 14
%define GAMEPAD_BUTTON_MIDDLE_RIGHT 15
%define GAMEPAD_BUTTON_LEFT_THUMB 16
%define GAMEPAD_BUTTON_RIGHT_THUMB 17
%define GAMEPAD_AXIS_LEFT_X 0
%define GAMEPAD_AXIS_LEFT_Y 1
%define GAMEPAD_AXIS_RIGHT_X 2
%define GAMEPAD_AXIS_RIGHT_Y 3
%define GAMEPAD_AXIS_LEFT_TRIGGER 4
%define GAMEPAD_AXIS_RIGHT_TRIGGER 5
%define MATERIAL_MAP_ALBEDO 0
%define MATERIAL_MAP_METALNESS 1
%define MATERIAL_MAP_NORMAL 2
%define MATERIAL_MAP_ROUGHNESS 3
%define MATERIAL_MAP_OCCLUSION 4
%define MATERIAL_MAP_EMISSION 5
%define MATERIAL_MAP_HEIGHT 6
%define MATERIAL_MAP_CUBEMAP 7
%define MATERIAL_MAP_IRRADIANCE 8
%define MATERIAL_MAP_PREFILTER 9
%define MATERIAL_MAP_BRDF 10
%define SHADER_LOC_VERTEX_POSITION 0
%define SHADER_LOC_VERTEX_TEXCOORD01 1
%define SHADER_LOC_VERTEX_TEXCOORD02 2
%define SHADER_LOC_VERTEX_NORMAL 3
%define SHADER_LOC_VERTEX_TANGENT 4
%define SHADER_LOC_VERTEX_COLOR 5
%define SHADER_LOC_MATRIX_MVP 6
%define SHADER_LOC_MATRIX_VIEW 7
%define SHADER_LOC_MATRIX_PROJECTION 8
%define SHADER_LOC_MATRIX_MODEL 9
%define SHADER_LOC_MATRIX_NORMAL 10
%define SHADER_LOC_VECTOR_VIEW 11
%define SHADER_LOC_COLOR_DIFFUSE 12
%define SHADER_LOC_COLOR_SPECULAR 13
%define SHADER_LOC_COLOR_AMBIENT 14
%define SHADER_LOC_MAP_ALBEDO 15
%define SHADER_LOC_MAP_METALNESS 16
%define SHADER_LOC_MAP_NORMAL 17
%define SHADER_LOC_MAP_ROUGHNESS 18
%define SHADER_LOC_MAP_OCCLUSION 19
%define SHADER_LOC_MAP_EMISSION 20
%define SHADER_LOC_MAP_HEIGHT 21
%define SHADER_LOC_MAP_CUBEMAP 22
%define SHADER_LOC_MAP_IRRADIANCE 23
%define SHADER_LOC_MAP_PREFILTER 24
%define SHADER_LOC_MAP_BRDF 25
%define SHADER_LOC_VERTEX_BONEIDS 26
%define SHADER_LOC_VERTEX_BONEWEIGHTS 27
%define SHADER_LOC_MATRIX_BONETRANSFORMS 28
%define SHADER_LOC_VERTEX_INSTANCETRANSFORM 29
%define SHADER_UNIFORM_FLOAT 0
%define SHADER_UNIFORM_VEC2 1
%define SHADER_UNIFORM_VEC3 2
%define SHADER_UNIFORM_VEC4 3
%define SHADER_UNIFORM_INT 4
%define SHADER_UNIFORM_IVEC2 5
%define SHADER_UNIFORM_IVEC3 6
%define SHADER_UNIFORM_IVEC4 7
%define SHADER_UNIFORM_UINT 8
%define SHADER_UNIFORM_UIVEC2 9
%define SHADER_UNIFORM_UIVEC3 10
%define SHADER_UNIFORM_UIVEC4 11
%define SHADER_UNIFORM_SAMPLER2D 12
%define SHADER_ATTRIB_FLOAT 0
%define SHADER_ATTRIB_VEC2 1
%define SHADER_ATTRIB_VEC3 2
%define SHADER_ATTRIB_VEC4 3
%define PIXELFORMAT_UNCOMPRESSED_GRAYSCALE 1
%define PIXELFORMAT_UNCOMPRESSED_GRAY_ALPHA 2
%define PIXELFORMAT_UNCOMPRESSED_R5G6B5 3
%define PIXELFORMAT_UNCOMPRESSED_R8G8B8 4
%define PIXELFORMAT_UNCOMPRESSED_R5G5B5A1 5
%define PIXELFORMAT_UNCOMPRESSED_R4G4B4A4 6
%define PIXELFORMAT_UNCOMPRESSED_R8G8B8A8 7
%define PIXELFORMAT_UNCOMPRESSED_R32 8
%define PIXELFORMAT_UNCOMPRESSED_R32G32B32 9
%define PIXELFORMAT_UNCOMPRESSED_R32G32B32A32 10
%define PIXELFORMAT_UNCOMPRESSED_R16 11
%define PIXELFORMAT_UNCOMPRESSED_R16G16B16 12
%define PIXELFORMAT_UNCOMPRESSED_R16G16B16A16 13
%define PIXELFORMAT_COMPRESSED_DXT1_RGB 14
%define PIXELFORMAT_COMPRESSED_DXT1_RGBA 15
%define PIXELFORMAT_COMPRESSED_DXT3_RGBA 16
%define PIXELFORMAT_COMPRESSED_DXT5_RGBA 17
%define PIXELFORMAT_COMPRESSED_ETC1_RGB 18
%define PIXELFORMAT_COMPRESSED_ETC2_RGB 19
%define PIXELFORMAT_COMPRESSED_ETC2_EAC_RGBA 20
%define PIXELFORMAT_COMPRESSED_PVRT_RGB 21
%define PIXELFORMAT_COMPRESSED_PVRT_RGBA 22
%define PIXELFORMAT_COMPRESSED_ASTC_4x4_RGBA 23
%define PIXELFORMAT_COMPRESSED_ASTC_8x8_RGBA 24
%define TEXTURE_FILTER_POINT 0
%define TEXTURE_FILTER_BILINEAR 1
%define TEXTURE_FILTER_TRILINEAR 2
%define TEXTURE_FILTER_ANISOTROPIC_4X 3
%define TEXTURE_FILTER_ANISOTROPIC_8X 4
%define TEXTURE_FILTER_ANISOTROPIC_16X 5
%define TEXTURE_WRAP_REPEAT 0
%define TEXTURE_WRAP_CLAMP 1
%define TEXTURE_WRAP_MIRROR_REPEAT 2
%define TEXTURE_WRAP_MIRROR_CLAMP 3
%define CUBEMAP_LAYOUT_AUTO_DETECT 0
%define CUBEMAP_LAYOUT_LINE_VERTICAL 1
%define CUBEMAP_LAYOUT_LINE_HORIZONTAL 2
%define CUBEMAP_LAYOUT_CROSS_THREE_BY_FOUR 3
%define CUBEMAP_LAYOUT_CROSS_FOUR_BY_THREE 4
%define FONT_DEFAULT 0
%define FONT_BITMAP 1
%define FONT_SDF 2
%define BLEND_ALPHA 0
%define BLEND_ADDITIVE 1
%define BLEND_MULTIPLIED 2
%define BLEND_ADD_COLORS 3
%define BLEND_SUBTRACT_COLORS 4
%define BLEND_ALPHA_PREMULTIPLY 5
%define BLEND_CUSTOM 6
%define BLEND_CUSTOM_SEPARATE 7
%define GESTURE_NONE 0
%define GESTURE_TAP 1
%define GESTURE_DOUBLETAP 2
%define GESTURE_HOLD 4
%define GESTURE_DRAG 8
%define GESTURE_SWIPE_RIGHT 16
%define GESTURE_SWIPE_LEFT 32
%define GESTURE_SWIPE_UP 64
%define GESTURE_SWIPE_DOWN 128
%define GESTURE_PINCH_IN 256
%define GESTURE_PINCH_OUT 512
%define CAMERA_CUSTOM 0
%define CAMERA_FREE 1
%define CAMERA_ORBITAL 2
%define CAMERA_FIRST_PERSON 3
%define CAMERA_THIRD_PERSON 4
%define CAMERA_PERSPECTIVE 0
%define CAMERA_ORTHOGRAPHIC 1
%define NPATCH_NINE_PATCH 0
%define NPATCH_THREE_PATCH_VERTICAL 1
%define NPATCH_THREE_PATCH_HORIZONTAL 2

; colors, packed as 0xAABBGGRR
%define LIGHTGRAY 0xFFC8C8C8
%define GRAY 0xFF828282
%define DARKGRAY 0xFF505050
%define YELLOW 0xFF00F9FD
%define GOLD 0xFF00CBFF
%define ORANGE 0xFF00A1FF
%define PINK 0xFFC26DFF
%define RED 0xFF3729E6
%define MAROON 0xFF3721BE
%define GREEN 0xFF30E400
%define LIME 0xFF2F9E00
%define DARKGREEN 0xFF2C7500
%define SKYBLUE 0xFFFFBF66
%define BLUE 0xFFF17900
%define DARKBLUE 0xFFAC5200
%define PURPLE 0xFFFF7AC8
%define VIOLET 0xFFBE3C87
%define DARKPURPLE 0xFF7E1F70
%define BEIGE 0xFF83B0D3
%define BROWN 0xFF4F6A7F
%define DARKBROWN 0xFF2F3F4C
%define WHITE 0xFFFFFFFF
%define BLACK 0xFF000000
%define BLANK 0x00000000
%define MAGENTA 0xFFFF00FF
%define RAYWHITE 0xFFF5F5F5

; structures
struc Vector2
    .x: resd 1
    .y: resd 1
endstruc

struc Vector3
    .x: resd 1
    .y: resd 1
    .z: resd 1
endstruc

struc Vector4
    .x: resd 1
    .y: resd 1
    .z: resd 1
    .w: resd 1
endstruc

struc Matrix
    .m0: resd 1
    .m4: resd 1
    .m8: resd 1
    .m12: resd 1
    .m1: resd 1
    .m5: resd 1
    .m9: resd 1
    .m13: resd 1
    .m2: resd 1
    .m6: resd 1
    .m10: resd 1
    .m14: resd 1
    .m3: resd 1
    .m7: resd 1
    .m11: resd 1
    .m15: resd 1
endstruc

struc Image
    .data: resd 1
    .width: resd 1
    .height: resd 1
    .mipmaps: resd 1
    .format: resd 1
endstruc

struc Rectangle
    .x: resd 1
    .y: resd 1
    .width: resd 1
    .height: resd 1
endstruc

struc Texture
    .id: resd 1
    .width: resd 1
    .height: resd 1
    .mipmaps: resd 1
    .format: resd 1
endstruc

struc Texture2D
    .id: resd 1
    .width: resd 1
    .height: resd 1
    .mipmaps: resd 1
    .format: resd 1
endstruc

struc RenderTexture
    .id: resd 1
    .texture: resb Texture_size
    .depth: resb Texture_size
endstruc

struc NPatchInfo
    .source: resb Rectangle_size
    .left: resd 1
    .top: resd 1
    .right: resd 1
    .bottom: resd 1
    .layout: resd 1
endstruc

struc GlyphInfo
    .value: resd 1
    .offsetX: resd 1
    .offsetY: resd 1
    .advanceX: resd 1
    .image: resb Image_size
endstruc

struc Font
    .baseSize: resd 1
    .glyphCount: resd 1
    .glyphPadding: resd 1
    .texture: resb Texture2D_size
    .recs: resd 1
    .glyphs: resd 1
endstruc

struc Camera2D
    .offset: resb Vector2_size
    .target: resb Vector2_size
    .rotation: resd 1
    .zoom: resd 1
endstruc

struc Camera3D
    .position: resb Vector3_size
    .target: resb Vector3_size
    .up: resb Vector3_size
    .fovy: resd 1
    .projection: resd 1
endstruc

struc Mesh
    .vertexCount: resd 1
    .triangleCount: resd 1
    .vertices: resd 1
    .texcoords: resd 1
    .texcoords2: resd 1
    .normals: resd 1
    .tangents: resd 1
    .colors: resd 1
    .indices: resd 1
    .boneCount: resd 1
    .boneIndices: resd 1
    .boneWeights: resd 1
    .animVertices: resd 1
    .animNormals: resd 1
    .vaoId: resd 1
    .vboId: resd 1
endstruc

struc Shader
    .id: resd 1
    .locs: resd 1
endstruc

struc Material
    .shader: resb Shader_size
    .maps: resd 1
    .params: resd 4
endstruc

struc Transform
    .translation: resb Vector3_size
    .rotation: resb Vector4_size
    .scale: resb Vector3_size
endstruc

struc BoneInfo
    .name: resb 32
    .parent: resd 1
endstruc

struc ModelSkeleton
    .boneCount: resd 1
    .bones: resd 1
    .bindPose: resd 1
endstruc

struc Model
    .transform: resb Matrix_size
    .meshCount: resd 1
    .materialCount: resd 1
    .meshes: resd 1
    .materials: resd 1
    .meshMaterial: resd 1
    .skeleton: resb ModelSkeleton_size
    .currentPose: resd 1
    .boneMatrices: resd 1
endstruc

struc Color
    .r: resb 1
    .g: resb 1
    .b: resb 1
    .a: resb 1
endstruc

struc MaterialMap
    .texture: resb Texture2D_size
    .color: resb Color_size
    .value: resd 1
endstruc

struc ModelAnimation
    .name: resb 32
    .boneCount: resd 1
    .keyframeCount: resd 1
    .keyframePoses: resd 1
endstruc

struc Ray
    .position: resb Vector3_size
    .direction: resb Vector3_size
endstruc

struc RayCollision
    .hit: resb 1
    .pad0: resb 3
    .distance: resd 1
    .point: resb Vector3_size
    .normal: resb Vector3_size
endstruc

struc BoundingBox
    .min: resb Vector3_size
    .max: resb Vector3_size
endstruc

struc Wave
    .frameCount: resd 1
    .sampleRate: resd 1
    .sampleSize: resd 1
    .channels: resd 1
    .data: resd 1
endstruc

struc AudioStream
    .buffer: resd 1
    .processor: resd 1
    .sampleRate: resd 1
    .sampleSize: resd 1
    .channels: resd 1
endstruc

struc Sound
    .stream: resb AudioStream_size
    .frameCount: resd 1
endstruc

struc Music
    .stream: resb AudioStream_size
    .frameCount: resd 1
    .looping: resb 1
    .pad0: resb 3
    .ctxType: resd 1
    .ctxData: resd 1
endstruc

struc VrDeviceInfo
    .hResolution: resd 1
    .vResolution: resd 1
    .hScreenSize: resd 1
    .vScreenSize: resd 1
    .eyeToScreenDistance: resd 1
    .lensSeparationDistance: resd 1
    .interpupillaryDistance: resd 1
    .lensDistortionValues: resd 4
    .chromaAbCorrection: resd 4
endstruc

struc VrStereoConfig
    .projection: resb Matrix_size * 2
    .viewOffset: resb Matrix_size * 2
    .leftLensCenter: resd 2
    .rightLensCenter: resd 2
    .leftScreenCenter: resd 2
    .rightScreenCenter: resd 2
    .scale: resd 2
    .scaleIn: resd 2
endstruc

struc FilePathList
    .count: resd 1
    .paths: resd 1
endstruc

struc AutomationEvent
    .frame: resd 1
    .type: resd 1
    .params: resd 4
endstruc

struc AutomationEventList
    .capacity: resd 1
    .count: resd 1
    .events: resd 1
endstruc

; functions
extern InitWindow
extern CloseWindow
extern WindowShouldClose
extern IsWindowReady
extern IsWindowFullscreen
extern IsWindowHidden
extern IsWindowMinimized
extern IsWindowMaximized
extern IsWindowFocused
extern IsWindowResized
extern IsWindowState
extern SetWindowState
extern ClearWindowState
extern ToggleFullscreen
extern ToggleBorderlessWindowed
extern MaximizeWindow
extern MinimizeWindow
extern RestoreWindow
extern SetWindowIcon
extern SetWindowIcons
extern SetWindowTitle
extern SetWindowPosition
extern SetWindowMonitor
extern SetWindowMinSize
extern SetWindowMaxSize
extern SetWindowSize
extern SetWindowOpacity
extern SetWindowFocused
extern GetWindowHandle
extern GetScreenWidth
extern GetScreenHeight
extern GetRenderWidth
extern GetRenderHeight
extern GetMonitorCount
extern GetCurrentMonitor
extern GetMonitorPosition
extern GetMonitorWidth
extern GetMonitorHeight
extern GetMonitorPhysicalWidth
extern GetMonitorPhysicalHeight
extern GetWindowPosition
extern GetWindowScaleDPI
extern GetMonitorName
extern SetClipboardText
extern GetClipboardText
extern GetClipboardImage
extern EnableEventWaiting
extern DisableEventWaiting
extern ShowCursor
extern HideCursor
extern IsCursorHidden
extern EnableCursor
extern DisableCursor
extern IsCursorOnScreen
extern ClearBackground
extern BeginDrawing
extern EndDrawing
extern BeginMode2D
extern EndMode2D
extern BeginMode3D
extern EndMode3D
extern BeginTextureMode
extern EndTextureMode
extern BeginShaderMode
extern EndShaderMode
extern BeginBlendMode
extern EndBlendMode
extern BeginScissorMode
extern EndScissorMode
extern BeginVrStereoMode
extern EndVrStereoMode
extern LoadVrStereoConfig
extern UnloadVrStereoConfig
extern LoadShader
extern LoadShaderFromMemory
extern IsShaderValid
extern GetShaderLocation
extern GetShaderLocationAttrib
extern SetShaderValue
extern SetShaderValueV
extern SetShaderValueMatrix
extern SetShaderValueTexture
extern UnloadShader
extern GetScreenToWorldRay
extern GetScreenToWorldRayEx
extern GetWorldToScreen
extern GetWorldToScreenEx
extern GetWorldToScreen2D
extern GetScreenToWorld2D
extern GetCameraMatrix
extern GetCameraMatrix2D
extern SetTargetFPS
extern GetFrameTime
extern GetTime
extern GetFPS
extern SwapScreenBuffer
extern PollInputEvents
extern WaitTime
extern SetRandomSeed
extern GetRandomValue
extern LoadRandomSequence
extern UnloadRandomSequence
extern TakeScreenshot
extern SetConfigFlags
extern OpenURL
extern SetTraceLogLevel
extern TraceLog
extern SetTraceLogCallback
extern MemAlloc
extern MemRealloc
extern MemFree
extern LoadFileData
extern UnloadFileData
extern SaveFileData
extern ExportDataAsCode
extern LoadFileText
extern UnloadFileText
extern SaveFileText
extern SetLoadFileDataCallback
extern SetSaveFileDataCallback
extern SetLoadFileTextCallback
extern SetSaveFileTextCallback
extern FileRename
extern FileRemove
extern FileCopy
extern FileMove
extern FileTextReplace
extern FileTextFindIndex
extern FileExists
extern DirectoryExists
extern IsFileExtension
extern GetFileLength
extern GetFileModTime
extern GetFileExtension
extern GetFileName
extern GetFileNameWithoutExt
extern GetDirectoryPath
extern GetPrevDirectoryPath
extern GetWorkingDirectory
extern GetApplicationDirectory
extern MakeDirectory
extern ChangeDirectory
extern IsPathFile
extern IsFileNameValid
extern LoadDirectoryFiles
extern LoadDirectoryFilesEx
extern UnloadDirectoryFiles
extern IsFileDropped
extern LoadDroppedFiles
extern UnloadDroppedFiles
extern GetDirectoryFileCount
extern GetDirectoryFileCountEx
extern CompressData
extern DecompressData
extern EncodeDataBase64
extern DecodeDataBase64
extern ComputeCRC32
extern ComputeMD5
extern ComputeSHA1
extern ComputeSHA256
extern LoadAutomationEventList
extern UnloadAutomationEventList
extern ExportAutomationEventList
extern SetAutomationEventList
extern SetAutomationEventBaseFrame
extern StartAutomationEventRecording
extern StopAutomationEventRecording
extern PlayAutomationEvent
extern IsKeyPressed
extern IsKeyPressedRepeat
extern IsKeyDown
extern IsKeyReleased
extern IsKeyUp
extern GetKeyPressed
extern GetCharPressed
extern GetKeyName
extern SetExitKey
extern DrawPixel
extern DrawPixelV
extern DrawLine
extern DrawLineV
extern DrawLineEx
extern DrawLineStrip
extern DrawLineBezier
extern DrawLineDashed
extern DrawCircle
extern DrawCircleV
extern DrawCircleGradient
extern DrawCircleSector
extern DrawCircleSectorLines
extern DrawCircleLines
extern DrawCircleLinesV
extern DrawEllipse
extern DrawEllipseV
extern DrawEllipseLines
extern DrawEllipseLinesV
extern DrawRing
extern DrawRingLines
extern DrawRectangle
extern DrawRectangleV
extern DrawRectangleRec
extern DrawRectanglePro
extern DrawRectangleGradientV
extern DrawRectangleGradientH
extern DrawRectangleGradientEx
extern DrawRectangleLines
extern DrawRectangleLinesEx
extern DrawRectangleRounded
extern DrawRectangleRoundedLines
extern DrawRectangleRoundedLinesEx
extern DrawTriangle
extern DrawTriangleLines
extern DrawTriangleFan
extern DrawTriangleStrip
extern DrawPoly
extern DrawPolyLines
extern DrawPolyLinesEx
extern DrawSplineLinear
extern DrawSplineBasis
extern DrawSplineCatmullRom
extern DrawSplineBezierQuadratic
extern DrawSplineBezierCubic
extern DrawSplineSegmentLinear
extern DrawSplineSegmentBasis
extern DrawSplineSegmentCatmullRom
extern DrawSplineSegmentBezierQuadratic
extern DrawSplineSegmentBezierCubic
extern GetSplinePointLinear
extern GetSplinePointBasis
extern GetSplinePointCatmullRom
extern GetSplinePointBezierQuad
extern GetSplinePointBezierCubic
extern DrawFPS
extern DrawText
extern DrawTextEx
extern DrawTextPro
extern DrawTextCodepoint
extern DrawTextCodepoints
extern IsGamepadAvailable
extern GetGamepadName
extern IsGamepadButtonPressed
extern IsGamepadButtonDown
extern IsGamepadButtonReleased
extern IsGamepadButtonUp
extern GetGamepadButtonPressed
extern GetGamepadAxisCount
extern GetGamepadAxisMovement
extern SetGamepadMappings
extern SetGamepadVibration
extern IsMouseButtonPressed
extern IsMouseButtonDown
extern IsMouseButtonReleased
extern IsMouseButtonUp
extern GetMouseX
extern GetMouseY
extern GetMousePosition
extern GetMouseDelta
extern SetMousePosition
extern SetMouseOffset
extern SetMouseScale
extern GetMouseWheelMove
extern GetMouseWheelMoveV
extern SetMouseCursor
extern GetTouchX
extern GetTouchY
extern GetTouchPosition
extern GetTouchPointId
extern GetTouchPointCount
extern SetGesturesEnabled
extern IsGestureDetected
extern GetGestureDetected
extern GetGestureHoldDuration
extern GetGestureDragVector
extern GetGestureDragAngle
extern GetGesturePinchVector
extern GetGesturePinchAngle
extern UpdateCamera
extern UpdateCameraPro
extern SetShapesTexture
extern GetShapesTexture
extern GetShapesTextureRectangle
extern CheckCollisionRecs
extern CheckCollisionCircles
extern CheckCollisionCircleRec
extern CheckCollisionCircleLine
extern CheckCollisionPointRec
extern CheckCollisionPointCircle
extern CheckCollisionPointTriangle
extern CheckCollisionPointLine
extern CheckCollisionPointPoly
extern CheckCollisionLines
extern GetCollisionRec
extern LoadImage
extern LoadImageRaw
extern LoadImageAnim
extern LoadImageAnimFromMemory
extern LoadImageFromMemory
extern LoadImageFromTexture
extern LoadImageFromScreen
extern IsImageValid
extern UnloadImage
extern ExportImage
extern ExportImageToMemory
extern ExportImageAsCode
extern GenImageColor
extern GenImageGradientLinear
extern GenImageGradientRadial
extern GenImageGradientSquare
extern GenImageChecked
extern GenImageWhiteNoise
extern GenImagePerlinNoise
extern GenImageCellular
extern GenImageText
extern ImageCopy
extern ImageFromImage
extern ImageFromChannel
extern ImageText
extern ImageTextEx
extern ImageFormat
extern ImageToPOT
extern ImageCrop
extern ImageAlphaCrop
extern ImageAlphaClear
extern ImageAlphaMask
extern ImageAlphaPremultiply
extern ImageBlurGaussian
extern ImageKernelConvolution
extern ImageResize
extern ImageResizeNN
extern ImageResizeCanvas
extern ImageMipmaps
extern ImageDither
extern ImageFlipVertical
extern ImageFlipHorizontal
extern ImageRotate
extern ImageRotateCW
extern ImageRotateCCW
extern ImageColorTint
extern ImageColorInvert
extern ImageColorGrayscale
extern ImageColorContrast
extern ImageColorBrightness
extern ImageColorReplace
extern LoadImageColors
extern LoadImagePalette
extern UnloadImageColors
extern UnloadImagePalette
extern GetImageAlphaBorder
extern GetImageColor
extern ImageClearBackground
extern ImageDrawPixel
extern ImageDrawPixelV
extern ImageDrawLine
extern ImageDrawLineV
extern ImageDrawLineEx
extern ImageDrawCircle
extern ImageDrawCircleV
extern ImageDrawCircleLines
extern ImageDrawCircleLinesV
extern ImageDrawRectangle
extern ImageDrawRectangleV
extern ImageDrawRectangleRec
extern ImageDrawRectangleLines
extern ImageDrawTriangle
extern ImageDrawTriangleEx
extern ImageDrawTriangleLines
extern ImageDrawTriangleFan
extern ImageDrawTriangleStrip
extern ImageDraw
extern ImageDrawText
extern ImageDrawTextEx
extern LoadTexture
extern LoadTextureFromImage
extern LoadTextureCubemap
extern LoadRenderTexture
extern IsTextureValid
extern UnloadTexture
extern IsRenderTextureValid
extern UnloadRenderTexture
extern UpdateTexture
extern UpdateTextureRec
extern GenTextureMipmaps
extern SetTextureFilter
extern SetTextureWrap
extern DrawTexture
extern DrawTextureV
extern DrawTextureEx
extern DrawTextureRec
extern DrawTexturePro
extern DrawTextureNPatch
extern ColorIsEqual
extern Fade
extern ColorToInt
extern ColorNormalize
extern ColorFromNormalized
extern ColorToHSV
extern ColorFromHSV
extern ColorTint
extern ColorBrightness
extern ColorContrast
extern ColorAlpha
extern ColorAlphaBlend
extern ColorLerp
extern GetColor
extern GetPixelColor
extern SetPixelColor
extern GetPixelDataSize
extern GetFontDefault
extern LoadFont
extern LoadFontEx
extern LoadFontFromImage
extern LoadFontFromMemory
extern IsFontValid
extern LoadFontData
extern GenImageFontAtlas
extern UnloadFontData
extern UnloadFont
extern ExportFontAsCode
extern SetTextLineSpacing
extern MeasureText
extern MeasureTextEx
extern MeasureTextCodepoints
extern GetGlyphIndex
extern GetGlyphInfo
extern GetGlyphAtlasRec
extern LoadUTF8
extern UnloadUTF8
extern LoadCodepoints
extern UnloadCodepoints
extern GetCodepointCount
extern GetCodepoint
extern GetCodepointNext
extern GetCodepointPrevious
extern CodepointToUTF8
extern LoadTextLines
extern UnloadTextLines
extern TextCopy
extern TextIsEqual
extern TextLength
extern TextFormat
extern TextSubtext
extern TextRemoveSpaces
extern GetTextBetween
extern TextReplace
extern TextReplaceAlloc
extern TextReplaceBetween
extern TextReplaceBetweenAlloc
extern TextInsert
extern TextInsertAlloc
extern TextJoin
extern TextSplit
extern TextAppend
extern TextFindIndex
extern TextToUpper
extern TextToLower
extern TextToPascal
extern TextToSnake
extern TextToCamel
extern TextToInteger
extern TextToFloat
extern DrawLine3D
extern DrawPoint3D
extern DrawCircle3D
extern DrawTriangle3D
extern DrawTriangleStrip3D
extern DrawCube
extern DrawCubeV
extern DrawCubeWires
extern DrawCubeWiresV
extern DrawSphere
extern DrawSphereEx
extern DrawSphereWires
extern DrawCylinder
extern DrawCylinderEx
extern DrawCylinderWires
extern DrawCylinderWiresEx
extern DrawCapsule
extern DrawCapsuleWires
extern DrawPlane
extern DrawRay
extern DrawGrid
extern LoadModel
extern LoadModelFromMesh
extern IsModelValid
extern UnloadModel
extern GetModelBoundingBox
extern DrawModel
extern DrawModelEx
extern DrawModelWires
extern DrawModelWiresEx
extern DrawBoundingBox
extern DrawBillboard
extern DrawBillboardRec
extern DrawBillboardPro
extern UploadMesh
extern UpdateMeshBuffer
extern UnloadMesh
extern DrawMesh
extern DrawMeshInstanced
extern GetMeshBoundingBox
extern GenMeshTangents
extern ExportMesh
extern ExportMeshAsCode
extern GenMeshPoly
extern GenMeshPlane
extern GenMeshCube
extern GenMeshSphere
extern GenMeshHemiSphere
extern GenMeshCylinder
extern GenMeshCone
extern GenMeshTorus
extern GenMeshKnot
extern GenMeshHeightmap
extern GenMeshCubicmap
extern LoadMaterials
extern LoadMaterialDefault
extern IsMaterialValid
extern UnloadMaterial
extern SetMaterialTexture
extern SetModelMeshMaterial
extern LoadModelAnimations
extern UpdateModelAnimation
extern UpdateModelAnimationEx
extern UnloadModelAnimations
extern IsModelAnimationValid
extern CheckCollisionSpheres
extern CheckCollisionBoxes
extern CheckCollisionBoxSphere
extern GetRayCollisionSphere
extern GetRayCollisionBox
extern GetRayCollisionMesh
extern GetRayCollisionTriangle
extern GetRayCollisionQuad
extern InitAudioDevice
extern CloseAudioDevice
extern IsAudioDeviceReady
extern SetMasterVolume
extern GetMasterVolume
extern LoadWave
extern LoadWaveFromMemory
extern IsWaveValid
extern LoadSound
extern LoadSoundFromWave
extern LoadSoundAlias
extern IsSoundValid
extern UpdateSound
extern UnloadWave
extern UnloadSound
extern UnloadSoundAlias
extern ExportWave
extern ExportWaveAsCode
extern PlaySound
extern StopSound
extern PauseSound
extern ResumeSound
extern IsSoundPlaying
extern SetSoundVolume
extern SetSoundPitch
extern SetSoundPan
extern WaveCopy
extern WaveCrop
extern WaveFormat
extern LoadWaveSamples
extern UnloadWaveSamples
extern LoadMusicStream
extern LoadMusicStreamFromMemory
extern IsMusicValid
extern UnloadMusicStream
extern PlayMusicStream
extern IsMusicStreamPlaying
extern UpdateMusicStream
extern StopMusicStream
extern PauseMusicStream
extern ResumeMusicStream
extern SeekMusicStream
extern SetMusicVolume
extern SetMusicPitch
extern SetMusicPan
extern GetMusicTimeLength
extern GetMusicTimePlayed
extern LoadAudioStream
extern IsAudioStreamValid
extern UnloadAudioStream
extern UpdateAudioStream
extern IsAudioStreamProcessed
extern PlayAudioStream
extern PauseAudioStream
extern ResumeAudioStream
extern IsAudioStreamPlaying
extern StopAudioStream
extern SetAudioStreamVolume
extern SetAudioStreamPitch
extern SetAudioStreamPan
extern SetAudioStreamBufferSizeDefault
extern SetAudioStreamCallback
extern AttachAudioStreamProcessor
extern DetachAudioStreamProcessor
extern AttachAudioMixedProcessor
extern DetachAudioMixedProcessor

%endif
