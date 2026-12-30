#pragma once
/*
 * =============================================================
 *                      Leito's Offsets
 * -------------------------------------------------------------
 *  Dumped With     : Private Dumper
 *  Roblox Version  : version-43c2aca1168645f1
 *  Dumper Version  : 3.0
 *  Dumped At       : 20:01 17/12/2026
 *  Total Offsets   : 12464
 * =============================================================
 */

#include <cstdint>
#include <string>

namespace Structs {
    inline std::string ClientVersion = "version-43c2aca1168645f1";

    struct DataModel {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
        char pad_2[0x93EABB0];
        unsigned __int64 Pointer; // 0x93EAC30
    }; // sizeof = 0x93EAC38

    struct VisualEngine {
        char pad_0[0x1B0];
        ViewMatrix_t ViewMatrix; // 0x1B0
        char pad_1[0x900];
        unsigned __int64 FakeDataModel; // 0xAF0
        char pad_2[0x18];
        Vector2 Dimensions; // 0xB10
        char pad_3[0x138];
        unsigned __int64 RenderView; // 0xC50
        char pad_4[0x8E86B20];
        unsigned __int64 Pointer; // 0x8E87778
    }; // sizeof = 0x8E87780

    struct FakeDataModel {
        char pad_0[0x1F8];
        unsigned __int64 RealDataModel; // 0x1F8
        char pad_1[0x158];
        unsigned __int64 WorkspaceCache; // 0x358
    }; // sizeof = 0x360

    struct Instance {
        char pad_0[0x1];
        unsigned __int64 ChildrenIndirect; // 0x1
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x37];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Reflection {
        char pad_0[0x8];
        int DescName; // 0x8
        char pad_1[0x24];
        int DescOwner; // 0x30
        char pad_2[0x184];
        int ClassBase; // 0x1B8
    }; // sizeof = 0x1BC

    struct WrapTextureTransfer {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Wire {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct WindowProtocolService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct WeldConstraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct WebViewService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct WebSocketService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct WebSocketClient {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VoiceChatService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VoiceChatInternal {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VisualizationModeService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VisualizationModeCategory {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VisualizationMode {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Visit {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VisibilityCheckDispatcher {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VirtualUser {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VirtualInputManager {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VirtualFileSystem {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VideoService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VideoScreenCaptureService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VideoPlayer {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VideoDeviceInput {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VideoCaptureService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VersionControlService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Vector3Curve {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ValueCurve {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ValueBase {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Vector3Value {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StringValue {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RayValue {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ObjectValue {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct NumberValue {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct IntValue {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct IntConstrainedValue {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DoubleConstrainedValue {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Color3Value {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CFrameValue {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BrickColorValue {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BoolValue {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BinaryStringValue {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VRService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UserService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UserInputService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UserGameSettings {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UnvalidatedAssetService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UIDragDetectorService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UIBase {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UIComponent {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UIStroke {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UIShadow {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UIScale {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UIPadding {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UILayout {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UIGridStyleLayout {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UITableLayout {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UIPageLayout {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UIListLayout {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UIGridLayout {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UIGradient {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UIFlexItem {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UIDragDetector {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UICorner {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UIConstraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UITextSizeConstraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UISizeConstraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UIAspectRatioConstraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UIBlur {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UGCValidationService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UGCAvatarService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TweenService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TweenBase {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Tween {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Translator {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Trail {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TrackerStreamAnimation {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TrackerLodController {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TracerService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TraceRouteService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TouchTransmitter {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TouchInputService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TimerService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ThirdPartyUserService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TextSource {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TextService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TextGenerator {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TextFilterTranslatedResult {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TextFilterResult {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TextDocument {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TextChatService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TextChatMessageProperties {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ChatWindowMessageProperties {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BubbleChatMessageProperties {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TextChatMessage {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TextChatConfigurations {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ChatWindowConfiguration {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ChatInputBarConfiguration {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ChannelTabsConfiguration {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BubbleChatConfiguration {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TextChatCommand {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TextChannel {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TextBoxService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TestService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TestCoordinatorService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TerrainRegion {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TerrainDetail {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TemporaryCageMeshProvider {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TeleportService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TeleportOptions {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TeleportAsyncResult {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TelemetryService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Teams {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TeamCreateData {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Team {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TaskScheduler {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SystemThemeService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SurfaceAppearance {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StylingService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StyleQuery {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StyleLink {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StyleDerive {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StyleBase {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StyleSheet {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StyleRule {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StudioData {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StopWatchReporter {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StatsItem {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TotalCountTimeIntervalItem {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RunningAverageTimeIntervalItem {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RunningAverageItemInt {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RunningAverageItemDouble {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Stats {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StateMachineTransitionDefinition {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StateMachineDefinition {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StartupMessageService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StarterPlayerScripts {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StarterCharacterScripts {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StarterPlayer {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StarterPack {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StarterGear {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StandardQueue {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StandalonePluginScripts {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SpawnerService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Sparkles {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SoundShimService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SoundService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SoundGroup {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SoundEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TremoloSoundEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ReverbSoundEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PitchShiftSoundEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FlangeSoundEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct EqualizerSoundEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct EchoSoundEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DistortionSoundEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CustomSoundEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ChannelSelectorSoundEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AssetSoundEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CompressorSoundEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ChorusSoundEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Sound {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SocialService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SmoothVoxelsUpgraderService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Smoke {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SlimService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SlimReplicationService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SlimDebugSettings {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SlimAnimationReplicationService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SlimAnimationDataEntity {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Sky {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SharedTableRegistry {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SessionService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SessionCheckService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ServiceProvider {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GenericSettings {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UserSettings {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GlobalSettings {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ServerStorage {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ServerScriptService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SerializationService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SensorBase {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PhysicsActivitySensor {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FluidForceSensor {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ControllerSensor {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ControllerPartSensor {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BuoyancySensor {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AtmosphereSensor {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Selection {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ScriptService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ScriptRuntime {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ScriptRegistrationService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ScriptProfilerService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ScriptDebuggerService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ScriptDebugger {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ScriptContext {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ScriptBuilder {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ScreenshotHud {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SceneAnalysisService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SafetyService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RuntimeScriptService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RuntimeContentService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RunService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RtMessagingService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RotationCurve {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RomarkService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RomarkRbxAnalyticsService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RolloutValidationService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RolloutValidation {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RobloxServerStorage {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RobloxSerializableInstance {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RobloxReplicatedStorage {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RobloxPluginGuiService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RequestOrchestratorService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ReplicatedStorage {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ReplicatedFirst {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RenderingTest {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RenderSettings {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RemoteFunction {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RemoteDebuggerServer {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ReflectionService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RecommendationService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RealtimeMedia {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RbxAnalyticsService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RTAnimationTracker {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct QueueService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct QueueMessage {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PublishService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ProximityPromptService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ProximityPrompt {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ProjectService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ProcessInstancePhysicsService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ProceduralBehaviorSchedulerService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Preloaded {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PostEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SunRaysEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DepthOfFieldEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ColorGradingEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ColorCorrectionEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BlurEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BloomEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PoseBase {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Pose {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct NumberPose {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PopLatencyService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PolicyService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PointsService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PluginToolbarButton {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PluginToolbar {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PluginMenu {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PluginManagerInterface {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PluginManager {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PluginGuiService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PluginDragEvent {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PluginDebugService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PluginCapabilities {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PluginAction {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Plugin {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Players {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PlayerViewService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PlayerScripts {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PlayerRole {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PlayerHydrationService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PlayerEmulatorService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PlayerDataService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PlayerData {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Player {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PlatformLibraries {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PlatformFriendsService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PlatformCloudStorageService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PlaceStatsService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PlaceSettings {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PlaceAssetIdsService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PinShortcutService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PhysicsSettings {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PhysicsService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PermissionsService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PerformanceControlService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PathfindingService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PathfindingModifier {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PathfindingLink {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Path3D {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Path {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PatchMapping {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PartyEmulatorService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ParticleEmitter2D {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ParticleEmitter {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PartOperationAsset {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Pages {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StandardPages {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RecommendationPages {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct OutfitPages {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MemoryStoreHashMapPages {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct InventoryPages {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FriendPages {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DataStoreVersionPages {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DataStorePages {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DataStoreListingPages {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DataStoreKeyPages {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CatalogPages {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CapturesPages {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BanHistoryPages {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioPages {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Packages {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PackageService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PackageLink {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PVInstance {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Model {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct WorldRoot {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct WorldModel {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Workspace {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Status {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ProceduralModel {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BackpackItem {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Tool {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Flag {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HopperBin {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Actor {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Camera {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ViewportCamera {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BasePart {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VehicleSeat {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TrussPart {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TriangleMeshPart {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PartOperation {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UnionOperation {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct NegateOperation {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct IntersectOperation {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MeshPart {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Terrain {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FormFactorPart {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct WedgePart {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Part {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SpawnLocation {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SkateboardPlatform {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Seat {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Platform {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FlagStand {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CornerWedgePart {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct OperationGraph {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct OpenCloudService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct OpenCloudApiV1 {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct OmniRecommendationsService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct NotificationService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Noise {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct NoCollisionConstraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct NetworkSettings {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct NetworkReplicator {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ServerReplicator {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ClientReplicator {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct NetworkPeer {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct NetworkServer {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct NetworkClient {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct NetworkMarker {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct NavigationService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct NavigationPathFollower {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct NavigationModifier {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct NavigationMeshConfiguration {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct NavigationLink {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct NavigationGenerator {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MultipleDocumentInterfaceInstance {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MouseService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Mouse {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PluginMouse {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PlayerMouse {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MomentsService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ModerationService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ModelInfoService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MicroProfilerService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MessagingService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MessageBusService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MessageBusConnection {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Message {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Hint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MemoryStoreSortedMap {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MemoryStoreService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MemoryStoreQueue {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MemoryStoreHashMap {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MemoryStoreDistributedCounter {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MemStorageService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MemStorageConnection {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MaterialVariant {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MaterialService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MatchmakingService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MarketplaceService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MarkerCurve {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MakeupDescription {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MLService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MLModelDeliveryService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LuauExpressionService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LuaWebService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LuaSourceContainer {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ModuleScript {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BaseScript {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Script {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LocalScript {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CoreScript {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AuroraScript {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LuaSettings {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LoginService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LogService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LogReporterService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LodDataService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LodDataEntity {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LocalizationTable {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CloudLocalizationTable {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LocalizationService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LocalStorageService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UserStorageService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AppStorageService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LoadedFileService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LinkingService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LinkedInstanceService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Lighting {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Light {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SurfaceLight {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SpotLight {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PointLight {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct KeyframeSequenceProvider {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct KeyframeMarker {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Keyframe {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct KeyboardService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct JointsService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct JointInstance {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Weld {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VelocityMotor {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Snap {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Rotate {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Motor {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Motor6D {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ManualSurfaceJointInstance {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ManualWeld {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ManualGlue {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Glue {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DynamicRotate {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RotateV {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RotateP {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct InternalSyncService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct InternalSyncItem {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct InternalMessagingServiceVerifier {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct InternalMessagingService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct IntentService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct IntegrityService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct InstanceRegistryService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct InstanceExtensionsService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct InsertService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct InputReplayService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct InputObject {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct InputDebugService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct InputContext {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct InputBinding {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct InputAction {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct IncrementalPatchBuilder {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ImageScreenCaptureService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct IXPService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ILegacyStudioBridge {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct IKControl {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HumanoidRigDescription {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HumanoidDescription {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Humanoid {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HttpService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HttpRequest {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HttpRbxApiService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Hopper {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Highlight {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HiddenSurfaceRemovalAsset {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HiddenPlayerService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HeightmapImporterService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HeatmapService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HeatmapQueryService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HeapProfilerService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HarmonyService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HapticService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HapticEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GuidRegistryService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GuiService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GuiBase {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Path2D {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GuiBase3d {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SelectionLasso {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SelectionPointLasso {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SelectionPartLasso {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PartAdornment {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SurfaceSelection {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HandlesBase {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Handles {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ArcHandles {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PVAdornment {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SelectionSphere {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ParabolaAdornment {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HandleAdornment {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct WireframeHandleAdornment {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SphereHandleAdornment {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PyramidHandleAdornment {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LineHandleAdornment {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ImageHandleAdornment {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CylinderHandleAdornment {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ConeHandleAdornment {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BoxHandleAdornment {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct InstanceAdornment {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SelectionBox {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FloorWire {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GuiBase2d {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LayerCollector {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SurfaceGuiBase {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SurfaceGui {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AdGui {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ScreenGui {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GuiMain {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PluginGui {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct QWidgetPluginGui {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DockWidgetPluginGui {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BillboardGui {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GuiObject {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ViewportFrame {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VideoFrame {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VideoDisplay {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TextChannelWindow {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TextBox {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ScrollingFrame {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RelativeGui {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct InputActionLabel {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GuiLabel {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TextLabel {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ImageLabel {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GuiButton {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TextButton {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ImageButton {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Frame {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CanvasGroup {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GroupService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GongService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GlobalDataStore {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct OrderedDataStore {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DataStore {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GetTextBoundsParams {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GeometryService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Geometry {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GenericChallengeService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GenerationService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GamepadService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GameSettings {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GamePassService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GameDownloaderService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FunctionalTest {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FriendsCallingService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FriendsCallingParticipant {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FriendsCallingInstance {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FriendService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ForceField {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FollowTwistBoneBehavior {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FollowRotationBoneBehavior {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Folder {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GeneratedFolder {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FlyweightService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct NonReplicatedCSGDictionaryService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CSGDictionaryService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FloatCurve {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FlagStandService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Fire {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FilePickerService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FileManagerService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FeatureRestrictionManager {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FeatureMatchingTable {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FeatureMatchingService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Feature {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MotorFeature {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Hole {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FacialAnimationStreamingSubsessionStats {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FacialAnimationStreamingServiceV2 {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FacialAnimationStreamingServiceStats {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FacialAgeEstimationService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FaceInstance {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Decal {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Texture {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FaceControls {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CustomFaceControls {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FaceAnimatorService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ExternalIdentityService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Explosion {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ExperienceStateRecordingService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ExperienceStateCaptureService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ExperienceService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ExperienceNotificationService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ExperienceInviteOptions {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ExperienceAuthService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ExampleV2Service {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct EventIngestService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct EulerRotationCurve {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct EncodingService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct EditableService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Dragger {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DisplayWakeLock {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DigitsRigDescription {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DialogChoice {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Dialog {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DeviceIdService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DeviceDisplayService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DesignFoundationsService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DeferredAssetManagerService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DebuggerWatch {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DebuggerManager {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DebuggerBreakpoint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DebugSettings {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Debris {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DataStoreSetOptions {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DataStoreService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DataStoreOptions {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DataStoreObjectVersionInfo {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DataStoreKeyInfo {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DataStoreKey {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DataStoreInfo {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DataStoreIncrementOptions {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DataStoreGetOptions {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DataModelSession {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DataModelMesh {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FileMesh {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SpecialMesh {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BevelMesh {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CylinderMesh {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BlockMesh {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DataModelChangeLogService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CustomLog {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CustomEventReceiver {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CustomEvent {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CreatorStoreService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CoreScriptSyncService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CorePackages {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CoreGuiConfiguration {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CookiesService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ControllerService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ControllerManager {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ControllerBase {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SwimController {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GroundController {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ClimbController {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AirController {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Controller {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VehicleController {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SkateboardController {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HumanoidController {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ControlState {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ContextActionService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ContentProvider {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Constraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VectorForce {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UniversalConstraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TorsionSpringConstraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Torque {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SpringConstraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SlidingBallConstraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PrismaticConstraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CylindricalConstraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RopeConstraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RodConstraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RigidConstraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PlaneConstraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Plane {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LinearVelocity {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LineForce {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HingeConstraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BallSocketConstraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AnimationConstraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AngularVelocity {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AlignPosition {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AlignOrientation {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ConnectivityService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ConfigureServerService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Configuration {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ConfigService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CompositeValueCurve {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CommerceService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CollectionService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ClusterPacketCache {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Clouds {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CloudClientService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ClientStorageService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ClickDetector {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DragDetector {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Chat {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CharacterAppearance {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Skin {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ShirtGraphic {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Clothing {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Shirt {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Pants {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CharacterMesh {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BodyColors {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ChangeHistoryService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CaptureService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CallingService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CacheableContentProvider {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct WrapContentProvider {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SolidModelContentProvider {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SlimContentProvider {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MeshContentProvider {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HSRDataContentProvider {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BugReporterService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BrowserService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BodyPartDescription {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BodyMover {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RocketPropulsion {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BodyVelocity {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BodyThrust {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BodyPosition {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BodyGyro {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BodyForce {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BodyAngularVelocity {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BindableFunction {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BindableEvent {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Beam {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BaseWrap {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct WrapTarget {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct WrapLayer {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct WrapDeformer {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BaseRemoteEvent {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UnreliableRemoteEvent {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RemoteEvent {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BasePlayerGui {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StarterGui {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PlayerGui {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CoreGui {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BaseCoreGuiConfiguration {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SelfViewConfiguration {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PlayerListConfiguration {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CapturesViewConfiguration {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BadgeService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Backpack {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BackendServerStorage {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BackendServerScriptService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BackendReplicatedStorage {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AvatarSettings {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AvatarRules {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AvatarEffectDescription {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AvatarEditorService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AvatarCreationService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AvatarCollisionRules {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AvatarClothingRules {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AvatarChatService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AvatarBodyRules {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AvatarAnimationRules {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AvatarAccessoryRules {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AvatarAbilityRules {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AuthService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AuroraService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AuroraScriptService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AuroraScriptObject {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioWindSynthesizer {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioTremolo {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioTextToSpeech {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioStreamWriter {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioStreamReader {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioSpeechToText {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioSearchParams {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioReverb {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioRecorder {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioPlayer {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioPitchShifter {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioListener {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioLimiter {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioGate {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioFocusService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioFlanger {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioFilter {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioFader {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioEqualizer {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioEmitter {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioEcho {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioDistortion {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioDeviceOutput {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioDeviceInput {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioCompressor {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioChorus {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioChannelSplitter {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioChannelMixer {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioAnalyzer {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Attachment {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Bone {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Atmosphere {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AssetService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AssetQualityService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AssetPatchSettings {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AssetDeliveryProxy {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AssetCounterService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AppUpdateService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AppRatingPromptService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AppLifecycleObserverService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AppAgeSignalsService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Animator {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AnimationValueOutputDefinition {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AnimationValueNodeDefinition {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AnimationTrack {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AnimationStreamTrack {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AnimationRigData {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AnimationPlayer {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AnimationNodeDefinition {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AnimationFromVideoCreatorService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AnimationController {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AnimationClipProvider {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AnimationClip {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct KeyframeSequence {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CurveAnimation {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AnimationGraphDefinition {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AnimationBinding {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Animation {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AnimatedImageService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AnalyticsService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AdvancedDragger {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AdService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AdPortal {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AdPlacement {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AchievementService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Accoutrement {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Hat {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Accessory {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AccountService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AccessoryDescription {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Static {
        char pad_0[0x86A8690];
        unsigned __int64 windows_category_impl; // 0x86A8690
        char pad_1[0x8];
        unsigned __int64 xbox_services_error_code_category_impl; // 0x86A86A0
        char pad_2[0x8];
        unsigned __int64 xbox_services_error_condition_category_impl; // 0x86A86B0
        char pad_3[0x160];
        unsigned __int64 bad_exception; // 0x86A8818
        char pad_4[0xB8];
        unsigned __int64 bad_alloc; // 0x86A88D8
        char pad_5[0x18390];
        unsigned __int64 AvatarIDStats; // 0x86C0C70
        char pad_6[0xA0];
        unsigned __int64 AvatarIdentificationOutput; // 0x86C0D18
        char pad_7[0xF8];
        unsigned __int64 VisiblePlayer; // 0x86C0E18
        char pad_8[0x128];
        unsigned __int64 CameraStats; // 0x86C0F48
        char pad_9[0x158];
        unsigned __int64 Rect2D; // 0x86C10A8
        char pad_10[0xA8];
        unsigned __int64 HumanoidDescriptionCapture; // 0x86C1158
        char pad_11[0x460];
        unsigned __int64 CoordinateFrame; // 0x86C15C0
        char pad_12[0xD8];
        unsigned __int64 Vector3; // 0x86C16A0
        char pad_13[0xA0];
        unsigned __int64 AccessoryBlob; // 0x86C1748
        char pad_14[0x150];
        unsigned __int64 Matrix4; // 0x86C18A0
        char pad_15[0x1F8];
        unsigned __int64 Color3; // 0x86C1AA0
        char pad_16[0xA0];
        unsigned __int64 Matrix3; // 0x86C1B48
        char pad_17[0x1A8];
        unsigned __int64 OBB; // 0x86C1CF8
        char pad_18[0xB8];
        unsigned __int64 Vector4; // 0x86C1DB8
        char pad_19[0xA8];
        unsigned __int64 CompressedColorBuffer; // 0x86C1E68
        char pad_20[0x70];
        unsigned __int64 Instance; // 0x86C1EE0
        char pad_21[0x140];
        unsigned __int64 InstanceCaptureFrame; // 0x86C2028
        char pad_22[0x118];
        unsigned __int64 InstanceList; // 0x86C2148
        char pad_23[0x60];
        unsigned __int64 CompressedInstanceList; // 0x86C21B0
        char pad_24[0x70];
        unsigned __int64 CameraCoordinateFrame; // 0x86C2228
        char pad_25[0xB8];
        unsigned __int64 DepthBufferMetadata; // 0x86C22E8
        char pad_26[0x168];
        unsigned __int64 DepthBuffer; // 0x86C2458
        char pad_27[0x80];
        unsigned __int64 CompressedDepthBuffer; // 0x86C24E0
        char pad_28[0xA8];
        unsigned __int64 AvatarJointsCFrames; // 0x86C2590
        char pad_29[0xC0];
        unsigned __int64 AvatarMovementCaptureOutputProto; // 0x86C2658
        char pad_30[0xF8];
        unsigned __int64 AvatarMovementCaptureMetadata; // 0x86C2758
        char pad_31[0xA8];
        unsigned __int64 AvatarMovementCaptureFrame; // 0x86C2808
        char pad_32[0xB8];
        unsigned __int64 Int64Value; // 0x86C28C8
        char pad_33[0x58];
        unsigned __int64 FloatValue; // 0x86C2928
        char pad_34[0x58];
        unsigned __int64 BoolValue; // 0x86C2988
        char pad_35[0x58];
        unsigned __int64 StringValue; // 0x86C29E8
        char pad_36[0xD8];
        unsigned __int64 UInt32Value; // 0x86C2AC8
        char pad_37[0x58];
        unsigned __int64 Int32Value; // 0x86C2B28
        char pad_38[0x58];
        unsigned __int64 BytesValue; // 0x86C2B88
        char pad_39[0x58];
        unsigned __int64 DoubleValue; // 0x86C2BE8
        char pad_40[0x58];
        unsigned __int64 UInt64Value; // 0x86C2C48
        char pad_41[0x58];
        unsigned __int64 OneofOptions; // 0x86C2CA8
        char pad_42[0xB0];
        unsigned __int64 FieldOptions; // 0x86C2D60
        char pad_43[0x230];
        unsigned __int64 FeatureSet; // 0x86C2F98
        char pad_44[0x138];
        unsigned __int64 UninterpretedOption; // 0x86C30D8
        char pad_45[0x160];
        unsigned __int64 ServiceDescriptorProto; // 0x86C3240
        char pad_46[0xE0];
        unsigned __int64 EnumDescriptorProto_EnumReservedRange; // 0x86C3328
        char pad_47[0x70];
        unsigned __int64 ExtensionRangeOptions; // 0x86C33A0
        char pad_48[0x120];
        unsigned __int64 SourceCodeInfo_Location; // 0x86C34C8
        char pad_49[0x160];
        unsigned __int64 ExtensionRangeOptions_Declaration; // 0x86C3630
        char pad_50[0x138];
        unsigned __int64 DescriptorProto_ExtensionRange; // 0x86C3770
        char pad_51[0xA8];
        unsigned __int64 SourceCodeInfo; // 0x86C3820
        char pad_52[0x60];
        unsigned __int64 GeneratedCodeInfo_Annotation; // 0x86C3888
        char pad_53[0x138];
        unsigned __int64 FieldOptions_FeatureSupport; // 0x86C39C8
        char pad_54[0x108];
        unsigned __int64 MethodDescriptorProto; // 0x86C3AD8
        char pad_55[0x150];
        unsigned __int64 FileDescriptorProto; // 0x86C3C30
        char pad_56[0x2B0];
        unsigned __int64 FeatureSetDefaults; // 0x86C3EE8
        char pad_57[0x98];
        unsigned __int64 MethodOptions; // 0x86C3F88
        char pad_58[0x118];
        unsigned __int64 EnumValueOptions; // 0x86C40A8
        char pad_59[0x108];
        unsigned __int64 DescriptorProto_ReservedRange; // 0x86C41B8
        char pad_60[0x70];
        unsigned __int64 FeatureSetDefaults_FeatureSetEditionDefault; // 0x86C4230
        char pad_61[0xB8];
        unsigned __int64 DescriptorProto; // 0x86C42F0
        char pad_62[0x238];
        unsigned __int64 MessageOptions; // 0x86C4530
        char pad_63[0x130];
        unsigned __int64 OneofDescriptorProto; // 0x86C4668
        char pad_64[0xB0];
        unsigned __int64 FileOptions; // 0x86C4720
        char pad_65[0x430];
        unsigned __int64 FieldOptions_EditionDefault; // 0x86C4B58
        char pad_66[0xB8];
        unsigned __int64 FileDescriptorSet; // 0x86C4C18
        char pad_67[0x60];
        unsigned __int64 EnumValueDescriptorProto; // 0x86C4C80
        char pad_68[0xD8];
        unsigned __int64 FieldDescriptorProto; // 0x86C4D60
        char pad_69[0x230];
        unsigned __int64 GeneratedCodeInfo; // 0x86C4F98
        char pad_70[0x60];
        unsigned __int64 ServiceOptions; // 0x86C5000
        char pad_71[0xC8];
        unsigned __int64 UninterpretedOption_NamePart; // 0x86C50D0
        char pad_72[0xB0];
        unsigned __int64 EnumDescriptorProto; // 0x86C5188
        char pad_73[0x148];
        unsigned __int64 EnumOptions; // 0x86C52D8
        char pad_74[0x100];
        unsigned __int64 CppFeatures; // 0x86C53E0
        char pad_75[0x180];
        unsigned __int64 ServiceContractOptions; // 0x86C5568
        char pad_76[0xF8];
        unsigned __int64 ScreenshotMetadata_ClientMetadata; // 0x86C5668
        char pad_77[0x100];
        unsigned __int64 ScreenshotMetadata_InferenceResult_DecisionResult; // 0x86C5770
        char pad_78[0x120];
        unsigned __int64 ScreenshotImage; // 0x86C5898
        char pad_79[0xC8];
        unsigned __int64 ScreenshotMetadata; // 0x86C5968
        char pad_80[0x188];
        unsigned __int64 ScreenshotSummary; // 0x86C5AF8
        char pad_81[0x150];
        unsigned __int64 ByIngestionTime; // 0x86C5C50
        char pad_82[0x48];
        unsigned __int64 DeviceOs; // 0x86C5CA0
        char pad_83[0xC0];
        unsigned __int64 ScreenshotMetadata_InferenceResult; // 0x86C5D68
        char pad_84[0x60];
        unsigned __int64 UploadScreenshotRequest; // 0x86C5DD0
        char pad_85[0x1D8];
        unsigned __int64 UploadScreenshotResponse; // 0x86C5FB0
        char pad_86[0x58];
        unsigned __int64 ClientCaptureMetadata_ClientUiState; // 0x86C6010
        char pad_87[0xF8];
        unsigned __int64 ClientCaptureMetadata_Rm3CadenceExperiment; // 0x86C6110
        char pad_88[0x110];
        unsigned __int64 ClientCaptureMetadata; // 0x86C6228
        char pad_89[0x188];
        unsigned __int64 UploadScreenshotRequest_ClientCaptureAuth; // 0x86C63B8
        char pad_90[0xB318];
        unsigned __int64 AudioDeviceList; // 0x86D16D8
        char pad_91[0xD8];
        unsigned __int64 BrowserServiceNativeOverlay; // 0x86D17B8
        char pad_92[0xA8];
        unsigned __int64 SelectAudioDevice; // 0x86D1868
        char pad_93[0xA0];
        unsigned __int64 WebViewJsCallback; // 0x86D1910
        char pad_94[0x88];
        unsigned __int64 BrowserServiceOpen; // 0x86D19A0
        char pad_95[0x80];
        unsigned __int64 GamepadDisconnect; // 0x86D1A28
        char pad_96[0x58];
        unsigned __int64 ClientForegrounded; // 0x86D1A88
        char pad_97[0x48];
        unsigned __int64 CloudClientMessage; // 0x86D1AD8
        char pad_98[0x490];
        unsigned __int64 TextInput; // 0x86D1F70
        char pad_99[0x78];
        unsigned __int64 BrowserServiceExecJs; // 0x86D1FF0
        char pad_100[0x88];
        unsigned __int64 HideKeyboard; // 0x86D2080
        char pad_101[0x48];
        unsigned __int64 MouseInput; // 0x86D20D0
        char pad_102[0x118];
        unsigned __int64 ImeComposition; // 0x86D21F0
        char pad_103[0xC8];
        unsigned __int64 GamepadConnect; // 0x86D22C0
        char pad_104[0x70];
        unsigned __int64 BrowserServiceJsCallback; // 0x86D2338
        char pad_105[0x88];
        unsigned __int64 MouseMode; // 0x86D23C8
        char pad_106[0x58];
        unsigned __int64 SafeAreaInsets; // 0x86D2428
        char pad_107[0xA8];
        unsigned __int64 CursorVisibility; // 0x86D24D8
        char pad_108[0x58];
        unsigned __int64 TextBoxState; // 0x86D2538
        char pad_109[0x210];
        unsigned __int64 ClientBackgrounded; // 0x86D2750
        char pad_110[0x48];
        unsigned __int64 SyncText; // 0x86D27A0
        char pad_111[0x98];
        unsigned __int64 BrowserServiceClose; // 0x86D2840
        char pad_112[0x48];
        unsigned __int64 SetFrameRate; // 0x86D2890
        char pad_113[0x58];
        unsigned __int64 SetAppStorageItem; // 0x86D28F0
        char pad_114[0xA0];
        unsigned __int64 DebugSelfUnmute; // 0x86D2998
        char pad_115[0x48];
        unsigned __int64 PermissionsRequest; // 0x86D29E8
        char pad_116[0x88];
        unsigned __int64 ShowKeyboard; // 0x86D2A78
        char pad_117[0x60];
        unsigned __int64 Disconnect; // 0x86D2AE0
        char pad_118[0x58];
        unsigned __int64 WireAudioInput; // 0x86D2B40
        char pad_119[0x48];
        unsigned __int64 AudioDevice; // 0x86D2B90
        char pad_120[0x98];
        unsigned __int64 DebugUnmuteUser; // 0x86D2C30
        char pad_121[0x58];
        unsigned __int64 DebugBlockUser; // 0x86D2C90
        char pad_122[0x58];
        unsigned __int64 WebViewClose; // 0x86D2CF0
        char pad_123[0x48];
        unsigned __int64 GamepadAxis; // 0x86D2D40
        char pad_124[0xA0];
        unsigned __int64 GamepadButton; // 0x86D2DE8
        char pad_125[0xA0];
        unsigned __int64 ScrollInput; // 0x86D2E90
        char pad_126[0x70];
        unsigned __int64 LinkingProtocolOpenUrl; // 0x86D2F08
        char pad_127[0x88];
        unsigned __int64 WebViewClosed; // 0x86D2F98
        char pad_128[0x48];
        unsigned __int64 UnmuteMic; // 0x86D2FE8
        char pad_129[0x48];
        unsigned __int64 WebViewMutate; // 0x86D3038
        char pad_130[0x158];
        unsigned __int64 MuteMic; // 0x86D3198
        char pad_131[0x48];
        unsigned __int64 KeyInput; // 0x86D31E8
        char pad_132[0xA8];
        unsigned __int64 DebugSelfMute; // 0x86D3298
        char pad_133[0x48];
        unsigned __int64 TouchInput; // 0x86D32E8
        char pad_134[0x1A8];
        unsigned __int64 BrowserServiceClosed; // 0x86D3498
        char pad_135[0x48];
        unsigned __int64 DebugMuteUser; // 0x86D34E8
        char pad_136[0x58];
        unsigned __int64 WebViewOpen; // 0x86D3548
        char pad_137[0x158];
        unsigned __int64 ReleaseTextBoxFocus; // 0x86D36A8
        char pad_138[0x58];
        unsigned __int64 SetScreenOrientation; // 0x86D3708
        char pad_139[0x58];
        unsigned __int64 PipelineProbe; // 0x86D3768
        char pad_140[0x58];
        unsigned __int64 DebugSessionInfo; // 0x86D37C8
        char pad_141[0x58];
        unsigned __int64 DebugUnblockUser; // 0x86D3828
        char pad_142[0x58];
        unsigned __int64 PipelineResp; // 0x86D3888
        char pad_143[0xA0];
        unsigned __int64 BrowserServiceCommand; // 0x86D3930
        char pad_144[0x88];
        unsigned __int64 SetResolution; // 0x86D39C0
        char pad_145[0xB8];
        unsigned __int64 PermissionsResponse; // 0x86D3A80
        char pad_146[0xA8];
        unsigned __int64 SetUserSetting; // 0x86D3B30
        char pad_147[0xFB40];
        unsigned __int64 EngineTelemetryPointTags; // 0x86E3678
        char pad_148[0x1D8];
        unsigned __int64 EngineTelemetryAttributes; // 0x86E3858
        char pad_149[0x1B8];
        unsigned __int64 EngineTelemetryReleaseInformation; // 0x86E3A18
        char pad_150[0x1E8];
        unsigned __int64 EngineTelemetryRolloutFlagsInformation; // 0x86E3C08
        char pad_151[0x148];
        unsigned __int64 EngineTelemetryPointFields; // 0x86E3D58
        char pad_152[0x198];
        unsigned __int64 EngineTelemetryPointEvent; // 0x86E3EF8
        char pad_153[0x168];
        unsigned __int64 EngineTelemetryBatchChecksum; // 0x86E4068
        char pad_154[0xC8];
        unsigned __int64 EngineTelemetryCounterMetricEvent; // 0x86E4138
        char pad_155[0x168];
        unsigned __int64 EngineTelemetryMetadata; // 0x86E42A8
        char pad_156[0x178];
        unsigned __int64 EngineTelemetryHistogramMetricEvent; // 0x86E4428
        char pad_157[0x218];
        unsigned __int64 EngineTelemetryUserInformation; // 0x86E4648
        char pad_158[0x148];
        unsigned __int64 EngineTelemetryBatchEvent; // 0x86E4798
        char pad_159[0x228];
        unsigned __int64 EventsParquet; // 0x86E49C8
        char pad_160[0x438];
        unsigned __int64 EngineTelemetryReplayInformation; // 0x86E4E08
        char pad_161[0xE068];
        unsigned __int64 HandshakeAck; // 0x86F2E78
        char pad_162[0xD8];
        unsigned __int64 Handshake; // 0x86F2F58
        char pad_163[0x48];
        unsigned __int64 RunNamedTest; // 0x86F2FA8
        char pad_164[0x148];
        unsigned __int64 TestControlsResponse; // 0x86F30F8
        char pad_165[0x148];
        unsigned __int64 TestControlsRequest; // 0x86F3248
        char pad_166[0x108];
        unsigned __int64 ValidationResult; // 0x86F3358
        char pad_167[0x160];
        unsigned __int64 ValidationPayload; // 0x86F34C0
        char pad_168[0x70];
        unsigned __int64 ValidationRequest; // 0x86F3538
        char pad_169[0x150];
        unsigned __int64 ProfilingControl; // 0x86F3690
        char pad_170[0xD0];
        unsigned __int64 TestsList; // 0x86F3768
        char pad_171[0xB8];
        unsigned __int64 ImageBinary; // 0x86F3828
        char pad_172[0x1C8];
        unsigned __int64 TestRunSummary; // 0x86F39F8
        char pad_173[0x158];
        unsigned __int64 TestStatus; // 0x86F3B58
        char pad_174[0x138];
        unsigned __int64 TestEntry; // 0x86F3C98
        char pad_175[0x98];
        unsigned __int64 ImageBegin; // 0x86F3D38
        char pad_176[0x170];
        unsigned __int64 ImageChunk; // 0x86F3EB0
        char pad_177[0x138];
        unsigned __int64 ImageEnd; // 0x86F3FF0
        char pad_178[0x130];
        unsigned __int64 VideoChunk; // 0x86F4128
        char pad_179[0x130];
        unsigned __int64 VideoEnd; // 0x86F4260
        char pad_180[0xD8];
        unsigned __int64 VideoBinaryAbort; // 0x86F4340
        char pad_181[0x138];
        unsigned __int64 VideoBinaryBegin; // 0x86F4480
        char pad_182[0x1F8];
        unsigned __int64 VideoBinaryEnd; // 0x86F4680
        char pad_183[0xD8];
        unsigned __int64 VideoBegin; // 0x86F4760
        char pad_184[0x18000];
        unsigned __int64 ClientHint; // 0x870C768
        char pad_185[0xB8];
        unsigned __int64 ClientLatency; // 0x870C828
        char pad_186[0x2720];
        unsigned __int64 ArrayValue; // 0x870EF50
        char pad_187[0x60];
        unsigned __int64 KeyValue; // 0x870EFB8
        char pad_188[0xB0];
        unsigned __int64 InstrumentationScope; // 0x870F070
        char pad_189[0xF8];
        unsigned __int64 KeyValueList; // 0x870F170
        char pad_190[0x60];
        unsigned __int64 AnyValue; // 0x870F1D8
        char pad_191[0xE8];
        unsigned __int64 Resource; // 0x870F2C8
        char pad_192[0xD8];
        unsigned __int64 TracesData; // 0x870F3A8
        char pad_193[0xB8];
        unsigned __int64 Span_Event; // 0x870F468
        char pad_194[0xE8];
        unsigned __int64 ResourceSpans; // 0x870F558
        char pad_195[0xE8];
        unsigned __int64 Status; // 0x870F648
        char pad_196[0xA0];
        unsigned __int64 Span_Link; // 0x870F6F0
        char pad_197[0x148];
        unsigned __int64 Span; // 0x870F840
        char pad_198[0x268];
        unsigned __int64 ScopeSpans; // 0x870FAB0
        char pad_199[0x140];
        unsigned __int64 ExportTraceServiceRequest; // 0x870FBF8
        char pad_200[0xB8];
        unsigned __int64 ExportTracePartialSuccess; // 0x870FCB8
        char pad_201[0xC8];
        unsigned __int64 ExportTraceServiceResponse; // 0x870FD88
        char pad_202[0x60];
        unsigned __int64 LogRecord; // 0x870FDF0
        char pad_203[0x208];
        unsigned __int64 ScopeLogs; // 0x8710000
        char pad_204[0xE0];
        unsigned __int64 LogsData; // 0x87100E8
        char pad_205[0x60];
        unsigned __int64 ResourceLogs; // 0x8710150
        char pad_206[0x20A0];
        unsigned __int64 SdpOffer; // 0x87121F8
        char pad_207[0x1E0];
        unsigned __int64 AnswerMedia; // 0x87123E0
        char pad_208[0xA0];
        unsigned __int64 OfferMedia; // 0x8712488
        char pad_209[0xF8];
        unsigned __int64 Candidate; // 0x8712588
        char pad_210[0xA8];
        unsigned __int64 SdpAnswer; // 0x8712638
        char pad_211[0xF50];
        unsigned __int64 ViolativeDMInstances; // 0x8713590
        char pad_212[0xA8];
        unsigned __int64 ViolativeDMInstances_ViolativeDetection; // 0x8713640
        char pad_213[0x170];
        unsigned __int64 ViolativeDMInstances_BoundingBox; // 0x87137B8
        char pad_214[0xA8];
        unsigned __int64 Value; // 0x8713868
        char pad_215[0x128];
        unsigned __int64 ListValue; // 0x8713998
        char pad_216[0x60];
        unsigned __int64 Struct; // 0x8713A00
        char pad_217[0xE0];
        unsigned __int64 Enum; // 0x8713AE8
        char pad_218[0x198];
        unsigned __int64 EnumValue; // 0x8713C88
        char pad_219[0xC8];
        unsigned __int64 Field; // 0x8713D58
        char pad_220[0x200];
        unsigned __int64 Option; // 0x8713F60
        char pad_221[0xA0];
        unsigned __int64 Type; // 0x8714008
        char pad_222[0x150];
        unsigned __int64 SourceContext; // 0x8714160
        char pad_223[0x80];
        unsigned __int64 Any; // 0x87141E8
        char pad_224[0x3B8];
        unsigned __int64 FrostOptions; // 0x87145A8
        char pad_225[0x70];
        unsigned __int64 SinkOptions; // 0x8714620
        char pad_226[0x58];
        unsigned __int64 JsonOptions; // 0x8714680
        char pad_227[0x78];
        unsigned __int64 CompatibilityOptions; // 0x8714700
        char pad_228[0x70];
        unsigned __int64 FrostFeatureLoggingOptions; // 0x8714778
        char pad_229[0xB8];
        unsigned __int64 FrostFeatureServiceOptions; // 0x8714838
        char pad_230[0xB0];
        unsigned __int64 EventMetaOptions; // 0x87148F0
        char pad_231[0x58];
        unsigned __int64 AugmentOptions; // 0x8714950
        char pad_232[0x3A8];
        unsigned __int64 PIIOptions; // 0x8714D00
        char pad_233[0xC0];
        unsigned __int64 DataVolumeOptions; // 0x8714DC8
        char pad_234[0xF8];
        unsigned __int64 KafkaOptions; // 0x8714EC8
        char pad_235[0x168];
        unsigned __int64 HiveTableOptions; // 0x8715038
        char pad_236[0x160];
        unsigned __int64 EventSchema; // 0x87151A0
        char pad_237[0x178];
        unsigned __int64 EventType; // 0x8715320
        char pad_238[0xF0];
        unsigned __int64 EaasEntity; // 0x8715418
        char pad_239[0xB0];
        unsigned __int64 DatabaseTable; // 0x87154D0
        char pad_240[0xE8];
        unsigned __int64 DataModelOptions; // 0x87155C0
        char pad_241[0x248];
        unsigned __int64 Owner; // 0x8715810
        char pad_242[0xC8];
        unsigned __int64 GdprOptions; // 0x87158E0
        char pad_243[0x70];
        unsigned __int64 AuthOptions; // 0x8715958
        char pad_244[0x58];
        unsigned __int64 SendBatchRequest; // 0x87159B8
        char pad_245[0xB8];
        unsigned __int64 SendEventRequest; // 0x8715A78
        char pad_246[0xB8];
        unsigned __int64 SendEventResponse; // 0x8715B38
        char pad_247[0x48];
        unsigned __int64 SendUniformBatchRequest; // 0x8715B88
        char pad_248[0x100];
        unsigned __int64 SendUniformBatchResponse; // 0x8715C90
        char pad_249[0x48];
        unsigned __int64 SendOptimizedBatchRequest; // 0x8715CE0
        char pad_250[0x60];
        unsigned __int64 SendOptimizedBatchResponse; // 0x8715D48
        char pad_251[0x48];
        unsigned __int64 SendBatchResponse; // 0x8715D98
        char pad_252[0x48];
        unsigned __int64 SendOptimizedBatchRequest_SubBatch; // 0x8715DE8
        char pad_253[0x110];
        unsigned __int64 UpdateSourceRequest; // 0x8715F00
        char pad_254[0x110];
        unsigned __int64 UpdateSourceResponse; // 0x8716018
        char pad_255[0x60];
        unsigned __int64 CreateSourceRequest; // 0x8716080
        char pad_256[0x60];
        unsigned __int64 CreateSourceResponse; // 0x87160E8
        char pad_257[0x60];
        unsigned __int64 GetSourceResponse; // 0x8716150
        char pad_258[0x60];
        unsigned __int64 ListSourcesRequest; // 0x87161B8
        char pad_259[0x48];
        unsigned __int64 ListSourcesResponse; // 0x8716208
        char pad_260[0x60];
        unsigned __int64 GetSourceRequest; // 0x8716270
        char pad_261[0xA8];
        unsigned __int64 TouchSourceResponse; // 0x8716320
        char pad_262[0x60];
        unsigned __int64 DeleteSourceRequest; // 0x8716388
        char pad_263[0xB0];
        unsigned __int64 DeleteSourceResponse; // 0x8716440
        char pad_264[0x58];
        unsigned __int64 TouchSourceRequest; // 0x87164A0
        char pad_265[0xB0];
        unsigned __int64 Event; // 0x8716558
        char pad_266[0x148];
        unsigned __int64 RobloxCtx; // 0x87166A8
        char pad_267[0xB0];
        unsigned __int64 Source; // 0x8716760
        char pad_268[0x108];
        unsigned __int64 Sources; // 0x8716870
        char pad_269[0x60];
        unsigned __int64 Response; // 0x87168D8
        char pad_270[0xA8];
        unsigned __int64 CustomHttpPattern; // 0x8716988
        char pad_271[0xF8];
        unsigned __int64 Http; // 0x8716A88
        char pad_272[0xD8];
        unsigned __int64 HttpRule; // 0x8716B68
        char pad_273[0x3C0];
        unsigned __int64 Entry_CSV; // 0x8716F30
        char pad_274[0xA0];
        unsigned __int64 Entry; // 0x8716FD8
        char pad_275[0x1F8];
        unsigned __int64 Entry_CEL; // 0x87171D8
        char pad_276[0xA0];
        unsigned __int64 Section_Elem; // 0x8717280
        char pad_277[0xE8];
        unsigned __int64 Entry_YAML; // 0x8717370
        char pad_278[0xC0];
        unsigned __int64 Entry_JSON; // 0x8717438
        char pad_279[0xC0];
        unsigned __int64 Entry_Luau; // 0x8717500
        char pad_280[0xA0];
        unsigned __int64 Entry_Pattern; // 0x87175A8
        char pad_281[0xC8];
        unsigned __int64 Entry_Enum; // 0x8717678
        char pad_282[0xC8];
        unsigned __int64 Settings_Node; // 0x8717748
        char pad_283[0x78];
        unsigned __int64 Actor; // 0x87177C8
        char pad_284[0xB8];
        unsigned __int64 Revision; // 0x8717888
        char pad_285[0x170];
        unsigned __int64 Section; // 0x8717A00
        char pad_286[0x60];
        unsigned __int64 Settings_Map; // 0x8717A68
        char pad_287[0xB0];
        unsigned __int64 Cluster_Template; // 0x8717B20
        char pad_288[0x100];
        unsigned __int64 Environment; // 0x8717C28
        char pad_289[0xA0];
        unsigned __int64 Cluster_Pipeline; // 0x8717CD0
        char pad_290[0xC8];
        unsigned __int64 Diff_Operation; // 0x8717DA0
        char pad_291[0x100];
        unsigned __int64 Settings; // 0x8717EA8
        char pad_292[0x60];
        unsigned __int64 Config; // 0x8717F10
        char pad_293[0xA0];
        unsigned __int64 Ref; // 0x8717FB8
        char pad_294[0xF8];
        unsigned __int64 Diff; // 0x87180B8
        char pad_295[0xF0];
        unsigned __int64 Cluster_Signature; // 0x87181B0
        char pad_296[0x70];
        unsigned __int64 Cluster; // 0x8718228
        char pad_297[0x158];
        unsigned __int64 Cluster_Func; // 0x8718388
        char pad_298[0xC8];
        unsigned __int64 ResolveRevisionRequest; // 0x8718458
        char pad_299[0xE8];
        unsigned __int64 FindRevisionRefsRequest; // 0x8718548
        char pad_300[0x100];
        unsigned __int64 FindRevisionRefsResponse; // 0x8718650
        char pad_301[0x100];
        unsigned __int64 ResolveRevisionResponse; // 0x8718758
        char pad_302[0x60];
        unsigned __int64 CherryPickEnvironmentResponse; // 0x87187C0
        char pad_303[0x60];
        unsigned __int64 RevertEnvironmentResponse; // 0x8718828
        char pad_304[0x60];
        unsigned __int64 CherryPickEnvironmentRequest; // 0x8718890
        char pad_305[0x120];
        unsigned __int64 GetRevisionResponse; // 0x87189B8
        char pad_306[0x60];
        unsigned __int64 GetRevisionRequest; // 0x8718A20
        char pad_307[0xB0];
        unsigned __int64 ValidateEntryResponse; // 0x8718AD8
        char pad_308[0x48];
        unsigned __int64 CompareRevisionsRequest; // 0x8718B28
        char pad_309[0x118];
        unsigned __int64 ValidateEntryRequest; // 0x8718C48
        char pad_310[0x60];
        unsigned __int64 CompareRevisionsResponse; // 0x8718CB0
        char pad_311[0x60];
        unsigned __int64 ListConfigsRequest; // 0x8718D18
        char pad_312[0xF8];
        unsigned __int64 CreateConfigResponse; // 0x8718E18
        char pad_313[0x60];
        unsigned __int64 GetConfigRequest; // 0x8718E80
        char pad_314[0xA8];
        unsigned __int64 ListConfigsResponse; // 0x8718F30
        char pad_315[0xF8];
        unsigned __int64 GetClusterResponse; // 0x8719030
        char pad_316[0x60];
        unsigned __int64 GetClusterRequest; // 0x8719098
        char pad_317[0x48];
        unsigned __int64 ListEnvironmentsRequest; // 0x87190E8
        char pad_318[0x168];
        unsigned __int64 CreateConfigRequest; // 0x8719258
        char pad_319[0xA8];
        unsigned __int64 GetEnvironmentRequest; // 0x8719308
        char pad_320[0xD8];
        unsigned __int64 ListEnvironmentsResponse; // 0x87193E8
        char pad_321[0x100];
        unsigned __int64 DeleteEnvironmentRequest; // 0x87194F0
        char pad_322[0xD8];
        unsigned __int64 GetEnvironmentResponse; // 0x87195D0
        char pad_323[0x60];
        unsigned __int64 DeleteConfigResponse; // 0x8719638
        char pad_324[0x48];
        unsigned __int64 GetConfigResponse; // 0x8719688
        char pad_325[0x60];
        unsigned __int64 DeleteConfigRequest; // 0x87196F0
        char pad_326[0xA8];
        unsigned __int64 CreateEnvironmentResponse; // 0x87197A0
        char pad_327[0x60];
        unsigned __int64 CreateEnvironmentRequest; // 0x8719808
        char pad_328[0xD8];
        unsigned __int64 ResolveEnvironmentResponse; // 0x87198E8
        char pad_329[0xE0];
        unsigned __int64 ReviseEnvironmentResponse; // 0x87199D0
        char pad_330[0x60];
        unsigned __int64 ReviseEnvironmentRequest; // 0x8719A38
        char pad_331[0x170];
        unsigned __int64 ResolveEnvironmentRequest; // 0x8719BB0
        char pad_332[0x130];
        unsigned __int64 DeleteEnvironmentResponse; // 0x8719CE8
        char pad_333[0x48];
        unsigned __int64 ResetEnvironmentRequest; // 0x8719D38
        char pad_334[0x118];
        unsigned __int64 RebaseEnvironmentResponse; // 0x8719E58
        char pad_335[0x60];
        unsigned __int64 RevertEnvironmentRequest; // 0x8719EC0
        char pad_336[0x118];
        unsigned __int64 ResetEnvironmentResponse; // 0x8719FE0
        char pad_337[0x60];
        unsigned __int64 MergeEnvironmentResponse; // 0x871A048
        char pad_338[0x60];
        unsigned __int64 SquashEnvironmentRequest; // 0x871A0B0
        char pad_339[0x120];
        unsigned __int64 MergeEnvironmentRequest; // 0x871A1D8
        char pad_340[0x120];
        unsigned __int64 RebaseEnvironmentRequest; // 0x871A300
        char pad_341[0x120];
        unsigned __int64 SquashEnvironmentResponse; // 0x871A428
        char pad_342[0x4AE0];
        unsigned __int64 TurnBlob_V1; // 0x871EF10
        char pad_343[0x60];
        unsigned __int64 ConnectBlob; // 0x871EF78
        char pad_344[0x60];
        unsigned __int64 ClientInfo; // 0x871EFE0
        char pad_345[0x100];
        unsigned __int64 SfuInfo; // 0x871F0E8
        char pad_346[0xB0];
        unsigned __int64 TurnInfo; // 0x871F1A0
        char pad_347[0xD8];
        unsigned __int64 Credentials; // 0x871F280
        char pad_348[0xB8];
        unsigned __int64 Endpoint; // 0x871F340
        char pad_349[0xA8];
        unsigned __int64 TurnBlob; // 0x871F3F0
        char pad_350[0x60];
        unsigned __int64 RequestDeviceState; // 0x871F458
        char pad_351[0xF8];
        unsigned __int64 ConnectBlob_V1; // 0x871F558
        char pad_352[0xC8];
        unsigned __int64 SfuEnvelope; // 0x871F628
        char pad_353[0xD8];
        unsigned __int64 ServerHello_ResumeData; // 0x871F708
        char pad_354[0x48];
        unsigned __int64 UpdateMediaConfig; // 0x871F758
        char pad_355[0x60];
        unsigned __int64 SfuEnvelope_V1; // 0x871F7C0
        char pad_356[0xF0];
        unsigned __int64 GoAway; // 0x871F8B8
        char pad_357[0x70];
        unsigned __int64 UpdateCallState; // 0x871F930
        char pad_358[0x140];
        unsigned __int64 ServerHello; // 0x871FA78
        char pad_359[0x210];
        unsigned __int64 Ack; // 0x871FC90
        char pad_360[0x70];
        unsigned __int64 Ping; // 0x871FD08
        char pad_361[0xA0];
        unsigned __int64 Pong; // 0x871FDB0
        char pad_362[0xA0];
        unsigned __int64 CallSettings; // 0x871FE58
        char pad_363[0xB8];
        unsigned __int64 CallFeedbackSettings; // 0x871FF18
        char pad_364[0xF8];
        unsigned __int64 CallMetadata; // 0x8720018
        char pad_365[0xC8];
        unsigned __int64 RtpHeaderExtensionIds; // 0x87200E8
        char pad_366[0xF8];
        unsigned __int64 ClientMidMap; // 0x87201E8
        char pad_367[0x138];
        unsigned __int64 RtpOptions; // 0x8720328
        char pad_368[0x88];
        unsigned __int64 RtpPayloadTypeIds; // 0x87203B8
        char pad_369[0x58];
        unsigned __int64 SlotDescription; // 0x8720418
        char pad_370[0xF8];
        unsigned __int64 MediaConfig; // 0x8720518
        char pad_371[0x58];
        unsigned __int64 ClientMediaConfigs; // 0x8720578
        char pad_372[0x58];
        unsigned __int64 SlotAssignment; // 0x87205D8
        char pad_373[0xF8];
        unsigned __int64 ParticipantUpdate; // 0x87206D8
        char pad_374[0xF8];
        unsigned __int64 Participant; // 0x87207D8
        char pad_375[0x268];
        unsigned __int64 Duration; // 0x8720A48
        char pad_376[0xC8];
        unsigned __int64 Timestamp; // 0x8720B18
        char pad_377[0xC8];
        unsigned __int64 FieldMask; // 0x8720BE8
        char pad_378[0x338];
        unsigned __int64 UpdateDeviceState; // 0x8720F28
        char pad_379[0x80];
        unsigned __int64 SetReceiveStates; // 0x8720FB0
        char pad_380[0x60];
        unsigned __int64 SetReceiveStates_State; // 0x8721018
        char pad_381[0x70];
        unsigned __int64 ClientEnvelope; // 0x8721090
        char pad_382[0x80];
        unsigned __int64 ByeBye; // 0x8721118
        char pad_383[0x58];
        unsigned __int64 ClientEnvelope_V1; // 0x8721178
        char pad_384[0x100];
        unsigned __int64 ClientHello; // 0x8721280
        char pad_385[0x1F0];
        unsigned __int64 SetSlotBudget; // 0x8721478
        char pad_386[0x58];
        unsigned __int64 SetSelfState; // 0x87214D8
        char pad_387[0x70];
        unsigned __int64 DeviceLatencies; // 0x8721550
        char pad_388[0x60];
        unsigned __int64 DeviceBattery; // 0x87215B8
        char pad_389[0x58];
        unsigned __int64 DeviceLatencies_Latency; // 0x8721618
        char pad_390[0xA8];
        unsigned __int64 DeviceMemory; // 0x87216C8
        char pad_391[0x70];
        unsigned __int64 DeviceState; // 0x8721740
        char pad_392[0xB8];
        unsigned __int64 DeviceInfo; // 0x8721800
        char pad_393[0xA58];
        unsigned __int64 TextLabel__float_; // 0x8722260
        char pad_394[0x8];
        unsigned __int64 TextLabel__bool_; // 0x8722270
        char pad_395[0x18];
        unsigned __int64 GuiTextButton__float_; // 0x8722290
        char pad_396[0x8];
        unsigned __int64 GuiTextButton__bool_; // 0x87222A0
        char pad_397[0x18];
        unsigned __int64 TextBox__float_; // 0x87222C0
        char pad_398[0x8];
        unsigned __int64 TextBox__bool_; // 0x87222D0
        char pad_399[0x98];
        unsigned __int64 GuiObject__float_; // 0x8722370
        char pad_400[0x18];
        unsigned __int64 GuiBase2d__bool_; // 0x8722390
        char pad_401[0x18];
        unsigned __int64 eflection__2; // 0x87223B0
        char pad_402[0x8];
        unsigned __int64 VehicleSeat__float_; // 0x87223C0
        char pad_403[0x8];
        unsigned __int64 VehicleSeat__float__2; // 0x87223D0
        char pad_404[0x28];
        unsigned __int64 TriangleMeshPart__int_; // 0x8722400
        char pad_405[0x28];
        unsigned __int64 TorsionSpringConstraint__bool_; // 0x8722430
        char pad_406[0x38];
        unsigned __int64 ModelInstance__float_; // 0x8722470
        char pad_407[0x188];
        unsigned __int64 BallSocketConstraint__float_; // 0x8722600
        char pad_408[0x518];
        unsigned __int64 InputBinding__float_; // 0x8722B20
        char pad_409[0x70];
        unsigned __int64 Players__int_; // 0x8722B98
        char pad_410[0x8];
        unsigned __int64 Players__int__2; // 0x8722BA8
        char pad_411[0x8];
        unsigned __int64 Player__int_; // 0x8722BB8
        char pad_412[0x8];
        unsigned __int64 Player____int64_; // 0x8722BC8
        char pad_413[0x18];
        unsigned __int64 Player____int64__2; // 0x8722BE8
        char pad_414[0x98];
        unsigned __int64 DataModel__int_; // 0x8722C88
        char pad_415[0x8];
        unsigned __int64 Workspace__bool_; // 0x8722C98
        char pad_416[0xA8];
        unsigned __int64 TestService__bool_; // 0x8722D48
        char pad_417[0x68];
        unsigned __int64 Smoke__float_; // 0x8722DB8
        char pad_418[0x8];
        unsigned __int64 Smoke__float__2; // 0x8722DC8
        char pad_419[0x8];
        unsigned __int64 Smoke__float__3; // 0x8722DD8
        char pad_420[0x118];
        unsigned __int64 MaterialService__bool_; // 0x8722EF8
        char pad_421[0x28];
        unsigned __int64 Fire__float_; // 0x8722F28
        char pad_422[0x8];
        unsigned __int64 Fire__float__2; // 0x8722F38
        char pad_423[0x128];
        unsigned __int64 IntConstrainedValue____int64_; // 0x8723068
        char pad_424[0x18];
        unsigned __int64 DoubleConstrainedValue__double_; // 0x8723088
        char pad_425[0x28];
        unsigned __int64 VideoFrame__bool_; // 0x87230B8
        char pad_426[0x8];
        unsigned __int64 VideoFrame__double_; // 0x87230C8
        char pad_427[0x120];
        unsigned __int64 Sound__double_; // 0x87231F0
        char pad_428[0x8];
        unsigned __int64 Sound__bool_; // 0x8723200
        char pad_429[0x8];
        unsigned __int64 Sound__float_; // 0x8723210
        char pad_430[0x8];
        unsigned __int64 Sound__float__2; // 0x8723220
        char pad_431[0x8];
        unsigned __int64 Sound__float__3; // 0x8723230
        char pad_432[0x78];
        unsigned __int64 TextSource____int64_; // 0x87232B0
        char pad_433[0x88];
        unsigned __int64 LuaSourceContainer__int_; // 0x8723340
        char pad_434[0x8];
        unsigned __int64 Humanoid__bool_; // 0x8723350
        char pad_435[0x8];
        unsigned __int64 Humanoid__float_; // 0x8723360
        char pad_436[0x18];
        unsigned __int64 Humanoid__float__2; // 0x8723380
        char pad_437[0x8];
        unsigned __int64 Humanoid__bool__2; // 0x8723390
        char pad_438[0x8];
        unsigned __int64 DebuggerBreakpoint__int_; // 0x87233A0
        char pad_439[0x68];
        unsigned __int64 ChatInputBarConfiguration__bool_; // 0x8723410
        char pad_440[0x88];
        unsigned __int64 AvatarClothingRules____int64_; // 0x87234A0
        char pad_441[0x8];
        unsigned __int64 AvatarClothingRules____int64__2; // 0x87234B0
        char pad_442[0x8];
        unsigned __int64 AvatarClothingRules____int64__3; // 0x87234C0
        char pad_443[0x8];
        unsigned __int64 AvatarClothingRules____int64__4; // 0x87234D0
        char pad_444[0x8];
        unsigned __int64 AvatarClothingRules____int64__5; // 0x87234E0
        char pad_445[0x8];
        unsigned __int64 AvatarClothingRules____int64__6; // 0x87234F0
        char pad_446[0x8];
        unsigned __int64 AvatarClothingRules____int64__7; // 0x8723500
        char pad_447[0x8];
        unsigned __int64 AvatarClothingRules____int64__8; // 0x8723510
        char pad_448[0x8];
        unsigned __int64 AvatarClothingRules____int64__9; // 0x8723520
        char pad_449[0x8];
        unsigned __int64 AvatarClothingRules____int64__10; // 0x8723530
        char pad_450[0x8];
        unsigned __int64 AvatarClothingRules____int64__11; // 0x8723540
        char pad_451[0x8];
        unsigned __int64 AvatarClothingRules____int64__12; // 0x8723550
        char pad_452[0x8];
        unsigned __int64 AvatarBodyRules____int64_; // 0x8723560
        char pad_453[0x8];
        unsigned __int64 AvatarBodyRules____int64__2; // 0x8723570
        char pad_454[0x8];
        unsigned __int64 AvatarBodyRules____int64__3; // 0x8723580
        char pad_455[0x8];
        unsigned __int64 AvatarBodyRules____int64__4; // 0x8723590
        char pad_456[0x8];
        unsigned __int64 AvatarBodyRules____int64__5; // 0x87235A0
        char pad_457[0x8];
        unsigned __int64 AvatarBodyRules____int64__6; // 0x87235B0
        char pad_458[0x68];
        unsigned __int64 AvatarAnimationRules____int64_; // 0x8723620
        char pad_459[0x8];
        unsigned __int64 AvatarAnimationRules____int64__2; // 0x8723630
        char pad_460[0x8];
        unsigned __int64 AvatarAnimationRules____int64__3; // 0x8723640
        char pad_461[0x8];
        unsigned __int64 AvatarAnimationRules____int64__4; // 0x8723650
        char pad_462[0x8];
        unsigned __int64 AvatarAnimationRules____int64__5; // 0x8723660
        char pad_463[0x8];
        unsigned __int64 AvatarAnimationRules____int64__6; // 0x8723670
        char pad_464[0x8];
        unsigned __int64 AvatarAnimationRules____int64__7; // 0x8723680
        char pad_465[0x8];
        unsigned __int64 AvatarAnimationRules____int64__8; // 0x8723690
        char pad_466[0x8];
        unsigned __int64 AvatarAnimationRules____int64__9; // 0x87236A0
        char pad_467[0x8];
        unsigned __int64 AvatarAnimationRules____int64__10; // 0x87236B0
        char pad_468[0x8];
        unsigned __int64 AvatarAccessoryRules____int64_; // 0x87236C0
        char pad_469[0x8];
        unsigned __int64 AvatarAccessoryRules____int64__2; // 0x87236D0
        char pad_470[0x8];
        unsigned __int64 AvatarAccessoryRules____int64__3; // 0x87236E0
        char pad_471[0x8];
        unsigned __int64 AvatarAccessoryRules____int64__4; // 0x87236F0
        char pad_472[0x8];
        unsigned __int64 AvatarAccessoryRules____int64__5; // 0x8723700
        char pad_473[0x8];
        unsigned __int64 AvatarAccessoryRules____int64__6; // 0x8723710
        char pad_474[0x8];
        unsigned __int64 AvatarAccessoryRules____int64__7; // 0x8723720
        char pad_475[0x8];
        unsigned __int64 AvatarAccessoryRules____int64__8; // 0x8723730
        char pad_476[0xE50];
        unsigned __int64 eflection__6; // 0x8724588
        char pad_477[0xD250];
        unsigned __int64 Instance__bool_; // 0x87317E0
        char pad_478[0x8];
        unsigned __int64 Instance__bool__2; // 0x87317F0
        char pad_479[0x7A0];
        unsigned __int64 DiscardingDataCollector; // 0x8731F98
        char pad_480[0xD638];
        unsigned __int64 _6AXXZX__V_; // 0x873F5D8
        char pad_481[0x38];
        unsigned __int64 _6A_K_K_; // 0x873F618
        char pad_482[0x38];
        unsigned __int64 _6A_KPEBD0H_; // 0x873F658
        char pad_483[0x38];
        unsigned __int64 _6AX_K0_; // 0x873F698
        char pad_484[0xB8];
        unsigned __int64 X__V_; // 0x873F758
        char pad_485[0x38];
        unsigned __int64 string__2; // 0x873F798
        char pad_486[0x38];
        unsigned __int64 string__3; // 0x873F7D8
        char pad_487[0x38];
        unsigned __int64 string__4; // 0x873F818
        char pad_488[0x28B8];
        unsigned __int64 _07_07X_; // 0x87420D8
        char pad_489[0x10ED0];
        unsigned __int64 WebRTCStatic; // 0x8752FB0
        char pad_490[0x1C308];
        unsigned __int64 SingleSurfaceAppImpl; // 0x876F2C0
        unsigned __int64 Allocator_SingleSurfaceAppImpl__; // 0x876F2C8
        char pad_491[0x208];
        unsigned __int64 generic_error_category; // 0x876F4D8
        char pad_492[0x8];
        unsigned __int64 system_error_category; // 0x876F4E8
        char pad_493[0x298];
        unsigned __int64 VideoJob__; // 0x876F788
        char pad_494[0xE30];
        unsigned __int64 GcJob__; // 0x87705C0
        char pad_495[0x25D8];
        unsigned __int64 ClientQoSImplWindows; // 0x8772BA0
        char pad_496[0x2B59F0];
        unsigned __int64 _Locimp; // 0x8A28598
        char pad_497[0x468];
        unsigned __int64 char_traits_wchar_t__; // 0x8A28A08
        char pad_498[0x118];
        unsigned __int64 char_traits_char__; // 0x8A28B28
        char pad_499[0x118];
        unsigned __int64 char_traits_char___2; // 0x8A28C48
        char pad_500[0x40A8];
        unsigned __int64 LocalStorageManager; // 0x8A2CCF8
        char pad_501[0x58A48];
        unsigned __int64 CrashReportProtocolApp; // 0x8A85748
        char pad_502[0x1730];
        unsigned __int64 ClassDescriptor; // 0x8A86E80
        char pad_503[0x308];
        unsigned __int64 ClassDescriptor_2; // 0x8A87190
        char pad_504[0x6E8];
        unsigned __int64 eflection_; // 0x8A87880
        char pad_505[0x228];
        unsigned __int64 ClassDescriptor_3; // 0x8A87AB0
        char pad_506[0x338];
        unsigned __int64 ClassDescriptor_4; // 0x8A87DF0
        char pad_507[0xC8];
        unsigned __int64 ClassDescriptor_5; // 0x8A87EC0
        char pad_508[0x1C8];
        unsigned __int64 TrackerType_; // 0x8A88090
        char pad_509[0x1A8];
        unsigned __int64 TrackerMode_; // 0x8A88240
        char pad_510[0x48];
        unsigned __int64 BA_AW4TrackerMode_; // 0x8A88290
        char pad_511[0x308];
        unsigned __int64 ClassDescriptor_6; // 0x8A885A0
        char pad_512[0x748];
        unsigned __int64 ClassDescriptor_7; // 0x8A88CF0
        char pad_513[0x3F8];
        unsigned __int64 ClassDescriptor_8; // 0x8A890F0
        char pad_514[0x108];
        unsigned __int64 PoseEasingDirection_; // 0x8A89200
        char pad_515[0xD8];
        unsigned __int64 PoseEasingStyle_; // 0x8A892E0
        char pad_516[0x98];
        unsigned __int64 ClassDescriptor_9; // 0x8A89380
        char pad_517[0xC8];
        unsigned __int64 ClassDescriptor_10; // 0x8A89450
        char pad_518[0x4C8];
        unsigned __int64 ClassDescriptor_11; // 0x8A89920
        char pad_519[0x638];
        unsigned __int64 ClassDescriptor_12; // 0x8A89F60
        char pad_520[0x328];
        unsigned __int64 ClassDescriptor_13; // 0x8A8A290
        char pad_521[0x588];
        unsigned __int64 ClassDescriptor_14; // 0x8A8A820
        char pad_522[0xC8];
        unsigned __int64 ClassDescriptor_15; // 0x8A8A8F0
        char pad_523[0x598];
        unsigned __int64 Type_2; // 0x8A8AE90
        char pad_524[0x748];
        unsigned __int64 Type_; // 0x8A8B5E0
        char pad_525[0x188];
        unsigned __int64 ClassDescriptor_16; // 0x8A8B770
        char pad_526[0x11C8];
        unsigned __int64 Type_3; // 0x8A8C940
        char pad_527[0x2AC0];
        unsigned __int64 Z__22; // 0x8A8F408
        char pad_528[0x338];
        unsigned __int64 Z__23; // 0x8A8F748
        char pad_529[0xC8];
        unsigned __int64 Z__24; // 0x8A8F818
        char pad_530[0xC8];
        unsigned __int64 EBAMXZP812__12; // 0x8A8F8E8
        char pad_531[0x278];
        unsigned __int64 Z__25; // 0x8A8FB68
        char pad_532[0xC8];
        unsigned __int64 Z__26; // 0x8A8FC38
        char pad_533[0xC8];
        unsigned __int64 EBAMXZP812__13; // 0x8A8FD08
        char pad_534[0x268];
        unsigned __int64 Z__27; // 0x8A8FF78
        char pad_535[0xC8];
        unsigned __int64 Z__28; // 0x8A90048
        char pad_536[0xC8];
        unsigned __int64 EBAMXZP812__14; // 0x8A90118
        char pad_537[0x268];
        unsigned __int64 Z__29; // 0x8A90388
        char pad_538[0xC8];
        unsigned __int64 Z__30; // 0x8A90458
        char pad_539[0xC8];
        unsigned __int64 EBAMXZP812__15; // 0x8A90528
        char pad_540[0x268];
        unsigned __int64 Z__31; // 0x8A90798
        char pad_541[0xC8];
        unsigned __int64 Z__32; // 0x8A90868
        char pad_542[0xC8];
        unsigned __int64 EBAMXZP812__16; // 0x8A90938
        char pad_543[0x268];
        unsigned __int64 Z__33; // 0x8A90BA8
        char pad_544[0xC8];
        unsigned __int64 Z__34; // 0x8A90C78
        char pad_545[0xC8];
        unsigned __int64 EBAMXZP812__17; // 0x8A90D48
        char pad_546[0x268];
        unsigned __int64 Z__35; // 0x8A90FB8
        char pad_547[0xC8];
        unsigned __int64 Z__36; // 0x8A91088
        char pad_548[0xC8];
        unsigned __int64 EBAMXZP812__18; // 0x8A91158
        char pad_549[0x268];
        unsigned __int64 Z__37; // 0x8A913C8
        char pad_550[0xC8];
        unsigned __int64 Z__38; // 0x8A91498
        char pad_551[0xC8];
        unsigned __int64 EBAMXZP812__19; // 0x8A91568
        char pad_552[0x268];
        unsigned __int64 Z__39; // 0x8A917D8
        char pad_553[0xC8];
        unsigned __int64 Z__40; // 0x8A918A8
        char pad_554[0xC8];
        unsigned __int64 EBAMXZP812__20; // 0x8A91978
        char pad_555[0x268];
        unsigned __int64 Z__41; // 0x8A91BE8
        char pad_556[0xC8];
        unsigned __int64 Z__42; // 0x8A91CB8
        char pad_557[0xC8];
        unsigned __int64 EBAMXZP812__21; // 0x8A91D88
        char pad_558[0x268];
        unsigned __int64 Z__43; // 0x8A91FF8
        char pad_559[0xC8];
        unsigned __int64 Z__44; // 0x8A920C8
        char pad_560[0xC8];
        unsigned __int64 EBAMXZP812__22; // 0x8A92198
        char pad_561[0x110];
        unsigned __int64 ClassDescriptor_17; // 0x8A922B0
        char pad_562[0x38];
        unsigned __int64 Type_4; // 0x8A922F0
        char pad_563[0xC8];
        unsigned __int64 FollowTwistBoneAxisMode_; // 0x8A923C0
        char pad_564[0xD8];
        unsigned __int64 Axis_; // 0x8A924A0
        char pad_565[0x408];
        unsigned __int64 ClassDescriptor_18; // 0x8A928B0
        char pad_566[0x38];
        unsigned __int64 Type_5; // 0x8A928F0
        char pad_567[0x228];
        unsigned __int64 ClassDescriptor_19; // 0x8A92B20
        char pad_568[0x738];
        unsigned __int64 ClassDescriptor_20; // 0x8A93260
        char pad_569[0xB58];
        unsigned __int64 FeatureSelectionMode_; // 0x8A93DC0
        char pad_570[0x308];
        unsigned __int64 ClassDescriptor_21; // 0x8A940D0
        char pad_571[0x258];
        unsigned __int64 ClassDescriptor_22; // 0x8A94330
        char pad_572[0x8A8];
        unsigned __int64 ClassDescriptor_23; // 0x8A94BE0
        char pad_573[0x338];
        unsigned __int64 ClassDescriptor_24; // 0x8A94F20
        char pad_574[0x418];
        unsigned __int64 RotationOrder_; // 0x8A95340
        char pad_575[0x98];
        unsigned __int64 ClassDescriptor_25; // 0x8A953E0
        char pad_576[0x778];
        unsigned __int64 DigitsSide_; // 0x8A95B60
        char pad_577[0xD8];
        unsigned __int64 Type_6; // 0x8A95C40
        char pad_578[0x2038];
        unsigned __int64 ClassDescriptor_26; // 0x8A97C80
        char pad_579[0x1C8];
        unsigned __int64 CompositeValueCurveType_; // 0x8A97E50
        char pad_580[0x98];
        unsigned __int64 ClassDescriptor_27; // 0x8A97EF0
        char pad_581[0x268];
        unsigned __int64 ClassDescriptor_28; // 0x8A98160
        char pad_582[0x4728];
        unsigned __int64 ClassDescriptor_29; // 0x8A9C890
        char pad_583[0x38];
        unsigned __int64 AnimationValueNodeType_; // 0x8A9C8D0
        char pad_584[0x168];
        unsigned __int64 ClassDescriptor_30; // 0x8A9CA40
        char pad_585[0xE18];
        unsigned __int64 Type_7; // 0x8A9D860
        char pad_586[0x48];
        unsigned __int64 EBAPEAVAnimation_; // 0x8A9D8B0
        char pad_587[0x628];
        unsigned __int64 AnimationPriority_; // 0x8A9DEE0
        char pad_588[0x3B8];
        unsigned __int64 ClassDescriptor_31; // 0x8A9E2A0
        char pad_589[0x4F8];
        unsigned __int64 Type_8; // 0x8A9E7A0
        char pad_590[0x48];
        unsigned __int64 EBAPEAVTrackerStreamAnimation_; // 0x8A9E7F0
        char pad_591[0x3C8];
        unsigned __int64 FACSDataLod_; // 0x8A9EBC0
        char pad_592[0x48];
        unsigned __int64 BA_AW4FACSDataLod_; // 0x8A9EC10
        char pad_593[0xE8];
        unsigned __int64 ClassDescriptor_32; // 0x8A9ED00
        char pad_594[0xE08];
        unsigned __int64 ClassDescriptor_33; // 0x8A9FB10
        char pad_595[0x198];
        unsigned __int64 ClassDescriptor_34; // 0x8A9FCB0
        char pad_596[0x368];
        unsigned __int64 AnimationNodeType_; // 0x8AA0020
        char pad_597[0x2E8];
        unsigned __int64 ClassDescriptor_35; // 0x8AA0310
        char pad_598[0x238];
        unsigned __int64 ClassDescriptor_36; // 0x8AA0550
        char pad_599[0xF88];
        unsigned __int64 ClassDescriptor_37; // 0x8AA14E0
        char pad_600[0x428];
        unsigned __int64 ClassDescriptor_38; // 0x8AA1910
        char pad_601[0x358];
        unsigned __int64 PathStatus_; // 0x8AA1C70
        char pad_602[0x48];
        unsigned __int64 BA_AW4PathStatus_; // 0x8AA1CC0
        char pad_603[0x198];
        unsigned __int64 ClassDescriptor_39; // 0x8AA1E60
        char pad_604[0x408];
        unsigned __int64 ClassDescriptor_40; // 0x8AA2270
        char pad_605[0x198];
        unsigned __int64 ClassDescriptor_41; // 0x8AA2410
        char pad_606[0x1D8];
        unsigned __int64 Type_9; // 0x8AA25F0
        char pad_607[0x1C8];
        unsigned __int64 ClassDescriptor_42; // 0x8AA27C0
        char pad_608[0x338];
        unsigned __int64 ClassDescriptor_43; // 0x8AA2B00
        char pad_609[0x8B8];
        unsigned __int64 NavigationPathFollowerStatus_; // 0x8AA33C0
        char pad_610[0x168];
        unsigned __int64 ClassDescriptor_44; // 0x8AA3530
        char pad_611[0x108];
        unsigned __int64 NavigationModifierMode_; // 0x8AA3640
        char pad_612[0x2C8];
        unsigned __int64 ClassDescriptor_45; // 0x8AA3910
        char pad_613[0x408];
        unsigned __int64 ClassDescriptor_46; // 0x8AA3D20
        char pad_614[0x38];
        unsigned __int64 Type_10; // 0x8AA3D60
        char pad_615[0x190];
        unsigned __int64 _01__2; // 0x8AA3EF8
        char pad_616[0x4D0];
        unsigned __int64 ClassDescriptor_47; // 0x8AA43D0
        char pad_617[0x7F8];
        unsigned __int64 NavigationGenerationScope_; // 0x8AA4BD0
        char pad_618[0xA8];
        unsigned __int64 ClassDescriptor_48; // 0x8AA4C80
        char pad_619[0x378];
        unsigned __int64 Type_11; // 0x8AA5000
        char pad_620[0x128];
        unsigned __int64 Z__2; // 0x8AA5130
        char pad_621[0xC8];
        unsigned __int64 ZP6AXPEAU342_; // 0x8AA5200
        char pad_622[0x198];
        unsigned __int64 Z__3; // 0x8AA53A0
        char pad_623[0xC8];
        unsigned __int64 Z_; // 0x8AA5470
        char pad_624[0x38];
        unsigned __int64 ClassDescriptor_49; // 0x8AA54B0
        char pad_625[0x158];
        unsigned __int64 ZP6AXPEAU342__2; // 0x8AA5610
        char pad_626[0x38];
        unsigned __int64 ClassDescriptor_50; // 0x8AA5650
        char pad_627[0x1D8];
        unsigned __int64 TableMajorAxis_; // 0x8AA5830
        char pad_628[0x178];
        unsigned __int64 ClassDescriptor_51; // 0x8AA59B0
        char pad_629[0x2A8];
        unsigned __int64 StrokeSizingMode_; // 0x8AA5C60
        char pad_630[0xE8];
        unsigned __int64 BorderStrokePosition_; // 0x8AA5D50
        char pad_631[0x1A8];
        unsigned __int64 ApplyStrokeMode_; // 0x8AA5F00
        char pad_632[0xD8];
        unsigned __int64 LineJoinMode_; // 0x8AA5FE0
        char pad_633[0x238];
        unsigned __int64 ClassDescriptor_52; // 0x8AA6220
        char pad_634[0x198];
        unsigned __int64 ClassDescriptor_53; // 0x8AA63C0
        char pad_635[0x708];
        unsigned __int64 ZP6AXPEAU342__3; // 0x8AA6AD0
        char pad_636[0x78];
        unsigned __int64 ApplyShadowMode_; // 0x8AA6B50
        char pad_637[0x98];
        unsigned __int64 ClassDescriptor_54; // 0x8AA6BF0
        char pad_638[0xC8];
        unsigned __int64 ClassDescriptor_55; // 0x8AA6CC0
        char pad_639[0x518];
        unsigned __int64 Type_12; // 0x8AA71E0
        char pad_640[0x48];
        unsigned __int64 EBAPEAVGuiObject_; // 0x8AA7230
        char pad_641[0x278];
        unsigned __int64 ZP6AXPEAU342__4; // 0x8AA74B0
        char pad_642[0xC8];
        unsigned __int64 ZP6AXPEAU342__5; // 0x8AA7580
        char pad_643[0x148];
        unsigned __int64 EasingDirection_; // 0x8AA76D0
        char pad_644[0xD8];
        unsigned __int64 EasingStyle_; // 0x8AA77B0
        char pad_645[0x278];
        unsigned __int64 ClassDescriptor_56; // 0x8AA7A30
        char pad_646[0x2F8];
        unsigned __int64 Z__4; // 0x8AA7D30
        char pad_647[0x38];
        unsigned __int64 ClassDescriptor_57; // 0x8AA7D70
        char pad_648[0x108];
        unsigned __int64 UIFlexAlignment_; // 0x8AA7E80
        char pad_649[0x448];
        unsigned __int64 ItemLineAlignment_; // 0x8AA82D0
        char pad_650[0xB8];
        unsigned __int64 ClassDescriptor_58; // 0x8AA8390
        char pad_651[0x148];
        unsigned __int64 WeakObjectRef; // 0x8AA84E0
        char pad_652[0x158];
        unsigned __int64 FillDirection_; // 0x8AA8640
        char pad_653[0xD8];
        unsigned __int64 HorizontalAlignment_; // 0x8AA8720
        char pad_654[0xF8];
        unsigned __int64 SortOrder_; // 0x8AA8820
        char pad_655[0xE8];
        unsigned __int64 VerticalAlignment_; // 0x8AA8910
        char pad_656[0x98];
        unsigned __int64 ClassDescriptor_59; // 0x8AA89B0
        char pad_657[0x448];
        unsigned __int64 StartCorner_; // 0x8AA8E00
        char pad_658[0x98];
        unsigned __int64 ClassDescriptor_60; // 0x8AA8EA0
        char pad_659[0x448];
        unsigned __int64 GradientTypeEnum_; // 0x8AA92F0
        char pad_660[0xD8];
        unsigned __int64 GradientTileModeEnum_; // 0x8AA93D0
        char pad_661[0x168];
        unsigned __int64 ClassDescriptor_61; // 0x8AA9540
        char pad_662[0x38];
        unsigned __int64 UIFlexMode_; // 0x8AA9580
        char pad_663[0x318];
        unsigned __int64 ClassDescriptor_62; // 0x8AA98A0
        char pad_664[0x428];
        unsigned __int64 UIDragDetectorDragStyle_; // 0x8AA9CD0
        char pad_665[0xD8];
        unsigned __int64 UIDragDetectorResponseStyle_; // 0x8AA9DB0
        char pad_666[0xD8];
        unsigned __int64 UIDragDetectorDragRelativity_; // 0x8AA9E90
        char pad_667[0xD8];
        unsigned __int64 UIDragDetectorDragSpace_; // 0x8AA9F70
        char pad_668[0xD8];
        unsigned __int64 UIDragDetectorBoundingBehavior_; // 0x8AAA050
        char pad_669[0x1C8];
        unsigned __int64 Type_13; // 0x8AAA220
        char pad_670[0xC8];
        unsigned __int64 Type_14; // 0x8AAA2F0
        char pad_671[0x198];
        unsigned __int64 UIDragSpeedAxisMapping_; // 0x8AAA490
        char pad_672[0xC58];
        unsigned __int64 ClassDescriptor_63; // 0x8AAB0F0
        char pad_673[0x3C8];
        unsigned __int64 Z__5; // 0x8AAB4C0
        char pad_674[0x38];
        unsigned __int64 ClassDescriptor_64; // 0x8AAB500
        char pad_675[0x108];
        unsigned __int64 UIBlurStrength_; // 0x8AAB610
        char pad_676[0x238];
        unsigned __int64 ClassDescriptor_65; // 0x8AAB850
        char pad_677[0x108];
        unsigned __int64 AspectType_; // 0x8AAB960
        char pad_678[0xD8];
        unsigned __int64 DominantAxis_; // 0x8AABA40
        char pad_679[0x98];
        unsigned __int64 ClassDescriptor_66; // 0x8AABAE0
        char pad_680[0x668];
        unsigned __int64 ClassDescriptor_67; // 0x8AAC150
        char pad_681[0x378];
        unsigned __int64 Font_; // 0x8AAC4D0
        char pad_682[0x8F8];
        unsigned __int64 TextDirection_; // 0x8AACDD0
        char pad_683[0x5B8];
        unsigned __int64 TextTruncate_; // 0x8AAD390
        char pad_684[0x1A8];
        unsigned __int64 XAlignment_; // 0x8AAD540
        char pad_685[0xD8];
        unsigned __int64 YAlignment_; // 0x8AAD620
        char pad_686[0x278];
        unsigned __int64 FontSize_; // 0x8AAD8A0
        char pad_687[0x168];
        unsigned __int64 ClassDescriptor_68; // 0x8AADA10
        char pad_688[0x298];
        unsigned __int64 Type_15; // 0x8AADCB0
        char pad_689[0x48];
        unsigned __int64 EBAPEAVTextFilterResultInstance_; // 0x8AADD00
        char pad_690[0x38];
        unsigned __int64 ClassDescriptor_69; // 0x8AADD40
        char pad_691[0x238];
        unsigned __int64 ClassDescriptor_70; // 0x8AADF80
        char pad_692[0x18C8];
        unsigned __int64 ClassDescriptor_71; // 0x8AAF850
        char pad_693[0x12F8];
        unsigned __int64 ReturnKeyType_; // 0x8AB0B50
        char pad_694[0x858];
        unsigned __int64 TextInputType_; // 0x8AB13B0
        char pad_695[0x128];
        unsigned __int64 ZP6AXPEAU342__6; // 0x8AB14E0
        char pad_696[0x4E8];
        unsigned __int64 ZP6AXPEAU342__7; // 0x8AB19D0
        char pad_697[0x9A8];
        unsigned __int64 ClassDescriptor_72; // 0x8AB2380
        char pad_698[0x788];
        unsigned __int64 SurfaceGuiShape_; // 0x8AB2B10
        char pad_699[0xD8];
        unsigned __int64 SizingMode_; // 0x8AB2BF0
        char pad_700[0x168];
        unsigned __int64 ClassDescriptor_73; // 0x8AB2D60
        char pad_701[0x108];
        unsigned __int64 Type_16; // 0x8AB2E70
        char pad_702[0xF8];
        unsigned __int64 NormalId_; // 0x8AB2F70
        char pad_703[0xC8];
        unsigned __int64 ClassDescriptor_74; // 0x8AB3040
        char pad_704[0x708];
        unsigned __int64 DisplaySize_; // 0x8AB3750
        char pad_705[0x108];
        unsigned __int64 PreferredInput_; // 0x8AB3860
        char pad_706[0x108];
        unsigned __int64 PreferredTextSize_; // 0x8AB3970
        char pad_707[0x268];
        unsigned __int64 ClassDescriptor_75; // 0x8AB3BE0
        char pad_708[0x6D8];
        unsigned __int64 RtlTextSupport_; // 0x8AB42C0
        char pad_709[0x108];
        unsigned __int64 ScreenOrientation_; // 0x8AB43D0
        char pad_710[0x108];
        unsigned __int64 VirtualCursorMode_; // 0x8AB44E0
        char pad_711[0x108];
        unsigned __int64 UIInteractionMode_; // 0x8AB45F0
        char pad_712[0xD8];
        unsigned __int64 Type_17; // 0x8AB46D0
        char pad_713[0x198];
        unsigned __int64 RolloutState_; // 0x8AB4870
        char pad_714[0x208];
        unsigned __int64 ClassDescriptor_76; // 0x8AB4A80
        char pad_715[0xC60];
        unsigned __int64 BA_AVRect2D_; // 0x8AB56E8
        char pad_716[0x5A8];
        unsigned __int64 BA_AVRect2D__2; // 0x8AB5C98
        char pad_717[0x80];
        unsigned __int64 AutomaticSize_; // 0x8AB5D20
        char pad_718[0xD8];
        unsigned __int64 ElasticBehavior_; // 0x8AB5E00
        char pad_719[0xD8];
        unsigned __int64 ScrollBarInset_; // 0x8AB5EE0
        char pad_720[0xE8];
        unsigned __int64 ScrollingDirection_; // 0x8AB5FD0
        char pad_721[0x1C8];
        unsigned __int64 VerticalScrollBarPosition_; // 0x8AB61A0
        char pad_722[0xE8];
        unsigned __int64 DraggingScrollBar_; // 0x8AB6290
        char pad_723[0x48];
        unsigned __int64 BA_AW4DraggingScrollBar_; // 0x8AB62E0
        char pad_724[0x1E8];
        unsigned __int64 ClassDescriptor_77; // 0x8AB64D0
        char pad_725[0x448];
        unsigned __int64 SafeAreaCompatMode_; // 0x8AB6920
        char pad_726[0xD8];
        unsigned __int64 ScreenInsetsType_; // 0x8AB6A00
        char pad_727[0x98];
        unsigned __int64 ClassDescriptor_78; // 0x8AB6AA0
        char pad_728[0x1C8];
        unsigned __int64 Type_18; // 0x8AB6C70
        char pad_729[0x118];
        unsigned __int64 BA_AW4ScreenOrientation_; // 0x8AB6D90
        char pad_730[0x298];
        unsigned __int64 ClassDescriptor_79; // 0x8AB7030
        char pad_731[0xCB8];
        unsigned __int64 ClassDescriptor_80; // 0x8AB7CF0
        char pad_732[0x1348];
        unsigned __int64 ClassDescriptor_81; // 0x8AB9040
        char pad_733[0xA08];
        unsigned __int64 ParticleEmitter2DEmissionMode_; // 0x8AB9A50
        char pad_734[0x1E18];
        unsigned __int64 ParticleFlipbookLayout_; // 0x8ABB870
        char pad_735[0x288];
        unsigned __int64 ParticleFlipbookMode_; // 0x8ABBB00
        char pad_736[0x228];
        unsigned __int64 ClassDescriptor_82; // 0x8ABBD30
        char pad_737[0x318];
        unsigned __int64 ClassDescriptor_83; // 0x8ABC050
        char pad_738[0x438];
        unsigned __int64 ZIndexBehavior_; // 0x8ABC490
        char pad_739[0x188];
        unsigned __int64 ClassDescriptor_84; // 0x8ABC620
        char pad_740[0x38];
        unsigned __int64 Type_19; // 0x8ABC660
        char pad_741[0x9B8];
        unsigned __int64 ClassDescriptor_85; // 0x8ABD020
        char pad_742[0x868];
        unsigned __int64 ImageResampleMode_; // 0x8ABD890
        char pad_743[0xE8];
        unsigned __int64 ImageScale_; // 0x8ABD980
        char pad_744[0x308];
        unsigned __int64 ClassDescriptor_86; // 0x8ABDC90
        char pad_745[0xFA8];
        unsigned __int64 ClassDescriptor_87; // 0x8ABEC40
        char pad_746[0x198];
        unsigned __int64 GuiBase2d__bool__2; // 0x8ABEDE0
        char pad_747[0x33B8];
        unsigned __int64 Type_20; // 0x8AC21A0
        char pad_748[0x790];
        unsigned __int64 BA_AVRect2D__3; // 0x8AC2938
        char pad_749[0x220];
        unsigned __int64 Type_21; // 0x8AC2B60
        char pad_750[0x548];
        unsigned __int64 BA_AW4PreferredTextSize_; // 0x8AC30B0
        char pad_751[0x278];
        unsigned __int64 BA_AW4DisplaySize_; // 0x8AC3330
        char pad_752[0x88];
        unsigned __int64 DisplayScalingMode_; // 0x8AC33C0
        char pad_753[0x1348];
        unsigned __int64 ClassDescriptor_88; // 0x8AC4710
        char pad_754[0xB0];
        unsigned __int64 WeakObjectRef_2; // 0x8AC47C8
        char pad_755[0xE8];
        unsigned __int64 WeakObjectRef_3; // 0x8AC48B8
        char pad_756[0xF0];
        unsigned __int64 WeakObjectRef_4; // 0x8AC49B0
        char pad_757[0xF0];
        unsigned __int64 WeakObjectRef_5; // 0x8AC4AA8
        char pad_758[0xE8];
        unsigned __int64 WeakObjectRef_6; // 0x8AC4B98
        char pad_759[0xF0];
        unsigned __int64 WeakObjectRef_7; // 0x8AC4C90
        char pad_760[0x628];
        unsigned __int64 Type_22; // 0x8AC52C0
        char pad_761[0x9C8];
        unsigned __int64 InputSink_; // 0x8AC5C90
        char pad_762[0x1EB8];
        unsigned __int64 BorderMode_; // 0x8AC7B50
        char pad_763[0x390];
        unsigned __int64 EBAHXZP812__8; // 0x8AC7EE8
        char pad_764[0xC8];
        unsigned __int64 EBAHXZP812__9; // 0x8AC7FB8
        char pad_765[0xC8];
        unsigned __int64 EBAHXZP812__10; // 0x8AC8088
        char pad_766[0xC8];
        unsigned __int64 EBAHXZP812__11; // 0x8AC8158
        char pad_767[0x80];
        unsigned __int64 SizeConstraint_; // 0x8AC81E0
        char pad_768[0xD8];
        unsigned __int64 GuiState_; // 0x8AC82C0
        char pad_769[0x48];
        unsigned __int64 BA_AW4GuiState_; // 0x8AC8310
        char pad_770[0x1078];
        unsigned __int64 ClassDescriptor_89; // 0x8AC9390
        char pad_771[0x788];
        unsigned __int64 ButtonStyle_; // 0x8AC9B20
        char pad_772[0x108];
        unsigned __int64 Type_23; // 0x8AC9C30
        char pad_773[0x7E8];
        unsigned __int64 ClassDescriptor_90; // 0x8ACA420
        char pad_774[0x338];
        unsigned __int64 ClassDescriptor_91; // 0x8ACA760
        char pad_775[0x6B8];
        unsigned __int64 Type_24; // 0x8ACAE20
        char pad_776[0xE8];
        unsigned __int64 SelectionBehavior_; // 0x8ACAF10
        char pad_777[0x738];
        unsigned __int64 ClassDescriptor_92; // 0x8ACB650
        char pad_778[0x38];
        unsigned __int64 FrameStyle_; // 0x8ACB690
        char pad_779[0xB8];
        unsigned __int64 ClassDescriptor_93; // 0x8ACB750
        char pad_780[0x298];
        unsigned __int64 Type_25; // 0x8ACB9F0
        char pad_781[0x1C0];
        unsigned __int64 _Root_node; // 0x8ACBBB8
        unsigned __int64 collate_char_; // 0x8ACBBC0
        unsigned __int64 ctype_char_; // 0x8ACBBC8
        char pad_782[0x40];
        unsigned __int64 ClassDescriptor_94; // 0x8ACBC10
        char pad_783[0x3720];
        unsigned __int64 _Root_node_2; // 0x8ACF338
        char pad_784[0x190];
        unsigned __int64 ClassDescriptor_95; // 0x8ACF4D0
        char pad_785[0x268];
        unsigned __int64 ClassDescriptor_96; // 0x8ACF740
        char pad_786[0x1C8];
        unsigned __int64 Type_26; // 0x8ACF910
        char pad_787[0xDA8];
        unsigned __int64 ClassDescriptor_97; // 0x8AD06C0
        char pad_788[0x198];
        unsigned __int64 ClassDescriptor_98; // 0x8AD0860
        char pad_789[0x2708];
        unsigned __int64 ClassDescriptor_99; // 0x8AD2F70
        char pad_790[0xC8];
        unsigned __int64 ClassDescriptor_100; // 0x8AD3040
        char pad_791[0xC8];
        unsigned __int64 ClassDescriptor_101; // 0x8AD3110
        char pad_792[0x2A8];
        unsigned __int64 Type_27; // 0x8AD33C0
        char pad_793[0x498];
        unsigned __int64 ClassDescriptor_102; // 0x8AD3860
        char pad_794[0x1D8];
        unsigned __int64 Type_28; // 0x8AD3A40
        char pad_795[0x158];
        unsigned __int64 ClassDescriptor_103; // 0x8AD3BA0
        char pad_796[0x788];
        unsigned __int64 Type_29; // 0x8AD4330
        char pad_797[0x48];
        unsigned __int64 EBAPEAVHumanoid_; // 0x8AD4380
        char pad_798[0x190];
        unsigned __int64 EBAMXZP812__5; // 0x8AD4518
        char pad_799[0x1C0];
        unsigned __int64 ClassDescriptor_104; // 0x8AD46E0
        char pad_800[0x1D8];
        unsigned __int64 ActuatorRelativeTo_; // 0x8AD48C0
        char pad_801[0xA8];
        unsigned __int64 ClassDescriptor_105; // 0x8AD4970
        char pad_802[0x338];
        unsigned __int64 ClassDescriptor_106; // 0x8AD4CB0
        char pad_803[0x38];
        unsigned __int64 VisualTrussStyle_; // 0x8AD4CF0
        char pad_804[0x198];
        unsigned __int64 ClassDescriptor_107; // 0x8AD4E90
        char pad_805[0x378];
        unsigned __int64 CollisionFidelity_; // 0x8AD5210
        char pad_806[0x1A8];
        unsigned __int64 FluidFidelity_; // 0x8AD53C0
        char pad_807[0x688];
        unsigned __int64 ClassDescriptor_108; // 0x8AD5A50
        char pad_808[0x728];
        unsigned __int64 TorsionSpringConstraint__bool__2; // 0x8AD6180
        char pad_809[0xE8];
        unsigned __int64 ClassDescriptor_109; // 0x8AD6270
        char pad_810[0x1A8];
        unsigned __int64 ClassDescriptor_110; // 0x8AD6420
        char pad_811[0x408];
        unsigned __int64 ClassDescriptor_111; // 0x8AD6830
        char pad_812[0x8E8];
        unsigned __int64 ClassDescriptor_112; // 0x8AD7120
        char pad_813[0x408];
        unsigned __int64 ClassDescriptor_113; // 0x8AD7530
        char pad_814[0xAC8];
        unsigned __int64 ActuatorType_; // 0x8AD8000
        char pad_815[0x168];
        unsigned __int64 ClassDescriptor_114; // 0x8AD8170
        char pad_816[0x108];
        unsigned __int64 Type_30; // 0x8AD8280
        char pad_817[0x48];
        unsigned __int64 EBAPEAVSkateboardController_; // 0x8AD82D0
        char pad_818[0x78];
        unsigned __int64 Type_31; // 0x8AD8350
        char pad_819[0x338];
        unsigned __int64 MoveState_; // 0x8AD8690
        char pad_820[0x468];
        unsigned __int64 D_00_; // 0x8AD8B00
        char pad_821[0xE8];
        unsigned __int64 ClassDescriptor_115; // 0x8AD8BF0
        char pad_822[0xF8];
        unsigned __int64 SensorUpdateType_; // 0x8AD8CF0
        char pad_823[0x138];
        unsigned __int64 ClassDescriptor_116; // 0x8AD8E30
        char pad_824[0x1D8];
        unsigned __int64 Type_32; // 0x8AD9010
        char pad_825[0x1E8];
        unsigned __int64 ClassDescriptor_117; // 0x8AD9200
        char pad_826[0x748];
        unsigned __int64 ClassDescriptor_118; // 0x8AD9950
        char pad_827[0x4D8];
        unsigned __int64 ClassDescriptor_119; // 0x8AD9E30
        char pad_828[0x278];
        unsigned __int64 Type_33; // 0x8ADA0B0
        char pad_829[0xA38];
        unsigned __int64 ClassDescriptor_120; // 0x8ADAAF0
        char pad_830[0xC8];
        unsigned __int64 ClassDescriptor_121; // 0x8ADABC0
        char pad_831[0x328];
        unsigned __int64 ClassDescriptor_122; // 0x8ADAEF0
        char pad_832[0x1E90];
        unsigned __int64 EBA_NXZP812__34; // 0x8ADCD88
        char pad_833[0xC8];
        unsigned __int64 EBA_NXZP812__35; // 0x8ADCE58
        char pad_834[0xC8];
        unsigned __int64 EBA_NXZP812__36; // 0x8ADCF28
        char pad_835[0x198];
        unsigned __int64 EBA_NXZP812__37; // 0x8ADD0C8
        char pad_836[0xC8];
        unsigned __int64 EBA_NXZP812__38; // 0x8ADD198
        char pad_837[0xC8];
        unsigned __int64 EBA_NXZP812__39; // 0x8ADD268
        char pad_838[0xC8];
        unsigned __int64 EBA_NXZP812__40; // 0x8ADD338
        char pad_839[0x268];
        unsigned __int64 EBA_NXZP812__41; // 0x8ADD5A8
        char pad_840[0xC8];
        unsigned __int64 EBA_NXZP812__42; // 0x8ADD678
        char pad_841[0xC8];
        unsigned __int64 EBA_NXZP812__43; // 0x8ADD748
        char pad_842[0x80];
        unsigned __int64 EThrottleType_; // 0x8ADD7D0
        char pad_843[0xD8];
        unsigned __int64 ESolverConvergenceVisualizationMode_; // 0x8ADD8B0
        char pad_844[0x120];
        unsigned __int64 EBA_NXZP812__44; // 0x8ADD9D8
        char pad_845[0xC8];
        unsigned __int64 EBA_NXZP812__45; // 0x8ADDAA8
        char pad_846[0x80];
        unsigned __int64 ESolverConvergenceMetricType_; // 0x8ADDB30
        char pad_847[0x120];
        unsigned __int64 EBA_NXZP812__46; // 0x8ADDC58
        char pad_848[0xC8];
        unsigned __int64 EBA_NXZP812__47; // 0x8ADDD28
        char pad_849[0x40];
        unsigned __int64 ClassDescriptor_123; // 0x8ADDD70
        char pad_850[0xE78];
        unsigned __int64 ClassDescriptor_124; // 0x8ADEBF0
        char pad_851[0x268];
        unsigned __int64 ClassDescriptor_125; // 0x8ADEE60
        char pad_852[0x38];
        unsigned __int64 PartType_; // 0x8ADEEA0
        char pad_853[0x178];
        unsigned __int64 ClassDescriptor_126; // 0x8ADF020
        char pad_854[0xC68];
        unsigned __int64 FormFactor_; // 0x8ADFC90
        char pad_855[0xD8];
        unsigned __int64 RenderFidelity_; // 0x8ADFD70
        char pad_856[0x268];
        unsigned __int64 ClassDescriptor_127; // 0x8ADFFE0
        char pad_857[0x198];
        unsigned __int64 ClassDescriptor_128; // 0x8AE0180
        char pad_858[0x108];
        unsigned __int64 Type_34; // 0x8AE0290
        char pad_859[0x158];
        unsigned __int64 ClassDescriptor_129; // 0x8AE03F0
        char pad_860[0x408];
        unsigned __int64 ClassDescriptor_130; // 0x8AE0800
        char pad_861[0x4D8];
        unsigned __int64 ClassDescriptor_131; // 0x8AE0CE0
        char pad_862[0x1078];
        unsigned __int64 Type_35; // 0x8AE1D60
        char pad_863[0xC8];
        unsigned __int64 Type_36; // 0x8AE1E30
        char pad_864[0x4D8];
        unsigned __int64 Type_37; // 0x8AE2310
        char pad_865[0x4D8];
        unsigned __int64 ModelLevelOfDetail_; // 0x8AE27F0
        char pad_866[0xD8];
        unsigned __int64 ModelStreamingMode_; // 0x8AE28D0
        char pad_867[0x168];
        unsigned __int64 ClassDescriptor_132; // 0x8AE2A40
        char pad_868[0xED8];
        unsigned __int64 ClassDescriptor_133; // 0x8AE3920
        char pad_869[0x408];
        unsigned __int64 ClassDescriptor_134; // 0x8AE3D30
        char pad_870[0x788];
        unsigned __int64 ForceLimitMode_; // 0x8AE44C0
        char pad_871[0x1B8];
        unsigned __int64 VelocityConstraintMode_; // 0x8AE4680
        char pad_872[0x238];
        unsigned __int64 ClassDescriptor_135; // 0x8AE48C0
        char pad_873[0x3D8];
        unsigned __int64 ClassDescriptor_136; // 0x8AE4CA0
        char pad_874[0x2A8];
        unsigned __int64 Type_38; // 0x8AE4F50
        char pad_875[0x2F8];
        unsigned __int64 ClassDescriptor_137; // 0x8AE5250
        char pad_876[0xC58];
        unsigned __int64 ClassDescriptor_138; // 0x8AE5EB0
        char pad_877[0x8E8];
        unsigned __int64 ClassDescriptor_139; // 0x8AE67A0
        char pad_878[0x338];
        unsigned __int64 ClassDescriptor_140; // 0x8AE6AE0
        char pad_879[0x2C8];
        unsigned __int64 ClassDescriptor_141; // 0x8AE6DB0
        char pad_880[0xC8];
        unsigned __int64 ClassDescriptor_142; // 0x8AE6E80
        char pad_881[0x220];
        unsigned __int64 BA_AVVector3__2; // 0x8AE70A8
        char pad_882[0xC8];
        unsigned __int64 BA_AVVector3__3; // 0x8AE7178
        char pad_883[0xC8];
        unsigned __int64 BA_AVVector3__4; // 0x8AE7248
        char pad_884[0xC8];
        unsigned __int64 BA_AVVector3__5; // 0x8AE7318
        char pad_885[0x40];
        unsigned __int64 ClassDescriptor_143; // 0x8AE7360
        char pad_886[0x118];
        unsigned __int64 InOut_; // 0x8AE7480
        char pad_887[0xD8];
        unsigned __int64 LeftRight_; // 0x8AE7560
        char pad_888[0xD8];
        unsigned __int64 TopBottom_; // 0x8AE7640
        char pad_889[0x98];
        unsigned __int64 ClassDescriptor_144; // 0x8AE76E0
        char pad_890[0xD8];
        unsigned __int64 ClassDescriptor_145; // 0x8AE77C0
        char pad_891[0x518];
        unsigned __int64 ExplosionType_; // 0x8AE7CE0
        char pad_892[0x208];
        unsigned __int64 ClassDescriptor_146; // 0x8AE7EF0
        char pad_893[0xC8];
        unsigned __int64 ClassDescriptor_147; // 0x8AE7FC0
        char pad_894[0xBE0];
        unsigned __int64 BA_AVVector3_; // 0x8AE8BA8
        char pad_895[0x1F0];
        unsigned __int64 ClassDescriptor_148; // 0x8AE8DA0
        char pad_896[0x1C8];
        unsigned __int64 MaterialType_; // 0x8AE8F70
        char pad_897[0x278];
        unsigned __int64 Type_39; // 0x8AE91F0
        char pad_898[0xC8];
        unsigned __int64 SensorMode_; // 0x8AE92C0
        char pad_899[0x238];
        unsigned __int64 ClassDescriptor_149; // 0x8AE9500
        char pad_900[0x38];
        unsigned __int64 Type_40; // 0x8AE9540
        char pad_901[0x268];
        unsigned __int64 Type_41; // 0x8AE97B0
        char pad_902[0x408];
        unsigned __int64 Type_42; // 0x8AE9BC0
        char pad_903[0x88];
        unsigned __int64 ClassDescriptor_150; // 0x8AE9C50
        char pad_904[0x268];
        unsigned __int64 ClassDescriptor_151; // 0x8AE9EC0
        char pad_905[0x1D8];
        unsigned __int64 Type_43; // 0x8AEA0A0
        char pad_906[0x4B8];
        unsigned __int64 ClassDescriptor_152; // 0x8AEA560
        char pad_907[0x338];
        unsigned __int64 ClassDescriptor_153; // 0x8AEA8A0
        char pad_908[0x198];
        unsigned __int64 ClassDescriptor_154; // 0x8AEAA40
        char pad_909[0x588];
        unsigned __int64 ClassDescriptor_155; // 0x8AEAFD0
        char pad_910[0x338];
        unsigned __int64 ClassDescriptor_156; // 0x8AEB310
        char pad_911[0x708];
        unsigned __int64 ClassDescriptor_157; // 0x8AEBA20
        char pad_912[0x4D8];
        unsigned __int64 ClassDescriptor_158; // 0x8AEBF00
        char pad_913[0x198];
        unsigned __int64 ClassDescriptor_159; // 0x8AEC0A0
        char pad_914[0x408];
        unsigned __int64 ClassDescriptor_160; // 0x8AEC4B0
        char pad_915[0x16A8];
        unsigned __int64 __A6A_NW4NormalId_; // 0x8AEDB60
        char pad_916[0x538];
        unsigned __int64 Type_44; // 0x8AEE0A0
        char pad_917[0xD60];
        unsigned __int64 BA_AVPhysicalProperties_; // 0x8AEEE08
        char pad_918[0xF68];
        unsigned __int64 BA_AVFaces_; // 0x8AEFD78
        char pad_919[0x490];
        unsigned __int64 SurfaceType_; // 0x8AF0210
        char pad_920[0x568];
        unsigned __int64 NetworkOwnership_; // 0x8AF0780
        char pad_921[0x578];
        unsigned __int64 BasePart__float_; // 0x8AF0D00
        char pad_922[0x468];
        unsigned __int64 InputType_; // 0x8AF1170
        char pad_923[0x10E8];
        unsigned __int64 ClassDescriptor_161; // 0x8AF2260
        char pad_924[0x818];
        unsigned __int64 ClassDescriptor_162; // 0x8AF2A80
        char pad_925[0xE68];
        unsigned __int64 ClassDescriptor_163; // 0x8AF38F0
        char pad_926[0x198];
        unsigned __int64 ClassDescriptor_164; // 0x8AF3A90
        char pad_927[0x348];
        unsigned __int64 ClassDescriptor_165; // 0x8AF3DE0
        char pad_928[0x878];
        unsigned __int64 PositionAlignmentMode_; // 0x8AF4660
        char pad_929[0x98];
        unsigned __int64 ClassDescriptor_166; // 0x8AF4700
        char pad_930[0x788];
        unsigned __int64 AlignType_; // 0x8AF4E90
        char pad_931[0x1A8];
        unsigned __int64 OrientationAlignmentMode_; // 0x8AF5040
        char pad_932[0x98];
        unsigned __int64 ClassDescriptor_167; // 0x8AF50E0
        char pad_933[0x678];
        unsigned __int64 ClassDescriptor_168; // 0x8AF5760
        char pad_934[0xF10];
        unsigned __int64 MultiCache; // 0x8AF6678
        char pad_935[0x30];
        unsigned __int64 ClassDescriptor_169; // 0x8AF66B0
        char pad_936[0xA0];
        unsigned __int64 NullCache; // 0x8AF6758
        char pad_937[0x8B0];
        unsigned __int64 ClassDescriptor_170; // 0x8AF7010
        char pad_938[0x418];
        unsigned __int64 ExperienceStateCaptureSelectionMode_; // 0x8AF7430
        char pad_939[0x2D8];
        unsigned __int64 ClassDescriptor_171; // 0x8AF7710
        char pad_940[0x2168];
        unsigned __int64 ClassDescriptor_172; // 0x8AF9880
        char pad_941[0x378];
        unsigned __int64 ClassDescriptor_173; // 0x8AF9C00
        char pad_942[0x8D8];
        unsigned __int64 ClassDescriptor_174; // 0x8AFA4E0
        char pad_943[0x198];
        unsigned __int64 ClassDescriptor_175; // 0x8AFA680
        char pad_944[0xC8];
        unsigned __int64 ClassDescriptor_176; // 0x8AFA750
        char pad_945[0x348];
        unsigned __int64 HapticEffectType_; // 0x8AFAAA0
        char pad_946[0x478];
        unsigned __int64 ClassDescriptor_177; // 0x8AFAF20
        char pad_947[0x338];
        unsigned __int64 ClassDescriptor_178; // 0x8AFB260
        char pad_948[0x38];
        unsigned __int64 TonemapperPreset_; // 0x8AFB2A0
        char pad_949[0x98];
        unsigned __int64 ClassDescriptor_179; // 0x8AFB340
        char pad_950[0x4D8];
        unsigned __int64 ClassDescriptor_180; // 0x8AFB820
        char pad_951[0xC8];
        unsigned __int64 ClassDescriptor_181; // 0x8AFB8F0
        char pad_952[0x268];
        unsigned __int64 ClassDescriptor_182; // 0x8AFBB60
        char pad_953[0x38];
        unsigned __int64 MeshType_; // 0x8AFBBA0
        char pad_954[0x98];
        unsigned __int64 ClassDescriptor_183; // 0x8AFBC40
        char pad_955[0x38];
        unsigned __int64 NegateOperationHiddenHistory_; // 0x8AFBC80
        char pad_956[0x98];
        unsigned __int64 ClassDescriptor_184; // 0x8AFBD20
        char pad_957[0xC08];
        unsigned __int64 ClassDescriptor_185; // 0x8AFC930
        char pad_958[0x338];
        unsigned __int64 ClassDescriptor_186; // 0x8AFCC70
        char pad_959[0x56E8];
        unsigned __int64 ClassDescriptor_187; // 0x8B02360
        char pad_960[0x268];
        unsigned __int64 ClassDescriptor_188; // 0x8B025D0
        char pad_961[0x268];
        unsigned __int64 ClassDescriptor_189; // 0x8B02840
        char pad_962[0x1DA0];
        unsigned __int64 BA_AVVector2__2; // 0x8B045E8
        char pad_963[0x268];
        unsigned __int64 BA_AVVector2__3; // 0x8B04858
        char pad_964[0x268];
        unsigned __int64 EBA_NXZ__6; // 0x8B04AC8
        char pad_965[0x198];
        unsigned __int64 BA_AVVector2__4; // 0x8B04C68
        char pad_966[0xC8];
        unsigned __int64 BA_AVVector2__5; // 0x8B04D38
        char pad_967[0xC8];
        unsigned __int64 BA_AVVector2__6; // 0x8B04E08
        char pad_968[0xC8];
        unsigned __int64 EBA_NXZ__7; // 0x8B04ED8
        char pad_969[0xC8];
        unsigned __int64 EBA_NXZ__8; // 0x8B04FA8
        char pad_970[0xC8];
        unsigned __int64 EBA_NXZ__9; // 0x8B05078
        char pad_971[0x80];
        unsigned __int64 MouseType_; // 0x8B05100
        char pad_972[0xE8];
        unsigned __int64 OverrideMouseIconBehavior_; // 0x8B051F0
        char pad_973[0x128];
        unsigned __int64 BA_AW4PreferredInput_; // 0x8B05320
        char pad_974[0x1C8];
        unsigned __int64 GuiService__bool_; // 0x8B054F0
        char pad_975[0x1278];
        unsigned __int64 ClassDescriptor_190; // 0x8B06770
        char pad_976[0x138];
        unsigned __int64 ClassDescriptor_191; // 0x8B068B0
        char pad_977[0x378];
        unsigned __int64 Type_45; // 0x8B06C30
        char pad_978[0xC8];
        unsigned __int64 Type_46; // 0x8B06D00
        char pad_979[0x110];
        unsigned __int64 BA_AVRay_; // 0x8B06E18
        char pad_980[0x410];
        unsigned __int64 BA_AW4NormalId_; // 0x8B07230
        char pad_981[0x210];
        unsigned __int64 BA_AVCoordinateFrame__3; // 0x8B07448
        char pad_982[0x550];
        unsigned __int64 __A6AXV__shared_ptr_; // 0x8B079A0
        char pad_983[0x98];
        unsigned __int64 __A6AXV__shared_ptr__2; // 0x8B07A40
        char pad_984[0x338];
        unsigned __int64 ClassDescriptor_192; // 0x8B07D80
        char pad_985[0x2A8];
        unsigned __int64 KeyCode_; // 0x8B08030
        char pad_986[0xD8];
        unsigned __int64 UserInputState_; // 0x8B08110
        char pad_987[0xF8];
        unsigned __int64 UserInputType_; // 0x8B08210
        char pad_988[0xB8];
        unsigned __int64 ClassDescriptor_193; // 0x8B082D0
        char pad_989[0x498];
        unsigned __int64 ClassDescriptor_194; // 0x8B08770
        char pad_990[0x1C8];
        unsigned __int64 InputBindingType_; // 0x8B08940
        char pad_991[0x1B8];
        unsigned __int64 Type_47; // 0x8B08B00
        char pad_992[0x12E8];
        unsigned __int64 ClassDescriptor_195; // 0x8B09DF0
        char pad_993[0x428];
        unsigned __int64 InputActionType_; // 0x8B0A220
        char pad_994[0x5B8];
        unsigned __int64 Type_48; // 0x8B0A7E0
        char pad_995[0x48];
        unsigned __int64 EBAPEAVInputBinding_; // 0x8B0A830
        char pad_996[0x398];
        unsigned __int64 ClassDescriptor_196; // 0x8B0ABD0
        char pad_997[0x548];
        unsigned __int64 ClassDescriptor_197; // 0x8B0B120
        char pad_998[0x1A78];
        unsigned __int64 ClassDescriptor_198; // 0x8B0CBA0
        char pad_999[0x638];
        unsigned __int64 ClassDescriptor_199; // 0x8B0D1E0
        char pad_1000[0xF8];
        unsigned __int64 Type_49; // 0x8B0D2E0
        char pad_1001[0xCF8];
        unsigned __int64 TextureMode_; // 0x8B0DFE0
        char pad_1002[0x218];
        unsigned __int64 ClassDescriptor_200; // 0x8B0E200
        char pad_1003[0x2158];
        unsigned __int64 Type_50; // 0x8B10360
        char pad_1004[0x6C8];
        unsigned __int64 EBAPEAVPlayer__2; // 0x8B10A30
        char pad_1005[0xE8];
        unsigned __int64 Players__int__3; // 0x8B10B20
        char pad_1006[0xD78];
        unsigned __int64 ClassDescriptor_201; // 0x8B118A0
        char pad_1007[0xBB8];
        unsigned __int64 ClassDescriptor_202; // 0x8B12460
        char pad_1008[0xB88];
        unsigned __int64 __A6A_AVVariant_; // 0x8B12FF0
        char pad_1009[0x2F88];
        unsigned __int64 string____int64_; // 0x8B15F80
        char pad_1010[0x888];
        unsigned __int64 string__bool_; // 0x8B16810
        char pad_1011[0xC8];
        unsigned __int64 Z_0A_; // 0x8B168E0
        char pad_1012[0xC8];
        unsigned __int64 string__double_; // 0x8B169B0
        char pad_1013[0xC8];
        unsigned __int64 _0_; // 0x8B16A80
        char pad_1014[0x2A8];
        unsigned __int64 Type_51; // 0x8B16D30
        char pad_1015[0x748];
        unsigned __int64 Type_52; // 0x8B17480
        char pad_1016[0x198];
        unsigned __int64 Type_53; // 0x8B17620
        char pad_1017[0xA00];
        unsigned __int64 EBA_JXZP812__2; // 0x8B18028
        char pad_1018[0x408];
        unsigned __int64 EBA_JXZP812__3; // 0x8B18438
        char pad_1019[0x630];
        unsigned __int64 Type_54; // 0x8B18A70
        char pad_1020[0x678];
        unsigned __int64 CameraMode_; // 0x8B190F0
        char pad_1021[0x1A8];
        unsigned __int64 ChatMode_; // 0x8B192A0
        char pad_1022[0x48];
        unsigned __int64 BA_AW4ChatMode_; // 0x8B192F0
        char pad_1023[0x88];
        unsigned __int64 ChatPrivacyMode_; // 0x8B19380
        char pad_1024[0x1A8];
        unsigned __int64 DeveloperCameraOcclusionMode_; // 0x8B19530
        char pad_1025[0xD8];
        unsigned __int64 DeveloperComputerCameraMovementMode_; // 0x8B19610
        char pad_1026[0xD8];
        unsigned __int64 DeveloperComputerMovementMode_; // 0x8B196F0
        char pad_1027[0xD8];
        unsigned __int64 DeveloperTouchCameraMovementMode_; // 0x8B197D0
        char pad_1028[0xD8];
        unsigned __int64 DeveloperTouchMovementMode_; // 0x8B198B0
        char pad_1029[0xD8];
        unsigned __int64 MembershipType_; // 0x8B19990
        char pad_1030[0x48];
        unsigned __int64 BA_AW4MembershipType_; // 0x8B199E0
        char pad_1031[0x168];
        unsigned __int64 UserIdMode_; // 0x8B19B50
        char pad_1032[0x1A8];
        unsigned __int64 AgeCheckStatus_; // 0x8B19D00
        char pad_1033[0xD8];
        unsigned __int64 PlayerPresence_; // 0x8B19DE0
        char pad_1034[0x348];
        unsigned __int64 ChatRestrictionStatus_; // 0x8B1A130
        char pad_1035[0x1A8];
        unsigned __int64 FrustumStreamingMode_; // 0x8B1A2E0
        char pad_1036[0x278];
        unsigned __int64 PlayerDeviceTrustLevel_; // 0x8B1A560
        char pad_1037[0x48];
        unsigned __int64 BA_AW4PlayerDeviceTrustLevel_; // 0x8B1A5B0
        char pad_1038[0xD0];
        unsigned __int64 EBA_JXZP812__4; // 0x8B1A688
        char pad_1039[0xF0];
        unsigned __int64 Player____int64__3; // 0x8B1A780
        char pad_1040[0x1F08];
        unsigned __int64 ClassDescriptor_203; // 0x8B1C690
        char pad_1041[0x1508];
        unsigned __int64 LoadDynamicHeads_; // 0x8B1DBA0
        char pad_1042[0xD8];
        unsigned __int64 GameAvatarType_; // 0x8B1DC80
        char pad_1043[0xD8];
        unsigned __int64 Type_55; // 0x8B1DD60
        char pad_1044[0xC8];
        unsigned __int64 R15CollisionType_; // 0x8B1DE30
        char pad_1045[0xD8];
        unsigned __int64 CharacterControlMode_; // 0x8B1DF10
        char pad_1046[0x278];
        unsigned __int64 LoadCharacterLayeredClothing_; // 0x8B1E190
        char pad_1047[0x318];
        unsigned __int64 ClassDescriptor_204; // 0x8B1E4B0
        char pad_1048[0x1B8];
        unsigned __int64 ClassDescriptor_205; // 0x8B1E670
        char pad_1049[0x328];
        unsigned __int64 ClassDescriptor_206; // 0x8B1E9A0
        char pad_1050[0xC8];
        unsigned __int64 ClassDescriptor_207; // 0x8B1EA70
        char pad_1051[0xA8];
        unsigned __int64 ClassDescriptor_208; // 0x8B1EB20
        char pad_1052[0x38];
        unsigned __int64 Type_56; // 0x8B1EB60
        char pad_1053[0x88];
        unsigned __int64 ClassDescriptor_209; // 0x8B1EBF0
        char pad_1054[0xD8];
        unsigned __int64 ClassDescriptor_210; // 0x8B1ECD0
        char pad_1055[0x678];
        unsigned __int64 ClassDescriptor_211; // 0x8B1F350
        char pad_1056[0xB8];
        unsigned __int64 ClassDescriptor_212; // 0x8B1F410
        char pad_1057[0x468];
        unsigned __int64 ClassDescriptor_213; // 0x8B1F880
        char pad_1058[0x5B8];
        unsigned __int64 ClassDescriptor_214; // 0x8B1FE40
        char pad_1059[0x188];
        unsigned __int64 ClassDescriptor_215; // 0x8B1FFD0
        char pad_1060[0x688];
        unsigned __int64 ClassDescriptor_216; // 0x8B20660
        char pad_1061[0x428];
        unsigned __int64 ClassDescriptor_217; // 0x8B20A90
        char pad_1062[0x198];
        unsigned __int64 ClassDescriptor_218; // 0x8B20C30
        char pad_1063[0x268];
        unsigned __int64 ClassDescriptor_219; // 0x8B20EA0
        char pad_1064[0xC8];
        unsigned __int64 ClassDescriptor_220; // 0x8B20F70
        char pad_1065[0xC8];
        unsigned __int64 ClassDescriptor_221; // 0x8B21040
        char pad_1066[0xC8];
        unsigned __int64 ClassDescriptor_222; // 0x8B21110
        char pad_1067[0x2D0];
        unsigned __int64 EBA_JXZ__2; // 0x8B213E8
        char pad_1068[0x110];
        unsigned __int64 ClassDescriptor_223; // 0x8B21500
        char pad_1069[0x268];
        unsigned __int64 ClassDescriptor_224; // 0x8B21770
        char pad_1070[0x188];
        unsigned __int64 ClassDescriptor_225; // 0x8B21900
        char pad_1071[0xC8];
        unsigned __int64 ClassDescriptor_226; // 0x8B219D0
        char pad_1072[0x338];
        unsigned __int64 ClassDescriptor_227; // 0x8B21D10
        char pad_1073[0x198];
        unsigned __int64 ClassDescriptor_228; // 0x8B21EB0
        char pad_1074[0x808];
        unsigned __int64 ClassDescriptor_229; // 0x8B226C0
        char pad_1075[0x98];
        unsigned __int64 ClassDescriptor_230; // 0x8B22760
        char pad_1076[0x39C0];
        unsigned __int64 BA_AVRegion3int16_; // 0x8B26128
        char pad_1077[0x9E0];
        unsigned __int64 TerrainAcquisitionMethod_; // 0x8B26B10
        char pad_1078[0x5A8];
        unsigned __int64 ClassDescriptor_231; // 0x8B270C0
        char pad_1079[0x168];
        unsigned __int64 ClassDescriptor_232; // 0x8B27230
        char pad_1080[0x168];
        unsigned __int64 ClassDescriptor_233; // 0x8B273A0
        char pad_1081[0xB98];
        unsigned __int64 TerrainFace_; // 0x8B27F40
        char pad_1082[0xD8];
        unsigned __int64 MaterialPattern_; // 0x8B28020
        char pad_1083[0x98];
        unsigned __int64 ClassDescriptor_234; // 0x8B280C0
        char pad_1084[0xF38];
        unsigned __int64 RenderingCacheOptimizationMode_; // 0x8B29000
        char pad_1085[0x470];
        unsigned __int64 EBA_NXZP812__2; // 0x8B29478
        char pad_1086[0xC8];
        unsigned __int64 EBA_NXZP812__3; // 0x8B29548
        char pad_1087[0xC8];
        unsigned __int64 EBAHXZP812__2; // 0x8B29618
        char pad_1088[0x1A8];
        unsigned __int64 EBAHXZP812__3; // 0x8B297C8
        char pad_1089[0x80];
        unsigned __int64 Type_57; // 0x8B29850
        char pad_1090[0x110];
        unsigned __int64 EBANXZP812_; // 0x8B29968
        char pad_1091[0xC8];
        unsigned __int64 EBA_NXZP812__4; // 0x8B29A38
        char pad_1092[0x198];
        unsigned __int64 EBA_NXZP812__5; // 0x8B29BD8
        char pad_1093[0x150];
        unsigned __int64 Type_58; // 0x8B29D30
        char pad_1094[0x48];
        unsigned __int64 EBAPEAVMegaClusterInstance_; // 0x8B29D80
        char pad_1095[0xC0];
        unsigned __int64 EBA_NXZP812__6; // 0x8B29E48
        char pad_1096[0xC8];
        unsigned __int64 EBA_NXZP812__7; // 0x8B29F18
        char pad_1097[0x370];
        unsigned __int64 Z__6; // 0x8B2A290
        char pad_1098[0xD8];
        unsigned __int64 Z__7; // 0x8B2A370
        char pad_1099[0x1A0];
        unsigned __int64 EBAMXZP812__4; // 0x8B2A518
        char pad_1100[0xD0];
        unsigned __int64 Z__8; // 0x8B2A5F0
        char pad_1101[0x88];
        unsigned __int64 AvatarUnificationMode_; // 0x8B2A680
        char pad_1102[0xD8];
        unsigned __int64 ClientAnimatorThrottlingMode_; // 0x8B2A760
        char pad_1103[0xD8];
        unsigned __int64 FluidForceModelMode_; // 0x8B2A840
        char pad_1104[0xD8];
        unsigned __int64 IkControlConstraintSupport_; // 0x8B2A920
        char pad_1105[0xD8];
        unsigned __int64 MeshPartHeadsAndAccessories_; // 0x8B2AA00
        char pad_1106[0xD8];
        unsigned __int64 ModelStreamingBehavior_; // 0x8B2AAE0
        char pad_1107[0xD8];
        unsigned __int64 PhysicsSteppingMethod_; // 0x8B2ABC0
        char pad_1108[0xD8];
        unsigned __int64 RejectCharacterDeletions_; // 0x8B2ACA0
        char pad_1109[0xD8];
        unsigned __int64 AnimatorRetargetingMode_; // 0x8B2AD80
        char pad_1110[0xD8];
        unsigned __int64 SignalBehavior_; // 0x8B2AE60
        char pad_1111[0x298];
        unsigned __int64 StreamOutBehavior_; // 0x8B2B100
        char pad_1112[0xD8];
        unsigned __int64 PredictiveStreamingMode_; // 0x8B2B1E0
        char pad_1113[0x128];
        unsigned __int64 Z__9; // 0x8B2B310
        char pad_1114[0xD8];
        unsigned __int64 Z__10; // 0x8B2B3F0
        char pad_1115[0x88];
        unsigned __int64 StreamingIntegrityMode_; // 0x8B2B480
        char pad_1116[0xD8];
        unsigned __int64 StreamingPauseMode_; // 0x8B2B560
        char pad_1117[0x120];
        unsigned __int64 EBA_NXZP812__8; // 0x8B2B688
        char pad_1118[0xD0];
        unsigned __int64 Z__11; // 0x8B2B760
        char pad_1119[0x88];
        unsigned __int64 PlayerCharacterDestroyBehavior_; // 0x8B2B7F0
        char pad_1120[0xD8];
        unsigned __int64 PathfindingUseImprovedSearch_; // 0x8B2B8D0
        char pad_1121[0xD8];
        unsigned __int64 SandboxedInstanceMode_; // 0x8B2B9B0
        char pad_1122[0x128];
        unsigned __int64 Z__12; // 0x8B2BAE0
        char pad_1123[0x1A8];
        unsigned __int64 Z__13; // 0x8B2BC90
        char pad_1124[0xD8];
        unsigned __int64 Z__14; // 0x8B2BD70
        char pad_1125[0x88];
        unsigned __int64 ReplicationMode_; // 0x8B2BE00
        char pad_1126[0x1B8];
        unsigned __int64 AuthorityMode_; // 0x8B2BFC0
        char pad_1127[0x128];
        unsigned __int64 Z__15; // 0x8B2C0F0
        char pad_1128[0x88];
        unsigned __int64 LuauTypeCheckMode_; // 0x8B2C180
        char pad_1129[0x120];
        unsigned __int64 EBAHXZP812__4; // 0x8B2C2A8
        char pad_1130[0x1A0];
        unsigned __int64 Z__16; // 0x8B2C450
        char pad_1131[0xD8];
        unsigned __int64 Z__17; // 0x8B2C530
        char pad_1132[0x1B8];
        unsigned __int64 Z__18; // 0x8B2C6F0
        char pad_1133[0xD0];
        unsigned __int64 EBA_NXZP812__9; // 0x8B2C7C8
        char pad_1134[0xD0];
        unsigned __int64 Z__19; // 0x8B2C8A0
        char pad_1135[0xD8];
        unsigned __int64 Z__20; // 0x8B2C980
        char pad_1136[0xD8];
        unsigned __int64 Z__21; // 0x8B2CA60
        char pad_1137[0xD0];
        unsigned __int64 EBA_NXZP812__10; // 0x8B2CB38
        char pad_1138[0x80];
        unsigned __int64 InterpolationThrottlingMode_; // 0x8B2CBC0
        char pad_1139[0x1F8];
        unsigned __int64 ClassDescriptor_235; // 0x8B2CDC0
        char pad_1140[0x1C8];
        unsigned __int64 Type_59; // 0x8B2CF90
        char pad_1141[0x2F8];
        unsigned __int64 ClassDescriptor_236; // 0x8B2D290
        char pad_1142[0x578];
        unsigned __int64 StringSharedBufferImpl; // 0x8B2D810
        unsigned __int64 StringSharedBufferImpl_; // 0x8B2D818
        unsigned __int64 StringSharedBufferImpl_2; // 0x8B2D820
        unsigned __int64 StringSharedBufferImpl__2; // 0x8B2D828
        char pad_1143[0x30];
        unsigned __int64 ClassDescriptor_237; // 0x8B2D860
        char pad_1144[0x1C8];
        unsigned __int64 WebStreamClientState_; // 0x8B2DA30
        char pad_1145[0x48];
        unsigned __int64 BA_AW4WebStreamClientState_; // 0x8B2DA80
        char pad_1146[0x2C8];
        unsigned __int64 ClassDescriptor_238; // 0x8B2DD50
        char pad_1147[0xC8];
        unsigned __int64 ClassDescriptor_239; // 0x8B2DE20
        char pad_1148[0x1C8];
        unsigned __int64 WebSocketState_; // 0x8B2DFF0
        char pad_1149[0x48];
        unsigned __int64 BA_AW4WebSocketState_; // 0x8B2E040
        char pad_1150[0x228];
        unsigned __int64 ClassDescriptor_240; // 0x8B2E270
        char pad_1151[0x940];
        unsigned __int64 EBAAEBVCoordinateFrame_; // 0x8B2EBB8
        char pad_1152[0x3C0];
        unsigned __int64 VRScaling_; // 0x8B2EF80
        char pad_1153[0x1A8];
        unsigned __int64 VRControllerModelMode_; // 0x8B2F130
        char pad_1154[0xD8];
        unsigned __int64 VRLaserPointerMode_; // 0x8B2F210
        char pad_1155[0xD8];
        unsigned __int64 UserCFrame_; // 0x8B2F2F0
        char pad_1156[0xD8];
        unsigned __int64 VRSessionState_; // 0x8B2F3D0
        char pad_1157[0x48];
        unsigned __int64 BA_AW4VRSessionState_; // 0x8B2F420
        char pad_1158[0x88];
        unsigned __int64 VRPresentationMode_; // 0x8B2F4B0
        char pad_1159[0x48];
        unsigned __int64 BA_AW4VRPresentationMode_; // 0x8B2F500
        char pad_1160[0x5D8];
        unsigned __int64 ClassDescriptor_241; // 0x8B2FAE0
        char pad_1161[0x688];
        unsigned __int64 ClassDescriptor_242; // 0x8B30170
        char pad_1162[0x5E8];
        unsigned __int64 AudioApiRollout_; // 0x8B30760
        char pad_1163[0xD8];
        unsigned __int64 VoiceChatDistanceAttenuationType_; // 0x8B30840
        char pad_1164[0x1FA8];
        unsigned __int64 ClassDescriptor_243; // 0x8B327F0
        char pad_1165[0x268];
        unsigned __int64 ClassDescriptor_244; // 0x8B32A60
        char pad_1166[0x198];
        unsigned __int64 ClassDescriptor_245; // 0x8B32C00
        char pad_1167[0xA58];
        unsigned __int64 ClassDescriptor_246; // 0x8B33660
        char pad_1168[0x938];
        unsigned __int64 ClassDescriptor_247; // 0x8B33FA0
        char pad_1169[0x878];
        unsigned __int64 ClassDescriptor_248; // 0x8B34820
        char pad_1170[0x248];
        unsigned __int64 ClassDescriptor_249; // 0x8B34A70
        char pad_1171[0x178];
        unsigned __int64 ClassDescriptor_250; // 0x8B34BF0
        char pad_1172[0x12F0];
        unsigned __int64 EBAMXZP812__6; // 0x8B35EE8
        char pad_1173[0x408];
        unsigned __int64 EBAMXZP812__7; // 0x8B362F8
        char pad_1174[0x5A8];
        unsigned __int64 EBAMXZP812__8; // 0x8B368A8
        char pad_1175[0x338];
        unsigned __int64 EBAMXZP812__9; // 0x8B36BE8
        char pad_1176[0x198];
        unsigned __int64 EBAHXZP812__5; // 0x8B36D88
        char pad_1177[0x630];
        unsigned __int64 CustomCameraMode_; // 0x8B373C0
        char pad_1178[0x120];
        unsigned __int64 EBA_NXZP812__11; // 0x8B374E8
        char pad_1179[0xC8];
        unsigned __int64 EBA_NXZP812__12; // 0x8B375B8
        char pad_1180[0x80];
        unsigned __int64 ComputerCameraMovementMode_; // 0x8B37640
        char pad_1181[0x120];
        unsigned __int64 EBA_NXZP812__13; // 0x8B37768
        char pad_1182[0x80];
        unsigned __int64 ComputerMovementMode_; // 0x8B377F0
        char pad_1183[0xD8];
        unsigned __int64 ControlMode_; // 0x8B378D0
        char pad_1184[0xD8];
        unsigned __int64 GraphicsOptimizationMode_; // 0x8B379B0
        char pad_1185[0x120];
        unsigned __int64 EBA_NXZP812__14; // 0x8B37AD8
        char pad_1186[0xC8];
        unsigned __int64 EBA_NXZP812__15; // 0x8B37BA8
        char pad_1187[0xC8];
        unsigned __int64 EBA_NXZP812__16; // 0x8B37C78
        char pad_1188[0xC8];
        unsigned __int64 EBA_NXZP812__17; // 0x8B37D48
        char pad_1189[0xC8];
        unsigned __int64 EBA_NXZP812__18; // 0x8B37E18
        char pad_1190[0x80];
        unsigned __int64 RotationType_; // 0x8B37EA0
        char pad_1191[0xD8];
        unsigned __int64 RenderQualitySetting_; // 0x8B37F80
        char pad_1192[0x120];
        unsigned __int64 EBAHXZP812__6; // 0x8B380A8
        char pad_1193[0xC8];
        unsigned __int64 EBAHXZP812__7; // 0x8B38178
        char pad_1194[0xC8];
        unsigned __int64 EBA_NXZP812__19; // 0x8B38248
        char pad_1195[0xC8];
        unsigned __int64 EBA_NXZP812__20; // 0x8B38318
        char pad_1196[0x80];
        unsigned __int64 TouchCameraMovementMode_; // 0x8B383A0
        char pad_1197[0x120];
        unsigned __int64 EBA_NXZP812__21; // 0x8B384C8
        char pad_1198[0x80];
        unsigned __int64 TouchMovementMode_; // 0x8B38550
        char pad_1199[0x120];
        unsigned __int64 EBA_NXZP812__22; // 0x8B38678
        char pad_1200[0xC8];
        unsigned __int64 EBA_NXZP812__23; // 0x8B38748
        char pad_1201[0xC8];
        unsigned __int64 EBA_NXZP812__24; // 0x8B38818
        char pad_1202[0x80];
        unsigned __int64 VRSafetyBubbleMode_; // 0x8B388A0
        char pad_1203[0x120];
        unsigned __int64 EBA_NXZP812__25; // 0x8B389C8
        char pad_1204[0xC8];
        unsigned __int64 EBA_NXZP812__26; // 0x8B38A98
        char pad_1205[0xC8];
        unsigned __int64 EBA_NXZP812__27; // 0x8B38B68
        char pad_1206[0x198];
        unsigned __int64 EBA_NXZP812__28; // 0x8B38D08
        char pad_1207[0xC8];
        unsigned __int64 EBA_NXZP812__29; // 0x8B38DD8
        char pad_1208[0xC8];
        unsigned __int64 EBA_NXZP812__30; // 0x8B38EA8
        char pad_1209[0xC8];
        unsigned __int64 EBA_NXZP812__31; // 0x8B38F78
        char pad_1210[0x80];
        unsigned __int64 VRComfortSetting_; // 0x8B39000
        char pad_1211[0x120];
        unsigned __int64 EBA_NXZP812__32; // 0x8B39128
        char pad_1212[0xC8];
        unsigned __int64 EBA_NXZP812__33; // 0x8B391F8
        char pad_1213[0x80];
        unsigned __int64 PeoplePageLayout_; // 0x8B39280
        char pad_1214[0x278];
        unsigned __int64 ClassDescriptor_251; // 0x8B39500
        char pad_1215[0x478];
        unsigned __int64 ClassDescriptor_252; // 0x8B39980
        char pad_1216[0x3738];
        unsigned __int64 ClassDescriptor_253; // 0x8B3D0C0
        char pad_1217[0x378];
        unsigned __int64 ClassDescriptor_254; // 0x8B3D440
        char pad_1218[0x38];
        unsigned __int64 Type_60; // 0x8B3D480
        char pad_1219[0x110];
        unsigned __int64 BA_AVTweenInfo_; // 0x8B3D598
        char pad_1220[0x40];
        unsigned __int64 ClassDescriptor_255; // 0x8B3D5E0
        char pad_1221[0x278];
        unsigned __int64 PlaybackState_; // 0x8B3D860
        char pad_1222[0x48];
        unsigned __int64 BA_AW4PlaybackState_; // 0x8B3D8B0
        char pad_1223[0xE8];
        unsigned __int64 ClassDescriptor_256; // 0x8B3D9A0
        char pad_1224[0xCE8];
        unsigned __int64 ClassDescriptor_257; // 0x8B3E690
        char pad_1225[0x698];
        unsigned __int64 BA_AW4ChatRestrictionStatus_; // 0x8B3ED30
        char pad_1226[0xD8];
        unsigned __int64 BA_AW4ChatRestrictionStatus__2; // 0x8B3EE10
        char pad_1227[0xE8];
        unsigned __int64 ClassDescriptor_258; // 0x8B3EF00
        char pad_1228[0x338];
        unsigned __int64 ClassDescriptor_259; // 0x8B3F240
        char pad_1229[0x3F8];
        unsigned __int64 ClassDescriptor_260; // 0x8B3F640
        char pad_1230[0x188];
        unsigned __int64 ClassDescriptor_261; // 0x8B3F7D0
        char pad_1231[0x338];
        unsigned __int64 ClassDescriptor_262; // 0x8B3FB10
        char pad_1232[0x2E78];
        unsigned __int64 ClassDescriptor_263; // 0x8B42990
        char pad_1233[0xF8];
        unsigned __int64 TestRunStatus_; // 0x8B42A90
        char pad_1234[0x48];
        unsigned __int64 BA_AW4TestRunStatus_; // 0x8B42AE0
        char pad_1235[0x798];
        unsigned __int64 ClassDescriptor_264; // 0x8B43280
        char pad_1236[0x1D8];
        unsigned __int64 AppPlatformQoSEmergencyHandler; // 0x8B43460
        char pad_1237[0x78];
        unsigned __int64 ClassDescriptor_265; // 0x8B434E0
        char pad_1238[0x428];
        unsigned __int64 TestCaseStatus_; // 0x8B43910
        char pad_1239[0x48];
        unsigned __int64 BA_AW4TestCaseStatus_; // 0x8B43960
        char pad_1240[0x458];
        unsigned __int64 ClassDescriptor_266; // 0x8B43DC0
        char pad_1241[0x578];
        unsigned __int64 ClassDescriptor_267; // 0x8B44340
        char pad_1242[0xC8];
        unsigned __int64 ClassDescriptor_268; // 0x8B44410
        char pad_1243[0x258];
        unsigned __int64 ClassDescriptor_269; // 0x8B44670
        char pad_1244[0x4A8];
        unsigned __int64 ClassDescriptor_270; // 0x8B44B20
        char pad_1245[0xA38];
        unsigned __int64 ClassDescriptor_271; // 0x8B45560
        char pad_1246[0x1B08];
        unsigned __int64 ClassDescriptor_272; // 0x8B47070
        char pad_1247[0x668];
        unsigned __int64 ClassDescriptor_273; // 0x8B476E0
        char pad_1248[0x198];
        unsigned __int64 ClassDescriptor_274; // 0x8B47880
        char pad_1249[0x178];
        unsigned __int64 ClassDescriptor_275; // 0x8B47A00
        char pad_1250[0x608];
        unsigned __int64 ClassDescriptor_276; // 0x8B48010
        char pad_1251[0xC8];
        unsigned __int64 ClassDescriptor_277; // 0x8B480E0
        char pad_1252[0x2A8];
        unsigned __int64 ThreadPoolConfig_; // 0x8B48390
        char pad_1253[0x98];
        unsigned __int64 ClassDescriptor_278; // 0x8B48430
        char pad_1254[0xD8];
        unsigned __int64 ClassDescriptor_279; // 0x8B48510
        char pad_1255[0x278];
        unsigned __int64 ClassDescriptor_280; // 0x8B48790
        char pad_1256[0xAC8];
        unsigned __int64 TexturePackAlphaMode_; // 0x8B49260
        char pad_1257[0x318];
        unsigned __int64 ClassDescriptor_281; // 0x8B49580
        char pad_1258[0xC8];
        unsigned __int64 ClassDescriptor_282; // 0x8B49650
        char pad_1259[0x910];
        unsigned __int64 EBAHXZ_; // 0x8B49F68
        char pad_1260[0xC8];
        unsigned __int64 EBAMXZ_; // 0x8B4A038
        char pad_1261[0xC8];
        unsigned __int64 EBAMXZ__2; // 0x8B4A108
        char pad_1262[0xC8];
        unsigned __int64 EBAHXZ__2; // 0x8B4A1D8
        char pad_1263[0xC8];
        unsigned __int64 EBA_NXZ_; // 0x8B4A2A8
        char pad_1264[0xC8];
        unsigned __int64 EBAHXZ__3; // 0x8B4A378
        char pad_1265[0xC8];
        unsigned __int64 EBAMXZ__3; // 0x8B4A448
        char pad_1266[0xC8];
        unsigned __int64 EBAMXZ__4; // 0x8B4A518
        char pad_1267[0xC8];
        unsigned __int64 EBAHXZ__4; // 0x8B4A5E8
        char pad_1268[0xC8];
        unsigned __int64 EBAMXZ__5; // 0x8B4A6B8
        char pad_1269[0xC8];
        unsigned __int64 EBAMXZ__6; // 0x8B4A788
        char pad_1270[0xC8];
        unsigned __int64 EBAMXZ__7; // 0x8B4A858
        char pad_1271[0xC8];
        unsigned __int64 EBAMXZ__8; // 0x8B4A928
        char pad_1272[0xC8];
        unsigned __int64 EBAMXZ__9; // 0x8B4A9F8
        char pad_1273[0xC8];
        unsigned __int64 EBAHXZ__5; // 0x8B4AAC8
        char pad_1274[0xC8];
        unsigned __int64 EBAHXZ__6; // 0x8B4AB98
        char pad_1275[0xC8];
        unsigned __int64 EBAHXZ__7; // 0x8B4AC68
        char pad_1276[0xC8];
        unsigned __int64 EBAHXZ__8; // 0x8B4AD38
        char pad_1277[0xC8];
        unsigned __int64 EBAHXZ__9; // 0x8B4AE08
        char pad_1278[0xC8];
        unsigned __int64 EBAHXZ__10; // 0x8B4AED8
        char pad_1279[0xC8];
        unsigned __int64 EBAHXZ__11; // 0x8B4AFA8
        char pad_1280[0xC8];
        unsigned __int64 EBAHXZ__12; // 0x8B4B078
        char pad_1281[0xC8];
        unsigned __int64 EBAMXZ__10; // 0x8B4B148
        char pad_1282[0xC8];
        unsigned __int64 EBAMXZ__11; // 0x8B4B218
        char pad_1283[0x40];
        unsigned __int64 ClassDescriptor_283; // 0x8B4B260
        char pad_1284[0x248];
        unsigned __int64 ClassDescriptor_284; // 0x8B4B4B0
        char pad_1285[0xC8];
        unsigned __int64 ClassDescriptor_285; // 0x8B4B580
        char pad_1286[0x268];
        unsigned __int64 ClassDescriptor_286; // 0x8B4B7F0
        char pad_1287[0x278];
        unsigned __int64 ClassDescriptor_287; // 0x8B4BA70
        char pad_1288[0x108];
        unsigned __int64 AdornShading_; // 0x8B4BB80
        char pad_1289[0x168];
        unsigned __int64 ClassDescriptor_288; // 0x8B4BCF0
        char pad_1290[0x4D8];
        unsigned __int64 ClassDescriptor_289; // 0x8B4C1D0
        char pad_1291[0x1528];
        unsigned __int64 ListenerType_; // 0x8B4D700
        char pad_1292[0x1A8];
        unsigned __int64 Type_61; // 0x8B4D8B0
        char pad_1293[0xC8];
        unsigned __int64 ListenerLocation_; // 0x8B4D980
        char pad_1294[0x418];
        unsigned __int64 ReverbType_; // 0x8B4DDA0
        char pad_1295[0x120];
        unsigned __int64 EBA_NXZP8123__2; // 0x8B4DEC8
        char pad_1296[0xC8];
        unsigned __int64 EBA_NXZP8123__3; // 0x8B4DF98
        char pad_1297[0xC8];
        unsigned __int64 EBA_NXZP8123__4; // 0x8B4E068
        char pad_1298[0xC8];
        unsigned __int64 EBA_NXZP8123__5; // 0x8B4E138
        char pad_1299[0x160];
        unsigned __int64 VolumetricMode_; // 0x8B4E2A0
        char pad_1300[0x200];
        unsigned __int64 EBA_NXZP8123__6; // 0x8B4E4A8
        char pad_1301[0x6B0];
        unsigned __int64 ClassDescriptor_290; // 0x8B4EB60
        char pad_1302[0x1E48];
        unsigned __int64 ClassDescriptor_291; // 0x8B509B0
        char pad_1303[0x218];
        unsigned __int64 ClassDescriptor_292; // 0x8B50BD0
        char pad_1304[0x8E8];
        unsigned __int64 ClassDescriptor_293; // 0x8B514C0
        char pad_1305[0xA8];
        unsigned __int64 ClassDescriptor_294; // 0x8B51570
        char pad_1306[0x258];
        unsigned __int64 ClassDescriptor_295; // 0x8B517D0
        char pad_1307[0x1D8];
        unsigned __int64 Type_62; // 0x8B519B0
        char pad_1308[0x568];
        unsigned __int64 ClassDescriptor_296; // 0x8B51F20
        char pad_1309[0x1108];
        unsigned __int64 ClassDescriptor_297; // 0x8B53030
        char pad_1310[0x238];
        unsigned __int64 ClassDescriptor_298; // 0x8B53270
        char pad_1311[0xC8];
        unsigned __int64 ClassDescriptor_299; // 0x8B53340
        char pad_1312[0x3F8];
        unsigned __int64 ClassDescriptor_300; // 0x8B53740
        char pad_1313[0xC8];
        unsigned __int64 ClassDescriptor_301; // 0x8B53810
        char pad_1314[0x268];
        unsigned __int64 ClassDescriptor_302; // 0x8B53A80
        char pad_1315[0x5C8];
        unsigned __int64 Type_63; // 0x8B54050
        char pad_1316[0x408];
        unsigned __int64 RenderMode_; // 0x8B54460
        char pad_1317[0x48];
        unsigned __int64 BA_AW4RenderMode_; // 0x8B544B0
        char pad_1318[0x188];
        unsigned __int64 ClassDescriptor_303; // 0x8B54640
        char pad_1319[0xC8];
        unsigned __int64 ClassDescriptor_304; // 0x8B54710
        char pad_1320[0x38];
        unsigned __int64 Type_64; // 0x8B54750
        char pad_1321[0x88];
        unsigned __int64 ClassDescriptor_305; // 0x8B547E0
        char pad_1322[0x38];
        unsigned __int64 Type_65; // 0x8B54820
        char pad_1323[0x88];
        unsigned __int64 ClassDescriptor_306; // 0x8B548B0
        char pad_1324[0x408];
        unsigned __int64 ClassDescriptor_307; // 0x8B54CC0
        char pad_1325[0x8F8];
        unsigned __int64 ClassDescriptor_308; // 0x8B555C0
        char pad_1326[0x248];
        unsigned __int64 ClassDescriptor_309; // 0x8B55810
        char pad_1327[0x538];
        unsigned __int64 ClassDescriptor_310; // 0x8B55D50
        char pad_1328[0x208];
        unsigned __int64 ClassDescriptor_311; // 0x8B55F60
        char pad_1329[0x1B88];
        unsigned __int64 RunState_; // 0x8B57AF0
        char pad_1330[0x7E8];
        unsigned __int64 Type_66; // 0x8B582E0
        char pad_1331[0x48];
        unsigned __int64 EBAPEAVRunService_; // 0x8B58330
        char pad_1332[0x38];
        unsigned __int64 ClassDescriptor_312; // 0x8B58370
        char pad_1333[0x230];
        unsigned __int64 RolloutValidation_; // 0x8B585A8
        char pad_1334[0xC8];
        unsigned __int64 RolloutValidation__2; // 0x8B58678
        char pad_1335[0xC8];
        unsigned __int64 RolloutValidation__3; // 0x8B58748
        char pad_1336[0x198];
        unsigned __int64 RolloutValidation__4; // 0x8B588E8
        char pad_1337[0x268];
        unsigned __int64 RolloutValidation__5; // 0x8B58B58
        char pad_1338[0xC8];
        unsigned __int64 RolloutValidation__6; // 0x8B58C28
        char pad_1339[0x510];
        unsigned __int64 ClassDescriptor_313; // 0x8B59140
        char pad_1340[0xC8];
        unsigned __int64 ClassDescriptor_314; // 0x8B59210
        char pad_1341[0x4D8];
        unsigned __int64 ClassDescriptor_315; // 0x8B596F0
        char pad_1342[0xC58];
        unsigned __int64 RenderingTestComparisonMethod_; // 0x8B5A350
        char pad_1343[0x138];
        unsigned __int64 ClassDescriptor_316; // 0x8B5A490
        char pad_1344[0x588];
        unsigned __int64 ClassDescriptor_317; // 0x8B5AA20
        char pad_1345[0x478];
        unsigned __int64 ClassDescriptor_318; // 0x8B5AEA0
        char pad_1346[0x618];
        unsigned __int64 ClassDescriptor_319; // 0x8B5B4C0
        char pad_1347[0xA68];
        unsigned __int64 ClassDescriptor_320; // 0x8B5BF30
        char pad_1348[0xC8];
        unsigned __int64 ClassDescriptor_321; // 0x8B5C000
        char pad_1349[0x3F8];
        unsigned __int64 ClassDescriptor_322; // 0x8B5C400
        char pad_1350[0x418];
        unsigned __int64 ClassDescriptor_323; // 0x8B5C820
        char pad_1351[0x38];
        unsigned __int64 Type_67; // 0x8B5C860
        char pad_1352[0x88];
        unsigned __int64 ClassDescriptor_324; // 0x8B5C8F0
        char pad_1353[0x6D8];
        unsigned __int64 ClassDescriptor_325; // 0x8B5CFD0
        char pad_1354[0x768];
        unsigned __int64 ClassDescriptor_326; // 0x8B5D740
        char pad_1355[0x1B8];
        unsigned __int64 Type_68; // 0x8B5D900
        char pad_1356[0x8E8];
        unsigned __int64 ProximityPromptExclusivity_; // 0x8B5E1F0
        char pad_1357[0x298];
        unsigned __int64 ProximityPromptStyle_; // 0x8B5E490
        char pad_1358[0x928];
        unsigned __int64 ClassDescriptor_327; // 0x8B5EDC0
        char pad_1359[0x11B8];
        unsigned __int64 ClassDescriptor_328; // 0x8B5FF80
        char pad_1360[0x1B8];
        unsigned __int64 Type_69; // 0x8B60140
        char pad_1361[0x2F8];
        unsigned __int64 ClassDescriptor_329; // 0x8B60440
        char pad_1362[0x3B8];
        unsigned __int64 ClassDescriptor_330; // 0x8B60800
        char pad_1363[0xC8];
        unsigned __int64 ClassDescriptor_331; // 0x8B608D0
        char pad_1364[0x158];
        unsigned __int64 ClassDescriptor_332; // 0x8B60A30
        char pad_1365[0x158];
        unsigned __int64 ClassDescriptor_333; // 0x8B60B90
        char pad_1366[0x6C8];
        unsigned __int64 ClassDescriptor_334; // 0x8B61260
        char pad_1367[0x7A8];
        unsigned __int64 ClassDescriptor_335; // 0x8B61A10
        char pad_1368[0x2D08];
        unsigned __int64 ParticleOrientation_; // 0x8B64720
        char pad_1369[0xD8];
        unsigned __int64 ParticleEmitterShape_; // 0x8B64800
        char pad_1370[0xD8];
        unsigned __int64 ParticleEmitterShapeInOut_; // 0x8B648E0
        char pad_1371[0xD8];
        unsigned __int64 ParticleEmitterShapeStyle_; // 0x8B649C0
        char pad_1372[0x120];
        unsigned __int64 EBAMXZP812__10; // 0x8B64AE8
        char pad_1373[0xC8];
        unsigned __int64 EBAMXZP812__11; // 0x8B64BB8
        char pad_1374[0x1A0];
        unsigned __int64 ClassDescriptor_336; // 0x8B64D60
        char pad_1375[0x598];
        unsigned __int64 ClassDescriptor_337; // 0x8B65300
        char pad_1376[0x38];
        unsigned __int64 Type_70; // 0x8B65340
        char pad_1377[0x88];
        unsigned __int64 ClassDescriptor_338; // 0x8B653D0
        char pad_1378[0x4D8];
        unsigned __int64 ClassDescriptor_339; // 0x8B658B0
        char pad_1379[0x3F8];
        unsigned __int64 ClassDescriptor_340; // 0x8B65CB0
        char pad_1380[0x1A8];
        unsigned __int64 ClassDescriptor_341; // 0x8B65E60
        char pad_1381[0x10F8];
        unsigned __int64 ClassDescriptor_342; // 0x8B66F60
        char pad_1382[0xE98];
        unsigned __int64 ClassDescriptor_343; // 0x8B67E00
        char pad_1383[0x568];
        unsigned __int64 ClassDescriptor_344; // 0x8B68370
        char pad_1384[0x198];
        unsigned __int64 ClassDescriptor_345; // 0x8B68510
        char pad_1385[0x198];
        unsigned __int64 ClassDescriptor_346; // 0x8B686B0
        char pad_1386[0xC8];
        unsigned __int64 ClassDescriptor_347; // 0x8B68780
        char pad_1387[0x4C8];
        unsigned __int64 ClassDescriptor_348; // 0x8B68C50
        char pad_1388[0x338];
        unsigned __int64 ClassDescriptor_349; // 0x8B68F90
        char pad_1389[0x318];
        unsigned __int64 ClassDescriptor_350; // 0x8B692B0
        char pad_1390[0x3D8];
        unsigned __int64 ClassDescriptor_351; // 0x8B69690
        char pad_1391[0x188];
        unsigned __int64 ClassDescriptor_352; // 0x8B69820
        char pad_1392[0x1068];
        unsigned __int64 ClassDescriptor_353; // 0x8B6A890
        char pad_1393[0x2A88];
        unsigned __int64 ClassDescriptor_354; // 0x8B6D320
        char pad_1394[0x268];
        unsigned __int64 ClassDescriptor_355; // 0x8B6D590
        char pad_1395[0x1378];
        unsigned __int64 ClassDescriptor_356; // 0x8B6E910
        char pad_1396[0x2B8];
        unsigned __int64 ClassDescriptor_357; // 0x8B6EBD0
        char pad_1397[0x788];
        unsigned __int64 ClassDescriptor_358; // 0x8B6F360
        char pad_1398[0xA8];
        unsigned __int64 ClassDescriptor_359; // 0x8B6F410
        char pad_1399[0x518];
        unsigned __int64 Type_71; // 0x8B6F930
        char pad_1400[0xC8];
        unsigned __int64 Type_72; // 0x8B6FA00
        char pad_1401[0x268];
        unsigned __int64 SlimTranscoderStatus_; // 0x8B6FC70
        char pad_1402[0x238];
        unsigned __int64 ClassDescriptor_360; // 0x8B6FEB0
        char pad_1403[0x198];
        unsigned __int64 ClassDescriptor_361; // 0x8B70050
        char pad_1404[0x338];
        unsigned __int64 ClassDescriptor_362; // 0x8B70390
        char pad_1405[0x1368];
        unsigned __int64 LightingStyle_; // 0x8B71700
        char pad_1406[0xD8];
        unsigned __int64 LightAttenuationMode_; // 0x8B717E0
        char pad_1407[0x428];
        unsigned __int64 LightingTechnology_; // 0x8B71C10
        char pad_1408[0x178];
        unsigned __int64 Type_73; // 0x8B71D90
        char pad_1409[0x88];
        unsigned __int64 ClassDescriptor_363; // 0x8B71E20
        char pad_1410[0x1278];
        unsigned __int64 ClassDescriptor_364; // 0x8B730A0
        char pad_1411[0x98];
        unsigned __int64 ClassDescriptor_365; // 0x8B73140
        char pad_1412[0xC8];
        unsigned __int64 ClassDescriptor_366; // 0x8B73210
        char pad_1413[0x38];
        unsigned __int64 Type_74; // 0x8B73250
        char pad_1414[0x88];
        unsigned __int64 ClassDescriptor_367; // 0x8B732E0
        char pad_1415[0x11E8];
        unsigned __int64 ClassDescriptor_368; // 0x8B744D0
        char pad_1416[0x248];
        unsigned __int64 ClassDescriptor_369; // 0x8B74720
        char pad_1417[0x308];
        unsigned __int64 StringSharedBufferImpl_3; // 0x8B74A30
        unsigned __int64 StringSharedBufferImpl__3; // 0x8B74A38
        unsigned __int64 StringSharedBufferImpl_4; // 0x8B74A40
        unsigned __int64 StringSharedBufferImpl__4; // 0x8B74A48
        char pad_1418[0x30];
        unsigned __int64 ClassDescriptor_370; // 0x8B74A80
        char pad_1419[0xE68];
        unsigned __int64 ClassDescriptor_371; // 0x8B758F0
        char pad_1420[0x188];
        unsigned __int64 ClassDescriptor_372; // 0x8B75A80
        char pad_1421[0x518];
        unsigned __int64 ClassDescriptor_373; // 0x8B75FA0
        char pad_1422[0x288];
        unsigned __int64 BinType_; // 0x8B76230
        char pad_1423[0x428];
        unsigned __int64 ClassDescriptor_374; // 0x8B76660
        char pad_1424[0x38];
        unsigned __int64 Type_75; // 0x8B766A0
        char pad_1425[0x5A8];
        unsigned __int64 HighlightDepthMode_; // 0x8B76C50
        char pad_1426[0xD8];
        unsigned __int64 ReservedHighlightId_; // 0x8B76D30
        char pad_1427[0x98];
        unsigned __int64 ClassDescriptor_375; // 0x8B76DD0
        char pad_1428[0x6E8];
        unsigned __int64 ClassDescriptor_376; // 0x8B774C0
        char pad_1429[0x348];
        unsigned __int64 ClassDescriptor_377; // 0x8B77810
        char pad_1430[0x108];
        unsigned __int64 VisualStyle_; // 0x8B77920
        char pad_1431[0x818];
        unsigned __int64 ClassDescriptor_378; // 0x8B78140
        char pad_1432[0x378];
        unsigned __int64 AdornCullingMode_; // 0x8B784C0
        char pad_1433[0xD8];
        unsigned __int64 Type_76; // 0x8B785A0
        char pad_1434[0x348];
        unsigned __int64 ClassDescriptor_379; // 0x8B788F0
        char pad_1435[0x608];
        unsigned __int64 ClassDescriptor_380; // 0x8B78F00
        char pad_1436[0x3E8];
        unsigned __int64 ClassDescriptor_381; // 0x8B792F0
        char pad_1437[0x798];
        unsigned __int64 ClassDescriptor_382; // 0x8B79A90
        char pad_1438[0xC8];
        unsigned __int64 ClassDescriptor_383; // 0x8B79B60
        char pad_1439[0x168];
        unsigned __int64 ClassDescriptor_384; // 0x8B79CD0
        char pad_1440[0x8E8];
        unsigned __int64 ClassDescriptor_385; // 0x8B7A5C0
        char pad_1441[0x368];
        unsigned __int64 ClassDescriptor_386; // 0x8B7A930
        char pad_1442[0x4D8];
        unsigned __int64 ClassDescriptor_387; // 0x8B7AE10
        char pad_1443[0x108];
        unsigned __int64 FriendsCallingParticipantStatus_; // 0x8B7AF20
        char pad_1444[0x48];
        unsigned __int64 BA_AW4FriendsCallingParticipantStatus_; // 0x8B7AF70
        char pad_1445[0x88];
        unsigned __int64 FriendsCallingParticipantLeaveReason_; // 0x8B7B000
        char pad_1446[0x348];
        unsigned __int64 FriendsCallingParticipantErrors_; // 0x8B7B350
        char pad_1447[0x48];
        unsigned __int64 BA_AW4FriendsCallingParticipantErrors_; // 0x8B7B3A0
        char pad_1448[0x48];
        unsigned __int64 ClassDescriptor_388; // 0x8B7B3F0
        char pad_1449[0x108];
        unsigned __int64 FriendsCallingPhase_; // 0x8B7B500
        char pad_1450[0x48];
        unsigned __int64 BA_AW4FriendsCallingPhase_; // 0x8B7B550
        char pad_1451[0x158];
        unsigned __int64 FriendsCallingEndReason_; // 0x8B7B6B0
        char pad_1452[0x48];
        unsigned __int64 BA_AW4FriendsCallingEndReason_; // 0x8B7B700
        char pad_1453[0x2B8];
        unsigned __int64 ClassDescriptor_389; // 0x8B7B9C0
        char pad_1454[0x268];
        unsigned __int64 ClassDescriptor_390; // 0x8B7BC30
        char pad_1455[0x108];
        unsigned __int64 Type_77; // 0x8B7BD40
        char pad_1456[0x568];
        unsigned __int64 ClassDescriptor_391; // 0x8B7C2B0
        char pad_1457[0x168];
        unsigned __int64 ClassDescriptor_392; // 0x8B7C420
        char pad_1458[0xC8];
        unsigned __int64 ClassDescriptor_393; // 0x8B7C4F0
        char pad_1459[0x7F8];
        unsigned __int64 Fire__float__3; // 0x8B7CCF0
        char pad_1460[0xE8];
        unsigned __int64 ClassDescriptor_394; // 0x8B7CDE0
        char pad_1461[0x4C8];
        unsigned __int64 ClassDescriptor_395; // 0x8B7D2B0
        char pad_1462[0x378];
        unsigned __int64 ClassDescriptor_396; // 0x8B7D630
        char pad_1463[0x338];
        unsigned __int64 ClassDescriptor_397; // 0x8B7D970
        char pad_1464[0x228];
        unsigned __int64 ClassDescriptor_398; // 0x8B7DBA0
        char pad_1465[0x5B8];
        unsigned __int64 ClassDescriptor_399; // 0x8B7E160
        char pad_1466[0x38];
        unsigned __int64 EditableStatus_; // 0x8B7E1A0
        char pad_1467[0x98];
        unsigned __int64 ClassDescriptor_400; // 0x8B7E240
        char pad_1468[0xD68];
        unsigned __int64 ClassDescriptor_401; // 0x8B7EFB0
        char pad_1469[0x5C8];
        unsigned __int64 Type_78; // 0x8B7F580
        char pad_1470[0x198];
        unsigned __int64 DragDetectorDragStyle_; // 0x8B7F720
        char pad_1471[0x1A8];
        unsigned __int64 DragDetectorResponseStyle_; // 0x8B7F8D0
        char pad_1472[0x278];
        unsigned __int64 DragDetectorPermissionPolicy_; // 0x8B7FB50
        char pad_1473[0x16A8];
        unsigned __int64 ClassDescriptor_402; // 0x8B81200
        char pad_1474[0x918];
        unsigned __int64 DialogBehaviorType_; // 0x8B81B20
        char pad_1475[0xD8];
        unsigned __int64 DialogPurpose_; // 0x8B81C00
        char pad_1476[0xD8];
        unsigned __int64 DialogTone_; // 0x8B81CE0
        char pad_1477[0x148];
        unsigned __int64 ClassDescriptor_403; // 0x8B81E30
        char pad_1478[0x338];
        unsigned __int64 ClassDescriptor_404; // 0x8B82170
        char pad_1479[0xB8];
        unsigned __int64 ClassDescriptor_405; // 0x8B82230
        char pad_1480[0xC8];
        unsigned __int64 ClassDescriptor_406; // 0x8B82300
        char pad_1481[0x16C8];
        unsigned __int64 ClassDescriptor_407; // 0x8B839D0
        char pad_1482[0x5E8];
        unsigned __int64 SampleMethod_; // 0x8B83FC0
        char pad_1483[0x98];
        unsigned __int64 ClassDescriptor_408; // 0x8B84060
        char pad_1484[0x338];
        unsigned __int64 ClassDescriptor_409; // 0x8B843A0
        char pad_1485[0x328];
        unsigned __int64 ClassDescriptor_410; // 0x8B846D0
        char pad_1486[0x4E8];
        unsigned __int64 ClassDescriptor_411; // 0x8B84BC0
        char pad_1487[0xF8];
        unsigned __int64 Type_79; // 0x8B84CC0
        char pad_1488[0x268];
        unsigned __int64 ClassDescriptor_412; // 0x8B84F30
        char pad_1489[0x398];
        unsigned __int64 ClassDescriptor_413; // 0x8B852D0
        char pad_1490[0x38];
        unsigned __int64 Type_80; // 0x8B85310
        char pad_1491[0xC8];
        unsigned __int64 Type_81; // 0x8B853E0
        char pad_1492[0xC8];
        unsigned __int64 Type_82; // 0x8B854B0
        char pad_1493[0x88];
        unsigned __int64 ClassDescriptor_414; // 0x8B85540
        char pad_1494[0xBC8];
        unsigned __int64 Type_83; // 0x8B86110
        char pad_1495[0x1F8];
        unsigned __int64 ClassDescriptor_415; // 0x8B86310
        char pad_1496[0x248];
        unsigned __int64 __A6AXW4Button_; // 0x8B86560
        char pad_1497[0x258];
        unsigned __int64 ClassDescriptor_416; // 0x8B867C0
        char pad_1498[0x368];
        unsigned __int64 ConfigSnapshotErrorState_; // 0x8B86B30
        char pad_1499[0x48];
        unsigned __int64 BA_AW4ConfigSnapshotErrorState_; // 0x8B86B80
        char pad_1500[0xE8];
        unsigned __int64 ClassDescriptor_417; // 0x8B86C70
        char pad_1501[0x318];
        unsigned __int64 ClassDescriptor_418; // 0x8B86F90
        char pad_1502[0x418];
        unsigned __int64 ClassDescriptor_419; // 0x8B873B0
        char pad_1503[0xDF8];
        unsigned __int64 ClassDescriptor_420; // 0x8B881B0
        char pad_1504[0x338];
        unsigned __int64 ClassDescriptor_421; // 0x8B884F0
        char pad_1505[0x988];
        unsigned __int64 _34_; // 0x8B88E80
        char pad_1506[0xAE8];
        unsigned __int64 ClassDescriptor_422; // 0x8B89970
        char pad_1507[0xA58];
        unsigned __int64 ClassDescriptor_423; // 0x8B8A3D0
        char pad_1508[0xC8];
        unsigned __int64 ClassDescriptor_424; // 0x8B8A4A0
        char pad_1509[0x80];
        unsigned __int64 BA_AVDateTime_; // 0x8B8A528
        char pad_1510[0x220];
        unsigned __int64 CaptureType_; // 0x8B8A750
        char pad_1511[0x48];
        unsigned __int64 BA_AW4CaptureType_; // 0x8B8A7A0
        char pad_1512[0x1E8];
        unsigned __int64 ClassDescriptor_425; // 0x8B8A990
        char pad_1513[0xF98];
        unsigned __int64 Type_84; // 0x8B8B930
        char pad_1514[0x818];
        unsigned __int64 CameraType_; // 0x8B8C150
        char pad_1515[0xD8];
        unsigned __int64 FieldOfViewMode_; // 0x8B8C230
        char pad_1516[0xD8];
        unsigned __int64 ProjectionType_; // 0x8B8C310
        char pad_1517[0x1A8];
        unsigned __int64 OrthographicMode_; // 0x8B8C4C0
        char pad_1518[0x448];
        unsigned __int64 ClassDescriptor_426; // 0x8B8C910
        char pad_1519[0x9B8];
        unsigned __int64 ClassDescriptor_427; // 0x8B8D2D0
        char pad_1520[0x278];
        unsigned __int64 ClassDescriptor_428; // 0x8B8D550
        char pad_1521[0x158];
        unsigned __int64 ClassDescriptor_429; // 0x8B8D6B0
        char pad_1522[0x168];
        unsigned __int64 ClassDescriptor_430; // 0x8B8D820
        char pad_1523[0x378];
        unsigned __int64 Type_85; // 0x8B8DBA0
        char pad_1524[0xE68];
        unsigned __int64 ClassDescriptor_431; // 0x8B8EA10
        char pad_1525[0xC8];
        unsigned __int64 ClassDescriptor_432; // 0x8B8EAE0
        char pad_1526[0x558];
        unsigned __int64 __A6A_NVUser_; // 0x8B8F040
        char pad_1527[0x318];
        unsigned __int64 ClassDescriptor_433; // 0x8B8F360
        char pad_1528[0x198];
        unsigned __int64 ClassDescriptor_434; // 0x8B8F500
        char pad_1529[0x108];
        unsigned __int64 AvatarEffectType_; // 0x8B8F610
        char pad_1530[0x98];
        unsigned __int64 ClassDescriptor_435; // 0x8B8F6B0
        char pad_1531[0x1A18];
        unsigned __int64 ClassDescriptor_436; // 0x8B910D0
        char pad_1532[0x178];
        unsigned __int64 ClassDescriptor_437; // 0x8B91250
        char pad_1533[0x1388];
        unsigned __int64 ClassDescriptor_438; // 0x8B925E0
        char pad_1534[0x6B8];
        unsigned __int64 AudioSubType_; // 0x8B92CA0
        char pad_1535[0xD8];
        unsigned __int64 AudioSortType_; // 0x8B92D80
        char pad_1536[0x178];
        unsigned __int64 ClassDescriptor_439; // 0x8B92F00
        char pad_1537[0x5A8];
        unsigned __int64 ClassDescriptor_440; // 0x8B934B0
        char pad_1538[0x908];
        unsigned __int64 ClassDescriptor_441; // 0x8B93DC0
        char pad_1539[0x148];
        unsigned __int64 WeakObjectRef_8; // 0x8B93F10
        char pad_1540[0x278];
        unsigned __int64 ClassDescriptor_442; // 0x8B94190
        char pad_1541[0x328];
        unsigned __int64 ClassDescriptor_443; // 0x8B944C0
        char pad_1542[0xF38];
        unsigned __int64 ClassDescriptor_444; // 0x8B95400
        char pad_1543[0x268];
        unsigned __int64 ClassDescriptor_445; // 0x8B95670
        char pad_1544[0x4D8];
        unsigned __int64 ClassDescriptor_446; // 0x8B95B50
        char pad_1545[0x38];
        unsigned __int64 AccessoryType_; // 0x8B95B90
        char pad_1546[0x98];
        unsigned __int64 ClassDescriptor_447; // 0x8B95C30
        char pad_1547[0x5A8];
        unsigned __int64 ClassDescriptor_448; // 0x8B961E0
        char pad_1548[0x148];
        unsigned __int64 ZV__signal_; // 0x8B96330
        char pad_1549[0xB8];
        unsigned __int64 ClassDescriptor_449; // 0x8B963F0
        char pad_1550[0x208];
        unsigned __int64 ClassDescriptor_450; // 0x8B96600
        char pad_1551[0x208];
        unsigned __int64 ClassDescriptor_451; // 0x8B96810
        char pad_1552[0x38];
        unsigned __int64 Type_86; // 0x8B96850
        char pad_1553[0x1C8];
        unsigned __int64 ClassDescriptor_452; // 0x8B96A20
        char pad_1554[0x208];
        unsigned __int64 ClassDescriptor_453; // 0x8B96C30
        char pad_1555[0x208];
        unsigned __int64 ClassDescriptor_454; // 0x8B96E40
        char pad_1556[0x3C0];
        unsigned __int64 EBA_JXZP812__5; // 0x8B97208
        char pad_1557[0x180];
        unsigned __int64 ClassDescriptor_455; // 0x8B97390
        char pad_1558[0x220];
        unsigned __int64 EBANXZP812__3; // 0x8B975B8
        char pad_1559[0xC8];
        unsigned __int64 EBANXZP812__4; // 0x8B97688
        char pad_1560[0xC8];
        unsigned __int64 EBANXZP812__5; // 0x8B97758
        char pad_1561[0x180];
        unsigned __int64 ClassDescriptor_456; // 0x8B978E0
        char pad_1562[0x208];
        unsigned __int64 ClassDescriptor_457; // 0x8B97AF0
        char pad_1563[0x208];
        unsigned __int64 ClassDescriptor_458; // 0x8B97D00
        char pad_1564[0x208];
        unsigned __int64 ClassDescriptor_459; // 0x8B97F10
        char pad_1565[0x208];
        unsigned __int64 ClassDescriptor_460; // 0x8B98120
        char pad_1566[0x168];
        unsigned __int64 ClassDescriptor_461; // 0x8B98290
        char pad_1567[0x2D8];
        unsigned __int64 ClassDescriptor_462; // 0x8B98570
        char pad_1568[0x140];
        unsigned __int64 EBAAEBVContent_; // 0x8B986B8
        char pad_1569[0x110];
        unsigned __int64 ClassDescriptor_463; // 0x8B987D0
        char pad_1570[0x910];
        unsigned __int64 BA_AVVector2_; // 0x8B990E8
        char pad_1571[0x700];
        unsigned __int64 VideoSampleSize_; // 0x8B997F0
        char pad_1572[0xD8];
        unsigned __int64 VideoUsage_; // 0x8B998D0
        char pad_1573[0x3E8];
        unsigned __int64 ClassDescriptor_464; // 0x8B99CC0
        char pad_1574[0xA20];
        unsigned __int64 EBANXZP812__2; // 0x8B9A6E8
        char pad_1575[0x2F0];
        unsigned __int64 RollOffMode_; // 0x8B9A9E0
        char pad_1576[0x848];
        unsigned __int64 ClassDescriptor_465; // 0x8B9B230
        char pad_1577[0x8B8];
        unsigned __int64 ClassDescriptor_466; // 0x8B9BAF0
        char pad_1578[0x2A8];
        unsigned __int64 VideoDeviceCaptureQuality_; // 0x8B9BDA0
        char pad_1579[0x98];
        unsigned __int64 ClassDescriptor_467; // 0x8B9BE40
        char pad_1580[0x658];
        unsigned __int64 ClassDescriptor_468; // 0x8B9C4A0
        char pad_1581[0x198];
        unsigned __int64 ClassDescriptor_469; // 0x8B9C640
        char pad_1582[0x220];
        unsigned __int64 EBAMXZP8123__3; // 0x8B9C868
        char pad_1583[0x40];
        unsigned __int64 ClassDescriptor_470; // 0x8B9C8B0
        char pad_1584[0xCE0];
        unsigned __int64 EBANXZ_; // 0x8B9D598
        char pad_1585[0xC8];
        unsigned __int64 EBANXZP8123_; // 0x8B9D668
        char pad_1586[0x338];
        unsigned __int64 EBA_NXZ__2; // 0x8B9D9A8
        char pad_1587[0xC8];
        unsigned __int64 EBA_NXZ__3; // 0x8B9DA78
        char pad_1588[0xC8];
        unsigned __int64 EBA_NXZ__4; // 0x8B9DB48
        char pad_1589[0x338];
        unsigned __int64 EBANXZP8123__2; // 0x8B9DE88
        char pad_1590[0xC8];
        unsigned __int64 EBANXZ__2; // 0x8B9DF58
        char pad_1591[0x4A0];
        unsigned __int64 Type_87; // 0x8B9E400
        char pad_1592[0xC8];
        unsigned __int64 UsageContext_; // 0x8B9E4D0
        char pad_1593[0xD8];
        unsigned __int64 AssetRepresentation_; // 0x8B9E5B0
        char pad_1594[0x120];
        unsigned __int64 EBAMXZP8123__4; // 0x8B9E6D8
        char pad_1595[0x20];
        unsigned __int64 Sound__bool__2; // 0x8B9E700
        char pad_1596[0xA0];
        unsigned __int64 EBA_NXZ__5; // 0x8B9E7A8
        char pad_1597[0xC8];
        unsigned __int64 EBAMXZP8123__5; // 0x8B9E878
        char pad_1598[0xC8];
        unsigned __int64 EBAMXZP8123__6; // 0x8B9E948
        char pad_1599[0xC8];
        unsigned __int64 EBAMXZP8123__7; // 0x8B9EA18
        char pad_1600[0xC8];
        unsigned __int64 EBAMXZP8123__8; // 0x8B9EAE8
        char pad_1601[0xC8];
        unsigned __int64 EBAMXZP8123__9; // 0x8B9EBB8
        char pad_1602[0xC8];
        unsigned __int64 EBAMXZP8123__10; // 0x8B9EC88
        char pad_1603[0x810];
        unsigned __int64 ClassDescriptor_471; // 0x8B9F4A0
        char pad_1604[0xC8];
        unsigned __int64 ClassDescriptor_472; // 0x8B9F570
        char pad_1605[0x198];
        unsigned __int64 ClassDescriptor_473; // 0x8B9F710
        char pad_1606[0x408];
        unsigned __int64 ClassDescriptor_474; // 0x8B9FB20
        char pad_1607[0xC8];
        unsigned __int64 ClassDescriptor_475; // 0x8B9FBF0
        char pad_1608[0x268];
        unsigned __int64 ClassDescriptor_476; // 0x8B9FE60
        char pad_1609[0x268];
        unsigned __int64 ClassDescriptor_477; // 0x8BA00D0
        char pad_1610[0x338];
        unsigned __int64 ClassDescriptor_478; // 0x8BA0410
        char pad_1611[0xC8];
        unsigned __int64 ClassDescriptor_479; // 0x8BA04E0
        char pad_1612[0x378];
        unsigned __int64 Type_88; // 0x8BA0860
        char pad_1613[0x158];
        unsigned __int64 ClassDescriptor_480; // 0x8BA09C0
        char pad_1614[0x268];
        unsigned __int64 ClassDescriptor_481; // 0x8BA0C30
        char pad_1615[0xC8];
        unsigned __int64 ClassDescriptor_482; // 0x8BA0D00
        char pad_1616[0x428];
        unsigned __int64 WindSoundProfile_; // 0x8BA1130
        char pad_1617[0xD8];
        unsigned __int64 AudioPositionType_; // 0x8BA1210
        char pad_1618[0xD8];
        unsigned __int64 Type_89; // 0x8BA12F0
        char pad_1619[0x128];
        unsigned __int64 ClassDescriptor_483; // 0x8BA1420
        char pad_1620[0x898];
        unsigned __int64 ClassDescriptor_484; // 0x8BA1CC0
        char pad_1621[0x1278];
        unsigned __int64 ClassDescriptor_485; // 0x8BA2F40
        char pad_1622[0x428];
        unsigned __int64 AudioWindowSize_; // 0x8BA3370
        char pad_1623[0xD8];
        unsigned __int64 AudioChannelLayout_; // 0x8BA3450
        char pad_1624[0x1A8];
        unsigned __int64 AudioSampleFormat_; // 0x8BA3600
        char pad_1625[0x48];
        unsigned __int64 BA_AW4AudioSampleFormat_; // 0x8BA3650
        char pad_1626[0xE8];
        unsigned __int64 ClassDescriptor_486; // 0x8BA3740
        char pad_1627[0x818];
        unsigned __int64 ClassDescriptor_487; // 0x8BA3F60
        char pad_1628[0xBA8];
        unsigned __int64 ClassDescriptor_488; // 0x8BA4B10
        char pad_1629[0xBB0];
        unsigned __int64 EBAMXZP8123__11; // 0x8BA56C8
        char pad_1630[0xC8];
        unsigned __int64 EBAMXZP8123__12; // 0x8BA5798
        char pad_1631[0x1B0];
        unsigned __int64 ClassDescriptor_489; // 0x8BA5950
        char pad_1632[0x9E8];
        unsigned __int64 ClassDescriptor_490; // 0x8BA6340
        char pad_1633[0x1468];
        unsigned __int64 ClassDescriptor_491; // 0x8BA77B0
        char pad_1634[0x568];
        unsigned __int64 ClassDescriptor_492; // 0x8BA7D20
        char pad_1635[0x8F8];
        unsigned __int64 ListenerPositionType_; // 0x8BA8620
        char pad_1636[0xD8];
        unsigned __int64 Type_90; // 0x8BA8700
        char pad_1637[0x198];
        unsigned __int64 SimulationMode_; // 0x8BA88A0
        char pad_1638[0x4A8];
        unsigned __int64 AudioListener__bool_; // 0x8BA8D50
        char pad_1639[0x58];
        unsigned __int64 AudioSimulationFidelity_; // 0x8BA8DB0
        char pad_1640[0x138];
        unsigned __int64 ClassDescriptor_493; // 0x8BA8EF0
        char pad_1641[0x628];
        unsigned __int64 ClassDescriptor_494; // 0x8BA9520
        char pad_1642[0x6E8];
        unsigned __int64 ClassDescriptor_495; // 0x8BA9C10
        char pad_1643[0x628];
        unsigned __int64 ClassDescriptor_496; // 0x8BAA240
        char pad_1644[0x358];
        unsigned __int64 AudioFilterType_; // 0x8BAA5A0
        char pad_1645[0x548];
        unsigned __int64 ClassDescriptor_497; // 0x8BAAAF0
        char pad_1646[0x488];
        unsigned __int64 ClassDescriptor_498; // 0x8BAAF80
        char pad_1647[0x7C8];
        unsigned __int64 ClassDescriptor_499; // 0x8BAB750
        char pad_1648[0x838];
        unsigned __int64 EmitterPositionType_; // 0x8BABF90
        char pad_1649[0xD8];
        unsigned __int64 Type_91; // 0x8BAC070
        char pad_1650[0x508];
        unsigned __int64 DistanceAttenuationMode_; // 0x8BAC580
        char pad_1651[0x2E8];
        unsigned __int64 AudioEmitter__bool_; // 0x8BAC870
        char pad_1652[0x198];
        unsigned __int64 ClassDescriptor_500; // 0x8BACA10
        char pad_1653[0x888];
        unsigned __int64 ClassDescriptor_501; // 0x8BAD2A0
        char pad_1654[0x488];
        unsigned __int64 ClassDescriptor_502; // 0x8BAD730
        char pad_1655[0x288];
        unsigned __int64 Type_92; // 0x8BAD9C0
        char pad_1656[0x128];
        unsigned __int64 ClassDescriptor_503; // 0x8BADAF0
        char pad_1657[0x4E8];
        unsigned __int64 AccessModifierType_; // 0x8BADFE0
        char pad_1658[0x418];
        unsigned __int64 Type_93; // 0x8BAE400
        char pad_1659[0x450];
        unsigned __int64 EBA_NXZP8123__7; // 0x8BAE858
        char pad_1660[0xC8];
        unsigned __int64 EBA_NXZP8123__8; // 0x8BAE928
        char pad_1661[0xE0];
        unsigned __int64 ClassDescriptor_504; // 0x8BAEA10
        char pad_1662[0x898];
        unsigned __int64 ClassDescriptor_505; // 0x8BAF2B0
        char pad_1663[0x628];
        unsigned __int64 ClassDescriptor_506; // 0x8BAF8E0
        char pad_1664[0x3C8];
        unsigned __int64 ClassDescriptor_507; // 0x8BAFCB0
        char pad_1665[0x3C8];
        unsigned __int64 ClassDescriptor_508; // 0x8BB0080
        char pad_1666[0x708];
        unsigned __int64 ClassDescriptor_509; // 0x8BB0790
        char pad_1667[0x328];
        unsigned __int64 ClassDescriptor_510; // 0x8BB0AC0
        char pad_1668[0x2A8];
        unsigned __int64 WrapTargetDebugMode_; // 0x8BB0D70
        char pad_1669[0x120];
        unsigned __int64 EBAMXZP812_; // 0x8BB0E98
        char pad_1670[0x40];
        unsigned __int64 ClassDescriptor_511; // 0x8BB0EE0
        char pad_1671[0x3B0];
        unsigned __int64 EBA_NXZP812_; // 0x8BB1298
        char pad_1672[0xC8];
        unsigned __int64 EBAHXZP812_; // 0x8BB1368
        char pad_1673[0x630];
        unsigned __int64 WrapLayerAutoSkin_; // 0x8BB19A0
        char pad_1674[0xD8];
        unsigned __int64 WrapLayerDebugMode_; // 0x8BB1A80
        char pad_1675[0x600];
        unsigned __int64 EBAMXZP812__2; // 0x8BB2088
        char pad_1676[0xC8];
        unsigned __int64 EBAMXZP812__3; // 0x8BB2158
        char pad_1677[0x40];
        unsigned __int64 ClassDescriptor_512; // 0x8BB21A0
        char pad_1678[0x248];
        unsigned __int64 ClassDescriptor_513; // 0x8BB23F0
        char pad_1679[0x588];
        unsigned __int64 ClassDescriptor_514; // 0x8BB2980
        char pad_1680[0x338];
        unsigned __int64 TrackerLodFlagMode_; // 0x8BB2CC0
        char pad_1681[0xD8];
        unsigned __int64 TrackerExtrapolationFlagMode_; // 0x8BB2DA0
        char pad_1682[0xD8];
        unsigned __int64 TrackerLodValueMode_; // 0x8BB2E80
        char pad_1683[0x218];
        unsigned __int64 ClassDescriptor_515; // 0x8BB30A0
        char pad_1684[0x220];
        unsigned __int64 EBA_JXZP812_; // 0x8BB32C8
        char pad_1685[0x1E0];
        unsigned __int64 ClassDescriptor_516; // 0x8BB34B0
        char pad_1686[0x1578];
        unsigned __int64 ChatVersion_; // 0x8BB4A30
        char pad_1687[0x1B28];
        unsigned __int64 ClassDescriptor_517; // 0x8BB6560
        char pad_1688[0x268];
        unsigned __int64 ClassDescriptor_518; // 0x8BB67D0
        char pad_1689[0x38];
        unsigned __int64 Type_94; // 0x8BB6810
        char pad_1690[0xC8];
        unsigned __int64 Type_95; // 0x8BB68E0
        char pad_1691[0x338];
        unsigned __int64 TextChatMessageStatus_; // 0x8BB6C20
        char pad_1692[0x4E8];
        unsigned __int64 Type_96; // 0x8BB7110
        char pad_1693[0xC8];
        unsigned __int64 Type_97; // 0x8BB71E0
        char pad_1694[0xA48];
        unsigned __int64 ClassDescriptor_519; // 0x8BB7C30
        char pad_1695[0x378];
        unsigned __int64 TextChatCommandMatchMode_; // 0x8BB7FB0
        char pad_1696[0x208];
        unsigned __int64 ClassDescriptor_520; // 0x8BB81C0
        char pad_1697[0x38];
        unsigned __int64 Type_98; // 0x8BB8200
        char pad_1698[0x3C8];
        unsigned __int64 ClassDescriptor_521; // 0x8BB85D0
        char pad_1699[0x718];
        unsigned __int64 Type_99; // 0x8BB8CF0
        char pad_1700[0x48];
        unsigned __int64 EBAPEAVPlayer_; // 0x8BB8D40
        char pad_1701[0x278];
        unsigned __int64 ClassDescriptor_522; // 0x8BB8FC0
        char pad_1702[0x548];
        unsigned __int64 ClassDescriptor_523; // 0x8BB9510
        char pad_1703[0xC8];
        unsigned __int64 ClassDescriptor_524; // 0x8BB95E0
        char pad_1704[0x198];
        unsigned __int64 ClassDescriptor_525; // 0x8BB9780
        char pad_1705[0x268];
        unsigned __int64 ClassDescriptor_526; // 0x8BB99F0
        char pad_1706[0x198];
        unsigned __int64 ClassDescriptor_527; // 0x8BB9B90
        char pad_1707[0xD8];
        unsigned __int64 ClassDescriptor_528; // 0x8BB9C70
        char pad_1708[0xC8];
        unsigned __int64 ClassDescriptor_529; // 0x8BB9D40
        char pad_1709[0x188];
        unsigned __int64 ClassDescriptor_530; // 0x8BB9ED0
        char pad_1710[0x878];
        unsigned __int64 ClassDescriptor_531; // 0x8BBA750
        char pad_1711[0x928];
        unsigned __int64 ClassDescriptor_532; // 0x8BBB080
        char pad_1712[0xE08];
        unsigned __int64 Type_100; // 0x8BBBE90
        char pad_1713[0x48];
        unsigned __int64 EBAPEAVInstance_; // 0x8BBBEE0
        char pad_1714[0x3F8];
        unsigned __int64 ClassDescriptor_533; // 0x8BBC2E0
        char pad_1715[0x878];
        unsigned __int64 ClassDescriptor_534; // 0x8BBCB60
        char pad_1716[0xD58];
        unsigned __int64 ClassDescriptor_535; // 0x8BBD8C0
        char pad_1717[0xC8];
        unsigned __int64 ClassDescriptor_536; // 0x8BBD990
        char pad_1718[0x1B8];
        unsigned __int64 ClassDescriptor_537; // 0x8BBDB50
        char pad_1719[0x618];
        unsigned __int64 ClassDescriptor_538; // 0x8BBE170
        char pad_1720[0x24B0];
        unsigned __int64 Plugin_; // 0x8BC0628
        char pad_1721[0x350];
        unsigned __int64 __A6A_AV__shared_ptr_; // 0x8BC0980
        char pad_1722[0xC8];
        unsigned __int64 __A6A_AV__shared_ptr__2; // 0x8BC0A50
        char pad_1723[0x448];
        unsigned __int64 Type_101; // 0x8BC0EA0
        char pad_1724[0x48];
        unsigned __int64 EBAPEAVMultipleDocumentInterfaceInstance_; // 0x8BC0EF0
        char pad_1725[0x148];
        unsigned __int64 StudioGameStateType_; // 0x8BC1040
        char pad_1726[0x48];
        unsigned __int64 BA_AW4StudioGameStateType_; // 0x8BC1090
        char pad_1727[0x5A8];
        unsigned __int64 ClassDescriptor_539; // 0x8BC1640
        char pad_1728[0x98];
        unsigned __int64 ClassDescriptor_540; // 0x8BC16E0
        char pad_1729[0x728];
        unsigned __int64 ClassDescriptor_541; // 0x8BC1E10
        char pad_1730[0x268];
        unsigned __int64 ClassDescriptor_542; // 0x8BC2080
        char pad_1731[0x268];
        unsigned __int64 ClassDescriptor_543; // 0x8BC22F0
        char pad_1732[0x148];
        unsigned __int64 WeakObjectRef_9; // 0x8BC2440
        char pad_1733[0x148];
        unsigned __int64 Type_102; // 0x8BC2590
        char pad_1734[0x48];
        unsigned __int64 EBAPEAVPlugin_; // 0x8BC25E0
        char pad_1735[0x7B8];
        unsigned __int64 ClassDescriptor_544; // 0x8BC2DA0
        char pad_1736[0x338];
        unsigned __int64 ClassDescriptor_545; // 0x8BC30E0
        char pad_1737[0xC8];
        unsigned __int64 ClassDescriptor_546; // 0x8BC31B0
        char pad_1738[0x718];
        unsigned __int64 ClassDescriptor_547; // 0x8BC38D0
        char pad_1739[0x268];
        unsigned __int64 ClassDescriptor_548; // 0x8BC3B40
        char pad_1740[0x1DA8];
        unsigned __int64 ClassDescriptor_549; // 0x8BC58F0
        char pad_1741[0x198];
        unsigned __int64 ClassDescriptor_550; // 0x8BC5A90
        char pad_1742[0x338];
        unsigned __int64 ClassDescriptor_551; // 0x8BC5DD0
        char pad_1743[0x548];
        unsigned __int64 ClassDescriptor_552; // 0x8BC6320
        char pad_1744[0x630];
        unsigned __int64 BA_AVContentId_; // 0x8BC6958
        char pad_1745[0x5F0];
        unsigned __int64 ClassDescriptor_553; // 0x8BC6F50
        char pad_1746[0x38];
        unsigned __int64 Type_103; // 0x8BC6F90
        char pad_1747[0x48];
        unsigned __int64 EBAPEAVDataModelSession_; // 0x8BC6FE0
        char pad_1748[0x178];
        unsigned __int64 ClassDescriptor_554; // 0x8BC7160
        char pad_1749[0x338];
        unsigned __int64 ClassDescriptor_555; // 0x8BC74A0
        char pad_1750[0x508];
        unsigned __int64 ClassDescriptor_556; // 0x8BC79B0
        char pad_1751[0x1C8];
        unsigned __int64 Type_104; // 0x8BC7B80
        char pad_1752[0x198];
        unsigned __int64 MakeupType_; // 0x8BC7D20
        char pad_1753[0x98];
        unsigned __int64 ClassDescriptor_557; // 0x8BC7DC0
        char pad_1754[0x678];
        unsigned __int64 ClassDescriptor_558; // 0x8BC8440
        char pad_1755[0x878];
        unsigned __int64 ClassDescriptor_559; // 0x8BC8CC0
        char pad_1756[0xC8];
        unsigned __int64 ClassDescriptor_560; // 0x8BC8D90
        char pad_1757[0x3C60];
        unsigned __int64 EBAAEBVVector3_; // 0x8BCC9F8
        char pad_1758[0x3C0];
        unsigned __int64 Type_105; // 0x8BCCDC0
        char pad_1759[0x768];
        unsigned __int64 HumanoidDisplayDistanceType_; // 0x8BCD530
        char pad_1760[0x128];
        unsigned __int64 BA_AW4MaterialType_; // 0x8BCD660
        char pad_1761[0x88];
        unsigned __int64 HumanoidHealthDisplayType_; // 0x8BCD6F0
        char pad_1762[0xD8];
        unsigned __int64 NameOcclusion_; // 0x8BCD7D0
        char pad_1763[0xD8];
        unsigned __int64 StateType_; // 0x8BCD8B0
        char pad_1764[0x348];
        unsigned __int64 HumanoidRigType_; // 0x8BCDC00
        char pad_1765[0x5B8];
        unsigned __int64 CollisionType_; // 0x8BCE1C0
        char pad_1766[0x13D8];
        unsigned __int64 ClassDescriptor_561; // 0x8BCF5A0
        char pad_1767[0x1580];
        unsigned __int64 EBA_JXZP812__6; // 0x8BD0B28
        char pad_1768[0xC8];
        unsigned __int64 EBA_JXZP812__7; // 0x8BD0BF8
        char pad_1769[0xC8];
        unsigned __int64 EBA_JXZP812__8; // 0x8BD0CC8
        char pad_1770[0x198];
        unsigned __int64 EBA_JXZP812__9; // 0x8BD0E68
        char pad_1771[0x198];
        unsigned __int64 EBA_JXZP812__10; // 0x8BD1008
        char pad_1772[0x268];
        unsigned __int64 EBA_JXZP812__11; // 0x8BD1278
        char pad_1773[0x198];
        unsigned __int64 EBA_JXZP812__12; // 0x8BD1418
        char pad_1774[0x198];
        unsigned __int64 EBA_JXZP812__13; // 0x8BD15B8
        char pad_1775[0x198];
        unsigned __int64 EBA_JXZP812__14; // 0x8BD1758
        char pad_1776[0xC8];
        unsigned __int64 EBA_JXZP812__15; // 0x8BD1828
        char pad_1777[0x198];
        unsigned __int64 EBA_JXZP812__16; // 0x8BD19C8
        char pad_1778[0xC8];
        unsigned __int64 EBA_JXZP812__17; // 0x8BD1A98
        char pad_1779[0x268];
        unsigned __int64 EBA_JXZP812__18; // 0x8BD1D08
        char pad_1780[0x4C0];
        unsigned __int64 ClassDescriptor_562; // 0x8BD21D0
        char pad_1781[0x198];
        unsigned __int64 ClassDescriptor_563; // 0x8BD2370
        char pad_1782[0x2D8];
        unsigned __int64 ClassDescriptor_564; // 0x8BD2650
        char pad_1783[0x1478];
        unsigned __int64 ClassDescriptor_565; // 0x8BD3AD0
        char pad_1784[0x588];
        unsigned __int64 ClassDescriptor_566; // 0x8BD4060
        char pad_1785[0x198];
        unsigned __int64 ClassDescriptor_567; // 0x8BD4200
        char pad_1786[0x178];
        unsigned __int64 ClassDescriptor_568; // 0x8BD4380
        char pad_1787[0x14B0];
        unsigned __int64 EBAMXZP812__23; // 0x8BD5838
        char pad_1788[0xC8];
        unsigned __int64 EBAMXZP812__24; // 0x8BD5908
        char pad_1789[0xC8];
        unsigned __int64 EBAMXZP812__25; // 0x8BD59D8
        char pad_1790[0xC8];
        unsigned __int64 EBAMXZP812__26; // 0x8BD5AA8
        char pad_1791[0xC8];
        unsigned __int64 EBAMXZP812__27; // 0x8BD5B78
        char pad_1792[0xC8];
        unsigned __int64 EBAMXZP812__28; // 0x8BD5C48
        char pad_1793[0xC8];
        unsigned __int64 EBAMXZP812__29; // 0x8BD5D18
        char pad_1794[0xC8];
        unsigned __int64 EBAMXZP812__30; // 0x8BD5DE8
        char pad_1795[0xC8];
        unsigned __int64 EBAMXZP812__31; // 0x8BD5EB8
        char pad_1796[0xC8];
        unsigned __int64 EBAMXZP812__32; // 0x8BD5F88
        char pad_1797[0xC8];
        unsigned __int64 EBAMXZP812__33; // 0x8BD6058
        char pad_1798[0xC8];
        unsigned __int64 EBAMXZP812__34; // 0x8BD6128
        char pad_1799[0xC8];
        unsigned __int64 EBAMXZP812__35; // 0x8BD61F8
        char pad_1800[0xC8];
        unsigned __int64 EBAMXZP812__36; // 0x8BD62C8
        char pad_1801[0xC8];
        unsigned __int64 EBAMXZP812__37; // 0x8BD6398
        char pad_1802[0xC8];
        unsigned __int64 EBAMXZP812__38; // 0x8BD6468
        char pad_1803[0xC8];
        unsigned __int64 EBAMXZP812__39; // 0x8BD6538
        char pad_1804[0xC8];
        unsigned __int64 EBAMXZP812__40; // 0x8BD6608
        char pad_1805[0xC8];
        unsigned __int64 EBAMXZP812__41; // 0x8BD66D8
        char pad_1806[0xC8];
        unsigned __int64 EBAMXZP812__42; // 0x8BD67A8
        char pad_1807[0xC8];
        unsigned __int64 EBAMXZP812__43; // 0x8BD6878
        char pad_1808[0xC8];
        unsigned __int64 EBAMXZP812__44; // 0x8BD6948
        char pad_1809[0xC8];
        unsigned __int64 EBAMXZP812__45; // 0x8BD6A18
        char pad_1810[0xC8];
        unsigned __int64 EBAMXZP812__46; // 0x8BD6AE8
        char pad_1811[0xC8];
        unsigned __int64 EBAMXZP812__47; // 0x8BD6BB8
        char pad_1812[0xC8];
        unsigned __int64 EBAMXZP812__48; // 0x8BD6C88
        char pad_1813[0xC8];
        unsigned __int64 EBAMXZP812__49; // 0x8BD6D58
        char pad_1814[0xC8];
        unsigned __int64 EBAMXZP812__50; // 0x8BD6E28
        char pad_1815[0x1B0];
        unsigned __int64 ClassDescriptor_569; // 0x8BD6FE0
        char pad_1816[0x738];
        unsigned __int64 TrackerFaceTrackingStatus_; // 0x8BD7720
        char pad_1817[0x1D8];
        unsigned __int64 ClassDescriptor_570; // 0x8BD7900
        char pad_1818[0x158];
        unsigned __int64 ClassDescriptor_571; // 0x8BD7A60
        char pad_1819[0x188];
        unsigned __int64 ClassDescriptor_572; // 0x8BD7BF0
        char pad_1820[0xC8];
        unsigned __int64 ClassDescriptor_573; // 0x8BD7CC0
        char pad_1821[0x758];
        unsigned __int64 ClassDescriptor_574; // 0x8BD8420
        char pad_1822[0x5A8];
        unsigned __int64 ClassDescriptor_575; // 0x8BD89D0
        char pad_1823[0x2E8];
        unsigned __int64 ClassDescriptor_576; // 0x8BD8CC0
        char pad_1824[0x328];
        unsigned __int64 ClassDescriptor_577; // 0x8BD8FF0
        char pad_1825[0xC8];
        unsigned __int64 ClassDescriptor_578; // 0x8BD90C0
        char pad_1826[0x408];
        unsigned __int64 ClassDescriptor_579; // 0x8BD94D0
        char pad_1827[0x108];
        unsigned __int64 Type_106; // 0x8BD95E0
        char pad_1828[0x3C8];
        unsigned __int64 ClassDescriptor_580; // 0x8BD99B0
        char pad_1829[0x848];
        unsigned __int64 TextChannelDisplayMode_; // 0x8BDA200
        char pad_1830[0x668];
        unsigned __int64 ClassDescriptor_581; // 0x8BDA870
        char pad_1831[0x928];
        unsigned __int64 Type_107; // 0x8BDB1A0
        char pad_1832[0xC8];
        unsigned __int64 Type_108; // 0x8BDB270
        char pad_1833[0x578];
        unsigned __int64 ClassDescriptor_582; // 0x8BDB7F0
        char pad_1834[0x518];
        unsigned __int64 BodyPart_; // 0x8BDBD10
        char pad_1835[0x98];
        unsigned __int64 ClassDescriptor_583; // 0x8BDBDB0
        char pad_1836[0xB58];
        unsigned __int64 ClassDescriptor_584; // 0x8BDC910
        char pad_1837[0x158];
        unsigned __int64 ClassDescriptor_585; // 0x8BDCA70
        char pad_1838[0x4D8];
        unsigned __int64 ClassDescriptor_586; // 0x8BDCF50
        char pad_1839[0xD08];
        unsigned __int64 ClassDescriptor_587; // 0x8BDDC60
        char pad_1840[0x2B8];
        unsigned __int64 Type_109; // 0x8BDDF20
        char pad_1841[0x158];
        unsigned __int64 ClassDescriptor_588; // 0x8BDE080
        char pad_1842[0x9B8];
        unsigned __int64 ClassDescriptor_589; // 0x8BDEA40
        char pad_1843[0xFE8];
        unsigned __int64 ClassDescriptor_590; // 0x8BDFA30
        char pad_1844[0x1D8];
        unsigned __int64 RunContext_; // 0x8BDFC10
        char pad_1845[0x168];
        unsigned __int64 ClassDescriptor_591; // 0x8BDFD80
        char pad_1846[0x538];
        unsigned __int64 ClassDescriptor_592; // 0x8BE02C0
        char pad_1847[0xD8];
        unsigned __int64 ClassDescriptor_593; // 0x8BE03A0
        char pad_1848[0x3CC8];
        unsigned __int64 ClassDescriptor_594; // 0x8BE4070
        char pad_1849[0x38];
        unsigned __int64 AvatarSettingsCollisionMode_; // 0x8BE40B0
        char pad_1850[0x1A8];
        unsigned __int64 AvatarSettingsTouchAndQueryDetectionMode_; // 0x8BE4260
        char pad_1851[0x278];
        unsigned __int64 AvatarSettingsLegacyCollisionMode_; // 0x8BE44E0
        char pad_1852[0xD8];
        unsigned __int64 AvatarSettingsHitAndTouchDetectionMode_; // 0x8BE45C0
        char pad_1853[0x98];
        unsigned __int64 ClassDescriptor_595; // 0x8BE4660
        char pad_1854[0x108];
        unsigned __int64 AvatarSettingsClothingMode_; // 0x8BE4770
        char pad_1855[0x1090];
        unsigned __int64 EBA_JXZP812__19; // 0x8BE5808
        char pad_1856[0xC8];
        unsigned __int64 EBA_JXZP812__20; // 0x8BE58D8
        char pad_1857[0xC8];
        unsigned __int64 EBA_JXZP812__21; // 0x8BE59A8
        char pad_1858[0xC8];
        unsigned __int64 EBA_JXZP812__22; // 0x8BE5A78
        char pad_1859[0xC8];
        unsigned __int64 EBA_JXZP812__23; // 0x8BE5B48
        char pad_1860[0xC8];
        unsigned __int64 EBA_JXZP812__24; // 0x8BE5C18
        char pad_1861[0x20];
        unsigned __int64 AvatarClothingRules____int64__13; // 0x8BE5C40
        char pad_1862[0x58];
        unsigned __int64 AvatarSettingsCustomClothingMode_; // 0x8BE5CA0
        char pad_1863[0x148];
        unsigned __int64 AvatarClothingRules____int64__14; // 0x8BE5DF0
        char pad_1864[0xC8];
        unsigned __int64 AvatarClothingRules____int64__15; // 0x8BE5EC0
        char pad_1865[0xC8];
        unsigned __int64 AvatarClothingRules____int64__16; // 0x8BE5F90
        char pad_1866[0xC8];
        unsigned __int64 AvatarClothingRules____int64__17; // 0x8BE6060
        char pad_1867[0xC8];
        unsigned __int64 AvatarClothingRules____int64__18; // 0x8BE6130
        char pad_1868[0xC8];
        unsigned __int64 AvatarClothingRules____int64__19; // 0x8BE6200
        char pad_1869[0xC8];
        unsigned __int64 AvatarClothingRules____int64__20; // 0x8BE62D0
        char pad_1870[0xC8];
        unsigned __int64 AvatarClothingRules____int64__21; // 0x8BE63A0
        char pad_1871[0xC8];
        unsigned __int64 AvatarClothingRules____int64__22; // 0x8BE6470
        char pad_1872[0xC8];
        unsigned __int64 AvatarClothingRules____int64__23; // 0x8BE6540
        char pad_1873[0xC8];
        unsigned __int64 AvatarClothingRules____int64__24; // 0x8BE6610
        char pad_1874[0x170];
        unsigned __int64 EBA_JXZP812__25; // 0x8BE6788
        char pad_1875[0xC8];
        unsigned __int64 EBA_JXZP812__26; // 0x8BE6858
        char pad_1876[0xC8];
        unsigned __int64 EBA_JXZP812__27; // 0x8BE6928
        char pad_1877[0xC8];
        unsigned __int64 EBA_JXZP812__28; // 0x8BE69F8
        char pad_1878[0xC8];
        unsigned __int64 EBA_JXZP812__29; // 0x8BE6AC8
        char pad_1879[0xC8];
        unsigned __int64 EBA_JXZP812__30; // 0x8BE6B98
        char pad_1880[0xC8];
        unsigned __int64 EBA_JXZP812__31; // 0x8BE6C68
        char pad_1881[0xC8];
        unsigned __int64 EBA_JXZP812__32; // 0x8BE6D38
        char pad_1882[0xC8];
        unsigned __int64 EBA_JXZP812__33; // 0x8BE6E08
        char pad_1883[0xC8];
        unsigned __int64 EBA_JXZP812__34; // 0x8BE6ED8
        char pad_1884[0xC8];
        unsigned __int64 EBA_JXZP812__35; // 0x8BE6FA8
        char pad_1885[0xC8];
        unsigned __int64 EBA_JXZP812__36; // 0x8BE7078
        char pad_1886[0x40];
        unsigned __int64 ClassDescriptor_596; // 0x8BE70C0
        char pad_1887[0xC18];
        unsigned __int64 ClassDescriptor_597; // 0x8BE7CE0
        char pad_1888[0x118];
        unsigned __int64 AvatarSettingsScaleMode_; // 0x8BE7E00
        char pad_1889[0xB68];
        unsigned __int64 AvatarSettingsBuildMode_; // 0x8BE8970
        char pad_1890[0x558];
        unsigned __int64 AvatarBodyRules____int64__7; // 0x8BE8ED0
        char pad_1891[0x58];
        unsigned __int64 AvatarSettingsAppearanceMode_; // 0x8BE8F30
        char pad_1892[0x218];
        unsigned __int64 AvatarAnimationRules____int64__11; // 0x8BE9150
        char pad_1893[0x268];
        unsigned __int64 AvatarBodyRules____int64__8; // 0x8BE93C0
        char pad_1894[0xC8];
        unsigned __int64 AvatarBodyRules____int64__9; // 0x8BE9490
        char pad_1895[0xC8];
        unsigned __int64 AvatarBodyRules____int64__10; // 0x8BE9560
        char pad_1896[0xC8];
        unsigned __int64 AvatarBodyRules____int64__11; // 0x8BE9630
        char pad_1897[0xC8];
        unsigned __int64 AvatarBodyRules____int64__12; // 0x8BE9700
        char pad_1898[0x948];
        unsigned __int64 AvatarSettingsCustomBodyType_; // 0x8BEA050
        char pad_1899[0x648];
        unsigned __int64 ClassDescriptor_598; // 0x8BEA6A0
        char pad_1900[0x38];
        unsigned __int64 AvatarSettingsAnimationPacksMode_; // 0x8BEA6E0
        char pad_1901[0x1668];
        unsigned __int64 AvatarAnimationRules____int64__12; // 0x8BEBD50
        char pad_1902[0x58];
        unsigned __int64 AvatarSettingsAnimationClipsMode_; // 0x8BEBDB0
        char pad_1903[0x148];
        unsigned __int64 AvatarAnimationRules____int64__13; // 0x8BEBF00
        char pad_1904[0xC8];
        unsigned __int64 AvatarAnimationRules____int64__14; // 0x8BEBFD0
        char pad_1905[0xC8];
        unsigned __int64 AvatarAnimationRules____int64__15; // 0x8BEC0A0
        char pad_1906[0xC8];
        unsigned __int64 AvatarAnimationRules____int64__16; // 0x8BEC170
        char pad_1907[0xC8];
        unsigned __int64 AvatarAnimationRules____int64__17; // 0x8BEC240
        char pad_1908[0x198];
        unsigned __int64 AvatarAnimationRules____int64__18; // 0x8BEC3E0
        char pad_1909[0xC8];
        unsigned __int64 AvatarAnimationRules____int64__19; // 0x8BEC4B0
        char pad_1910[0xC8];
        unsigned __int64 AvatarAnimationRules____int64__20; // 0x8BEC580
        char pad_1911[0x8C0];
        unsigned __int64 EBA_JXZP812__37; // 0x8BECE48
        char pad_1912[0x40];
        unsigned __int64 ClassDescriptor_599; // 0x8BECE90
        char pad_1913[0x448];
        unsigned __int64 AvatarSettingsAccessoryMode_; // 0x8BED2E0
        char pad_1914[0xD8];
        unsigned __int64 AvatarSettingsAccessoryLimitMethod_; // 0x8BED3C0
        char pad_1915[0xE48];
        unsigned __int64 AvatarAccessoryRules____int64__9; // 0x8BEE210
        char pad_1916[0x58];
        unsigned __int64 AvatarSettingsCustomAccessoryMode_; // 0x8BEE270
        char pad_1917[0x148];
        unsigned __int64 AvatarAccessoryRules____int64__10; // 0x8BEE3C0
        char pad_1918[0xC8];
        unsigned __int64 AvatarAccessoryRules____int64__11; // 0x8BEE490
        char pad_1919[0xC8];
        unsigned __int64 AvatarAccessoryRules____int64__12; // 0x8BEE560
        char pad_1920[0xC8];
        unsigned __int64 AvatarAccessoryRules____int64__13; // 0x8BEE630
        char pad_1921[0xC8];
        unsigned __int64 AvatarAccessoryRules____int64__14; // 0x8BEE700
        char pad_1922[0xC8];
        unsigned __int64 AvatarAccessoryRules____int64__15; // 0x8BEE7D0
        char pad_1923[0xC8];
        unsigned __int64 AvatarAccessoryRules____int64__16; // 0x8BEE8A0
        char pad_1924[0x768];
        unsigned __int64 ClassDescriptor_600; // 0x8BEF010
        char pad_1925[0x38];
        unsigned __int64 AvatarSettingsCharacterControllerMode_; // 0x8BEF050
        char pad_1926[0xB28];
        unsigned __int64 ClassDescriptor_601; // 0x8BEFB80
        char pad_1927[0x738];
        unsigned __int64 ClassDescriptor_602; // 0x8BF02C0
        char pad_1928[0xA28];
        unsigned __int64 ClassDescriptor_603; // 0x8BF0CF0
        char pad_1929[0x1C8];
        unsigned __int64 Type_110; // 0x8BF0EC0
        char pad_1930[0xC8];
        unsigned __int64 Type_111; // 0x8BF0F90
        char pad_1931[0x3C8];
        unsigned __int64 ClassDescriptor_604; // 0x8BF1360
        char pad_1932[0x218];
        unsigned __int64 ClassDescriptor_605; // 0x8BF1580
        char pad_1933[0x778];
        unsigned __int64 ClassDescriptor_606; // 0x8BF1D00
        char pad_1934[0x178];
        unsigned __int64 ClassDescriptor_607; // 0x8BF1E80
        char pad_1935[0x318];
        unsigned __int64 ClassDescriptor_608; // 0x8BF21A0
        char pad_1936[0x788];
        unsigned __int64 Type_112; // 0x8BF2930
        char pad_1937[0x48];
        unsigned __int64 EBAPEAVBasePart_; // 0x8BF2980
        char pad_1938[0xC8];
        unsigned __int64 EBAPEAVBasePart__2; // 0x8BF2A50
        char pad_1939[0xC0];
        unsigned __int64 BA_AVCoordinateFrame_; // 0x8BF2B18
        char pad_1940[0xC8];
        unsigned __int64 BA_AVCoordinateFrame__2; // 0x8BF2BE8
        char pad_1941[0x40];
        unsigned __int64 ClassDescriptor_609; // 0x8BF2C30
        char pad_1942[0x308];
        unsigned __int64 ClassDescriptor_610; // 0x8BF2F40
        char pad_1943[0x1C8];
        unsigned __int64 Type_113; // 0x8BF3110
        char pad_1944[0x648];
        unsigned __int64 ClassDescriptor_611; // 0x8BF3760
        char pad_1945[0x13A0];
        unsigned __int64 AdService_; // 0x8BF4B08
        char pad_1946[0xDC0];
        unsigned __int64 ClassDescriptor_612; // 0x8BF58D0
        char pad_1947[0x150];
        unsigned __int64 EBA_JXZ_; // 0x8BF5A28
        char pad_1948[0x80];
        unsigned __int64 AdUnitStatus_; // 0x8BF5AB0
        char pad_1949[0x48];
        unsigned __int64 BA_AW4AdUnitStatus_; // 0x8BF5B00
        char pad_1950[0x48];
        unsigned __int64 ClassDescriptor_613; // 0x8BF5B50
        char pad_1951[0x38];
        unsigned __int64 AdFormat_; // 0x8BF5B90
        char pad_1952[0x120];
        unsigned __int64 EBA_JXZP8123_; // 0x8BF5CB8
        char pad_1953[0x80];
        unsigned __int64 Type_114; // 0x8BF5D40
        char pad_1954[0x380];
        unsigned __int64 BA_AVContent_; // 0x8BF60C8
        char pad_1955[0x40];
        unsigned __int64 ClassDescriptor_614; // 0x8BF6110
        char pad_1956[0x4C8];
        unsigned __int64 AdShape_; // 0x8BF65E0
        char pad_1957[0x4E8];
        unsigned __int64 ClassDescriptor_615; // 0x8BF6AD0
        char pad_1958[0xB8];
        unsigned __int64 ClassDescriptor_616; // 0x8BF6B90
        char pad_1959[0x168];
        unsigned __int64 ClassDescriptor_617; // 0x8BF6D00
        char pad_1960[0x1198];
        unsigned __int64 ClassDescriptor_618; // 0x8BF7EA0
        char pad_1961[0x248];
        unsigned __int64 ClassDescriptor_619; // 0x8BF80F0
        char pad_1962[0x1D8];
        unsigned __int64 NoiseType_; // 0x8BF82D0
        char pad_1963[0x168];
        unsigned __int64 ClassDescriptor_620; // 0x8BF8440
        char pad_1964[0xB8];
        unsigned __int64 ClassDescriptor_621; // 0x8BF8500
        char pad_1965[0x328];
        unsigned __int64 ClassDescriptor_622; // 0x8BF8830
        char pad_1966[0x378];
        unsigned __int64 ClassDescriptor_623; // 0x8BF8BB0
        char pad_1967[0x468];
        unsigned __int64 WeakObjectRef_10; // 0x8BF9020
        char pad_1968[0xB28];
        unsigned __int64 ClassDescriptor_624; // 0x8BF9B50
        char pad_1969[0x3B48];
        unsigned __int64 __A6A_NV__shared_ptr_; // 0x8BFD6A0
        char pad_1970[0x28F8];
        unsigned __int64 ClassDescriptor_625; // 0x8BFFFA0
        char pad_1971[0xC8];
        unsigned __int64 ClassDescriptor_626; // 0x8C00070
        char pad_1972[0x8A8];
        unsigned __int64 moneypunct_D_0A__std_; // 0x8C00920
        char pad_1973[0x48];
        unsigned __int64 ClassDescriptor_627; // 0x8C00970
        char pad_1974[0x338];
        unsigned __int64 ClassDescriptor_628; // 0x8C00CB0
        char pad_1975[0x288];
        unsigned __int64 TriStateBoolean_; // 0x8C00F40
        char pad_1976[0x178];
        unsigned __int64 ClassDescriptor_629; // 0x8C010C0
        char pad_1977[0x8D8];
        unsigned __int64 ClassDescriptor_630; // 0x8C019A0
        char pad_1978[0xD38];
        unsigned __int64 _0000_; // 0x8C026E0
        char pad_1979[0x478];
        unsigned __int64 Type_115; // 0x8C02B60
        char pad_1980[0x88];
        unsigned __int64 ClassDescriptor_631; // 0x8C02BF0
        char pad_1981[0x1778];
        unsigned __int64 ClassDescriptor_632; // 0x8C04370
        char pad_1982[0xB8];
        unsigned __int64 ClassDescriptor_633; // 0x8C04430
        char pad_1983[0x308];
        unsigned __int64 ClassDescriptor_634; // 0x8C04740
        char pad_1984[0x308];
        unsigned __int64 ClassDescriptor_635; // 0x8C04A50
        char pad_1985[0xCC8];
        unsigned __int64 ClassDescriptor_636; // 0x8C05720
        char pad_1986[0xB38];
        unsigned __int64 ClassDescriptor_637; // 0x8C06260
        char pad_1987[0x1C8];
        unsigned __int64 ClassDescriptor_638; // 0x8C06430
        char pad_1988[0x1B28];
        unsigned __int64 BA_AV__shared_ptr_; // 0x8C07F60
        char pad_1989[0x358];
        unsigned __int64 ClassDescriptor_639; // 0x8C082C0
        char pad_1990[0x288];
        unsigned __int64 ClassDescriptor_640; // 0x8C08550
        char pad_1991[0x19D8];
        unsigned __int64 Type_116; // 0x8C09F30
        char pad_1992[0x48];
        unsigned __int64 EBAPEAVWorkspace_; // 0x8C09F80
        char pad_1993[0xC8];
        unsigned __int64 EBAPEAVWorkspace__2; // 0x8C0A050
        char pad_1994[0x1C8];
        unsigned __int64 ClassDescriptor_641; // 0x8C0A220
        char pad_1995[0x488];
        unsigned __int64 ClassDescriptor_642; // 0x8C0A6B0
        char pad_1996[0x2F8];
        unsigned __int64 ClassDescriptor_643; // 0x8C0A9B0
        char pad_1997[0x268];
        unsigned __int64 ClassDescriptor_644; // 0x8C0AC20
        char pad_1998[0x2A8];
        unsigned __int64 Type_117; // 0x8C0AED0
        char pad_1999[0x88];
        unsigned __int64 ClassDescriptor_645; // 0x8C0AF60
        char pad_2000[0x4D8];
        unsigned __int64 ClassDescriptor_646; // 0x8C0B440
        char pad_2001[0x308];
        unsigned __int64 ClassDescriptor_647; // 0x8C0B750
        char pad_2002[0x268];
        unsigned __int64 ClassDescriptor_648; // 0x8C0B9C0
        char pad_2003[0x268];
        unsigned __int64 ClassDescriptor_649; // 0x8C0BC30
        char pad_2004[0x3F8];
        unsigned __int64 ClassDescriptor_650; // 0x8C0C030
        char pad_2005[0x188];
        unsigned __int64 ClassDescriptor_651; // 0x8C0C1C0
        char pad_2006[0xA00];
        unsigned __int64 EBAHXZP8123_; // 0x8C0CBC8
        char pad_2007[0xC8];
        unsigned __int64 EBAHXZP8123__2; // 0x8C0CC98
        char pad_2008[0x350];
        unsigned __int64 ClassDescriptor_652; // 0x8C0CFF0
        char pad_2009[0x38];
        unsigned __int64 Type_118; // 0x8C0D030
        char pad_2010[0x88];
        unsigned __int64 ClassDescriptor_653; // 0x8C0D0C0
        char pad_2011[0x38];
        unsigned __int64 Type_119; // 0x8C0D100
        char pad_2012[0x228];
        unsigned __int64 ClassDescriptor_654; // 0x8C0D330
        char pad_2013[0x2F8];
        unsigned __int64 ClassDescriptor_655; // 0x8C0D630
        char pad_2014[0x150];
        unsigned __int64 EBAMXZP8123_; // 0x8C0D788
        char pad_2015[0x198];
        unsigned __int64 EBAMXZP8123__2; // 0x8C0D928
        char pad_2016[0xC8];
        unsigned __int64 EBA_NXZP8123_; // 0x8C0D9F8
        char pad_2017[0x528];
        unsigned __int64 random__; // 0x8C0DF28
        char pad_2018[0x330];
        unsigned __int64 ClassDescriptor_656; // 0x8C0E260
        char pad_2019[0xF98];
        unsigned __int64 ClassDescriptor_657; // 0x8C0F200
        char pad_2020[0x108];
        unsigned __int64 Type_120; // 0x8C0F310
        char pad_2021[0xB40];
        unsigned __int64 ClientSessionTracker_; // 0x8C0FE58
        char pad_2022[0x1000];
        unsigned __int64 Type_121; // 0x8C10E60
        char pad_2023[0xC8];
        unsigned __int64 PropertyStatus_; // 0x8C10F30
        char pad_2024[0x48];
        unsigned __int64 BA_AW4PropertyStatus_; // 0x8C10F80
        char pad_2025[0x3C8];
        unsigned __int64 PredictionMode_; // 0x8C11350
        char pad_2026[0x48];
        unsigned __int64 BA_AW4PredictionMode_; // 0x8C113A0
        char pad_2027[0x7AE0];
        unsigned __int64 ClientSessionTracker__2; // 0x8C18E88
        char pad_2028[0x178];
        unsigned __int64 ClientSessionTracker__3; // 0x8C19008
        char pad_2029[0x8];
        unsigned __int64 ClientSessionTracker__4; // 0x8C19018
        char pad_2030[0x8];
        unsigned __int64 ClientSessionTracker__5; // 0x8C19028
        char pad_2031[0x8];
        unsigned __int64 ClientSessionTracker__6; // 0x8C19038
        char pad_2032[0x28];
        unsigned __int64 ClientSessionTracker__7; // 0x8C19068
        char pad_2033[0x8];
        unsigned __int64 ClientSessionTracker__8; // 0x8C19078
        char pad_2034[0x8];
        unsigned __int64 ClientSessionTracker__9; // 0x8C19088
        char pad_2035[0x8];
        unsigned __int64 ClientSessionTracker__10; // 0x8C19098
        char pad_2036[0x68];
        unsigned __int64 ClientSessionTracker__11; // 0x8C19108
        char pad_2037[0x8];
        unsigned __int64 ClientSessionTracker__12; // 0x8C19118
        char pad_2038[0x8];
        unsigned __int64 ClientSessionTracker__13; // 0x8C19128
        char pad_2039[0x8];
        unsigned __int64 ClientSessionTracker__14; // 0x8C19138
        char pad_2040[0x8];
        unsigned __int64 ClientSessionTracker__15; // 0x8C19148
        char pad_2041[0x8];
        unsigned __int64 ClientSessionTracker__16; // 0x8C19158
        char pad_2042[0x8];
        unsigned __int64 ClientSessionTracker__17; // 0x8C19168
        char pad_2043[0x8];
        unsigned __int64 ClientSessionTracker__18; // 0x8C19178
        char pad_2044[0x8];
        unsigned __int64 ClientSessionTracker__19; // 0x8C19188
        char pad_2045[0x8];
        unsigned __int64 ClientSessionTracker__20; // 0x8C19198
        char pad_2046[0x8];
        unsigned __int64 ClientSessionTracker__21; // 0x8C191A8
        char pad_2047[0x8];
        unsigned __int64 ClientSessionTracker__22; // 0x8C191B8
        char pad_2048[0x8];
        unsigned __int64 ClientSessionTracker__23; // 0x8C191C8
        char pad_2049[0x98];
        unsigned __int64 ClientSessionTracker__24; // 0x8C19268
        char pad_2050[0x8];
        unsigned __int64 ClientSessionTracker__25; // 0x8C19278
        char pad_2051[0x48];
        unsigned __int64 ClientSessionTracker__26; // 0x8C192C8
        char pad_2052[0x28];
        unsigned __int64 ClientSessionTracker__27; // 0x8C192F8
        char pad_2053[0x8];
        unsigned __int64 ClientSessionTracker__28; // 0x8C19308
        char pad_2054[0x8];
        unsigned __int64 ClientSessionTracker__29; // 0x8C19318
        char pad_2055[0x38];
        unsigned __int64 ClientSessionTracker__30; // 0x8C19358
        char pad_2056[0x18];
        unsigned __int64 ClientSessionTracker__31; // 0x8C19378
        char pad_2057[0x8];
        unsigned __int64 ClientSessionTracker__32; // 0x8C19388
        char pad_2058[0xA8];
        unsigned __int64 ClientSessionTracker__33; // 0x8C19438
        char pad_2059[0x8];
        unsigned __int64 ClientSessionTracker__34; // 0x8C19448
        char pad_2060[0x8];
        unsigned __int64 ClientSessionTracker__35; // 0x8C19458
        char pad_2061[0x8];
        unsigned __int64 ClientSessionTracker__36; // 0x8C19468
        char pad_2062[0x8];
        unsigned __int64 ClientSessionTracker__37; // 0x8C19478
        char pad_2063[0x38];
        unsigned __int64 ClientSessionTracker__38; // 0x8C194B8
        char pad_2064[0x28];
        unsigned __int64 ClientSessionTracker__39; // 0x8C194E8
        char pad_2065[0x8];
        unsigned __int64 ClientSessionTracker__40; // 0x8C194F8
        char pad_2066[0x58];
        unsigned __int64 ClientSessionTracker__41; // 0x8C19558
        char pad_2067[0x8];
        unsigned __int64 ClientSessionTracker__42; // 0x8C19568
        char pad_2068[0x48];
        unsigned __int64 ClientSessionTracker__43; // 0x8C195B8
        char pad_2069[0x1E8];
        unsigned __int64 ClientSessionTracker__44; // 0x8C197A8
        char pad_2070[0x8];
        unsigned __int64 ClientSessionTracker__45; // 0x8C197B8
        char pad_2071[0x8];
        unsigned __int64 ClientSessionTracker__46; // 0x8C197C8
        char pad_2072[0x38];
        unsigned __int64 ClientSessionTracker__47; // 0x8C19808
        char pad_2073[0x8];
        unsigned __int64 ClientSessionTracker__48; // 0x8C19818
        char pad_2074[0x8];
        unsigned __int64 ClientSessionTracker__49; // 0x8C19828
        char pad_2075[0x8];
        unsigned __int64 ClientSessionTracker__50; // 0x8C19838
        char pad_2076[0x38];
        unsigned __int64 ClientSessionTracker__51; // 0x8C19878
        char pad_2077[0x8];
        unsigned __int64 ClientSessionTracker__52; // 0x8C19888
        char pad_2078[0x18];
        unsigned __int64 ClientSessionTracker__53; // 0x8C198A8
        char pad_2079[0x8];
        unsigned __int64 ClientSessionTracker__54; // 0x8C198B8
        char pad_2080[0x58];
        unsigned __int64 ClientSessionTracker__55; // 0x8C19918
        char pad_2081[0x8];
        unsigned __int64 ClientSessionTracker__56; // 0x8C19928
        char pad_2082[0x18];
        unsigned __int64 ClientSessionTracker__57; // 0x8C19948
        char pad_2083[0x8];
        unsigned __int64 ClientSessionTracker__58; // 0x8C19958
        char pad_2084[0x118];
        unsigned __int64 ClientSessionTracker__59; // 0x8C19A78
        char pad_2085[0xB8];
        unsigned __int64 _00_; // 0x8C19B38
        char pad_2086[0x8];
        unsigned __int64 _00__2; // 0x8C19B48
        char pad_2087[0x8];
        unsigned __int64 _00__3; // 0x8C19B58
        char pad_2088[0x8];
        unsigned __int64 _00__4; // 0x8C19B68
        char pad_2089[0x8];
        unsigned __int64 ClientSessionTracker__60; // 0x8C19B78
        char pad_2090[0x68];
        unsigned __int64 ClientSessionTracker__77; // 0x8C19BE8
        char pad_2091[0x18];
        unsigned __int64 ClientSessionTracker__61; // 0x8C19C08
        char pad_2092[0x8];
        unsigned __int64 ClientSessionTracker__78; // 0x8C19C18
        char pad_2093[0x8];
        unsigned __int64 ClientSessionTracker__79; // 0x8C19C28
        char pad_2094[0x8];
        unsigned __int64 ClientSessionTracker__80; // 0x8C19C38
        char pad_2095[0x18];
        unsigned __int64 ClientSessionTracker__81; // 0x8C19C58
        char pad_2096[0x8];
        unsigned __int64 ClientSessionTracker__82; // 0x8C19C68
        char pad_2097[0x8];
        unsigned __int64 ClientSessionTracker__83; // 0x8C19C78
        char pad_2098[0x8];
        unsigned __int64 ClientSessionTracker__84; // 0x8C19C88
        char pad_2099[0x8];
        unsigned __int64 ClientSessionTracker__85; // 0x8C19C98
        char pad_2100[0x8];
        unsigned __int64 ClientSessionTracker__86; // 0x8C19CA8
        char pad_2101[0x8];
        unsigned __int64 ClientSessionTracker__87; // 0x8C19CB8
        char pad_2102[0x8];
        unsigned __int64 ClientSessionTracker__88; // 0x8C19CC8
        char pad_2103[0x28];
        unsigned __int64 ClientSessionTracker__89; // 0x8C19CF8
        char pad_2104[0x8];
        unsigned __int64 ClientSessionTracker__90; // 0x8C19D08
        char pad_2105[0x8];
        unsigned __int64 ClientSessionTracker__91; // 0x8C19D18
        char pad_2106[0x8];
        unsigned __int64 ClientSessionTracker__92; // 0x8C19D28
        char pad_2107[0x8];
        unsigned __int64 ClientSessionTracker__93; // 0x8C19D38
        char pad_2108[0x8];
        unsigned __int64 ClientSessionTracker__62; // 0x8C19D48
        char pad_2109[0x8];
        unsigned __int64 ClientSessionTracker__63; // 0x8C19D58
        char pad_2110[0x8];
        unsigned __int64 ClientSessionTracker__64; // 0x8C19D68
        char pad_2111[0x8];
        unsigned __int64 ClientSessionTracker__94; // 0x8C19D78
        char pad_2112[0x8];
        unsigned __int64 ClientSessionTracker__95; // 0x8C19D88
        char pad_2113[0x8];
        unsigned __int64 ClientSessionTracker__65; // 0x8C19D98
        char pad_2114[0x8];
        unsigned __int64 ClientSessionTracker__66; // 0x8C19DA8
        char pad_2115[0x8];
        unsigned __int64 ClientSessionTracker__67; // 0x8C19DB8
        char pad_2116[0x8];
        unsigned __int64 ClientSessionTracker__96; // 0x8C19DC8
        char pad_2117[0x8];
        unsigned __int64 ClientSessionTracker__97; // 0x8C19DD8
        char pad_2118[0x8];
        unsigned __int64 ClientSessionTracker__98; // 0x8C19DE8
        char pad_2119[0x8];
        unsigned __int64 ClientSessionTracker__68; // 0x8C19DF8
        char pad_2120[0x8];
        unsigned __int64 ClientSessionTracker__99; // 0x8C19E08
        char pad_2121[0x8];
        unsigned __int64 ClientSessionTracker__100; // 0x8C19E18
        char pad_2122[0x8];
        unsigned __int64 ClientSessionTracker__69; // 0x8C19E28
        char pad_2123[0x8];
        unsigned __int64 ClientSessionTracker__101; // 0x8C19E38
        char pad_2124[0x8];
        unsigned __int64 ClientSessionTracker__70; // 0x8C19E48
        char pad_2125[0x18];
        unsigned __int64 ClientSessionTracker__71; // 0x8C19E68
        char pad_2126[0x8];
        unsigned __int64 ClientSessionTracker__72; // 0x8C19E78
        char pad_2127[0x8];
        unsigned __int64 ClientSessionTracker__102; // 0x8C19E88
        char pad_2128[0x8];
        unsigned __int64 ClientSessionTracker__103; // 0x8C19E98
        char pad_2129[0x8];
        unsigned __int64 ClientSessionTracker__104; // 0x8C19EA8
        char pad_2130[0x8];
        unsigned __int64 ClientSessionTracker__105; // 0x8C19EB8
        char pad_2131[0x18];
        unsigned __int64 ClientSessionTracker__73; // 0x8C19ED8
        char pad_2132[0x8];
        unsigned __int64 ClientSessionTracker__106; // 0x8C19EE8
        char pad_2133[0x8];
        unsigned __int64 ClientSessionTracker__107; // 0x8C19EF8
        char pad_2134[0x8];
        unsigned __int64 ClientSessionTracker__74; // 0x8C19F08
        char pad_2135[0x8];
        unsigned __int64 ClientSessionTracker__75; // 0x8C19F18
        char pad_2136[0xB8];
        unsigned __int64 ClientSessionTracker__108; // 0x8C19FD8
        char pad_2137[0x38];
        unsigned __int64 ClientSessionTracker__109; // 0x8C1A018
        char pad_2138[0x8];
        unsigned __int64 ClientSessionTracker__110; // 0x8C1A028
        char pad_2139[0x8];
        unsigned __int64 ClientSessionTracker__76; // 0x8C1A038
        char pad_2140[0x299AF8];
        unsigned __int64 FileMeshData_; // 0x8EB3B38
        char pad_2141[0x2D8];
        unsigned __int64 random___2; // 0x8EB3E18
        char pad_2142[0x310];
        unsigned __int64 StringSharedBufferImpl_5; // 0x8EB4130
        unsigned __int64 StringSharedBufferImpl__5; // 0x8EB4138
        unsigned __int64 StringSharedBufferImpl_6; // 0x8EB4140
        unsigned __int64 StringSharedBufferImpl__6; // 0x8EB4148
        unsigned __int64 StringSharedBufferImpl_7; // 0x8EB4150
        unsigned __int64 StringSharedBufferImpl__7; // 0x8EB4158
        unsigned __int64 StringSharedBufferImpl_8; // 0x8EB4160
        unsigned __int64 StringSharedBufferImpl__8; // 0x8EB4168
        char pad_2143[0x1C8];
        unsigned __int64 ClientSessionTracker__111; // 0x8EB4338
        char pad_2144[0x8];
        unsigned __int64 ClientSessionTracker__112; // 0x8EB4348
        char pad_2145[0x28];
        unsigned __int64 ClientSessionTracker__113; // 0x8EB4378
        char pad_2146[0x8];
        unsigned __int64 ClientSessionTracker__114; // 0x8EB4388
        char pad_2147[0x8];
        unsigned __int64 ClientSessionTracker__115; // 0x8EB4398
        char pad_2148[0x8];
        unsigned __int64 ClientSessionTracker__116; // 0x8EB43A8
        char pad_2149[0x8];
        unsigned __int64 ClientSessionTracker__117; // 0x8EB43B8
        char pad_2150[0x8];
        unsigned __int64 ClientSessionTracker__118; // 0x8EB43C8
        char pad_2151[0x40];
        unsigned __int64 DataModelEmptySerialize; // 0x8EB4410
        unsigned __int64 DataModelEmptySerialize_; // 0x8EB4418
        char pad_2152[0x598];
        unsigned __int64 EBA_JXZ__3; // 0x8EB49B8
        char pad_2153[0x268];
        unsigned __int64 EBA_JXZ__4; // 0x8EB4C28
        char pad_2154[0x80];
        unsigned __int64 MatchmakingType_; // 0x8EB4CB0
        char pad_2155[0x48];
        unsigned __int64 BA_AW4MatchmakingType_; // 0x8EB4D00
        char pad_2156[0x88];
        unsigned __int64 DataModelCreatorType_; // 0x8EB4D90
        char pad_2157[0x48];
        unsigned __int64 BA_AW4DataModelCreatorType_; // 0x8EB4DE0
        char pad_2158[0x88];
        unsigned __int64 Genre_; // 0x8EB4E70
        char pad_2159[0x48];
        unsigned __int64 BA_AW4Genre_; // 0x8EB4EC0
        char pad_2160[0x228];
        unsigned __int64 BuildSource_; // 0x8EB50F0
        char pad_2161[0x48];
        unsigned __int64 BA_AW4BuildSource_; // 0x8EB5140
        char pad_2162[0xF8];
        unsigned __int64 DataModel____int64_; // 0x8EB5240
        char pad_2163[0xA0];
        unsigned __int64 EBA_JXZ__5; // 0x8EB52E8
        char pad_2164[0x80];
        unsigned __int64 GearGenreSetting_; // 0x8EB5370
        char pad_2165[0x48];
        unsigned __int64 BA_AW4GearGenreSetting_; // 0x8EB53C0
        char pad_2166[0x728];
        unsigned __int64 ClassDescriptor_658; // 0x8EB5AF0
        char pad_2167[0x3C8];
        unsigned __int64 ClassDescriptor_659; // 0x8EB5EC0
        char pad_2168[0xC8];
        unsigned __int64 ClassDescriptor_660; // 0x8EB5F90
        char pad_2169[0x198];
        unsigned __int64 ClassDescriptor_661; // 0x8EB6130
        char pad_2170[0x188];
        unsigned __int64 ClassDescriptor_662; // 0x8EB62C0
        char pad_2171[0x1268];
        unsigned __int64 ClassDescriptor_663; // 0x8EB7530
        char pad_2172[0x13F8];
        unsigned __int64 ClassDescriptor_664; // 0x8EB8930
        char pad_2173[0xB8];
        unsigned __int64 ClassDescriptor_665; // 0x8EB89F0
        char pad_2174[0x98];
        unsigned __int64 ClassDescriptor_666; // 0x8EB8A90
        char pad_2175[0x3A8];
        unsigned __int64 ClassDescriptor_667; // 0x8EB8E40
        char pad_2176[0x198];
        unsigned __int64 ClassDescriptor_668; // 0x8EB8FE0
        char pad_2177[0x138];
        unsigned __int64 ClassDescriptor_669; // 0x8EB9120
        char pad_2178[0x108];
        unsigned __int64 ClassDescriptor_670; // 0x8EB9230
        char pad_2179[0x140];
        unsigned __int64 EBAHXZP81_; // 0x8EB9378
        char pad_2180[0xC8];
        unsigned __int64 EBA_NXZP81_; // 0x8EB9448
        char pad_2181[0x80];
        unsigned __int64 QualityLevel_; // 0x8EB94D0
        char pad_2182[0x120];
        unsigned __int64 EBA_NXZP81__2; // 0x8EB95F8
        char pad_2183[0xC8];
        unsigned __int64 EBA_NXZP81__3; // 0x8EB96C8
        char pad_2184[0x80];
        unsigned __int64 FramerateManagerMode_; // 0x8EB9750
        char pad_2185[0xD8];
        unsigned __int64 GraphicsMode_; // 0x8EB9830
        char pad_2186[0x120];
        unsigned __int64 EBAHXZP81__2; // 0x8EB9958
        char pad_2187[0x80];
        unsigned __int64 MeshPartDetailLevel_; // 0x8EB99E0
        char pad_2188[0x200];
        unsigned __int64 EBA_NXZP81__4; // 0x8EB9BE8
        char pad_2189[0xC8];
        unsigned __int64 EBA_NXZP81__5; // 0x8EB9CB8
        char pad_2190[0xC8];
        unsigned __int64 EBA_NXZP81__6; // 0x8EB9D88
        char pad_2191[0xC8];
        unsigned __int64 EBA_NXZP81__7; // 0x8EB9E58
        char pad_2192[0x80];
        unsigned __int64 ViewMode_; // 0x8EB9EE0
        char pad_2193[0xA00F8];
        unsigned __int64 EmptyImpl; // 0x8F59FE0
        unsigned __int64 EmptyImpl_; // 0x8F59FE8
        char pad_2194[0xB0];
        unsigned __int64 ClassDescriptor_671; // 0x8F5A0A0
        char pad_2195[0x2B78];
        unsigned __int64 ClassDescriptor_672; // 0x8F5CC20
        char pad_2196[0x558];
        unsigned __int64 ClassDescriptor_673; // 0x8F5D180
        char pad_2197[0x3A8];
        unsigned __int64 ClassDescriptor_674; // 0x8F5D530
        char pad_2198[0x548];
        unsigned __int64 ClassDescriptor_675; // 0x8F5DA80
        char pad_2199[0xF8];
        unsigned __int64 NetworkStatus_; // 0x8F5DB80
        char pad_2200[0x48];
        unsigned __int64 BA_AW4NetworkStatus_; // 0x8F5DBD0
        char pad_2201[0x68];
        unsigned __int64 ClassDescriptor_676; // 0x8F5DC40
        char pad_2202[0x188];
        unsigned __int64 ClassDescriptor_677; // 0x8F5DDD0
        char pad_2203[0x248];
        unsigned __int64 ClassDescriptor_678; // 0x8F5E020
        char pad_2204[0x188];
        unsigned __int64 ClassDescriptor_679; // 0x8F5E1B0
        char pad_2205[0x3B8];
        unsigned __int64 ClassDescriptor_680; // 0x8F5E570
        char pad_2206[0x248];
        unsigned __int64 ClassDescriptor_681; // 0x8F5E7C0
        char pad_2207[0x408];
        unsigned __int64 ClassDescriptor_682; // 0x8F5EBD0
        char pad_2208[0xFF8];
        unsigned __int64 ClassDescriptor_683; // 0x8F5FBD0
        char pad_2209[0x9E8];
        unsigned __int64 ClassDescriptor_684; // 0x8F605C0
        char pad_2210[0xA80];
        unsigned __int64 MarketplaceService; // 0x8F61048
        unsigned __int64 InstanceDeleter_; // 0x8F61050
        char pad_2211[0xB8];
        unsigned __int64 ClassDescriptor_685; // 0x8F61110
        char pad_2212[0x1468];
        unsigned __int64 VoiceChatState_; // 0x8F62580
        char pad_2213[0x48];
        unsigned __int64 BA_AW4VoiceChatState_; // 0x8F625D0
        char pad_2214[0x3A8];
        unsigned __int64 ClassDescriptor_686; // 0x8F62980
        char pad_2215[0x5FE48];
        unsigned __int64 ClassDescriptor_687; // 0x8FC27D0
        char pad_2216[0x528];
        unsigned __int64 ClassDescriptor_688; // 0x8FC2D00
        char pad_2217[0x718];
        unsigned __int64 TimerTickerJob__; // 0x8FC3420
        char pad_2218[0x558];
        unsigned __int64 MessageBus; // 0x8FC3980
        char pad_2219[0xA88];
        unsigned __int64 ClassDescriptor_689; // 0x8FC4410
        char pad_2220[0x268];
        unsigned __int64 ClassDescriptor_690; // 0x8FC4680
        char pad_2221[0x1E8];
        unsigned __int64 CookieStorage__; // 0x8FC4870
        char pad_2222[0x4C8];
        unsigned __int64 ClassDescriptor_691; // 0x8FC4D40
        char pad_2223[0x668];
        unsigned __int64 ClassDescriptor_692; // 0x8FC53B0
        char pad_2224[0x198];
        unsigned __int64 ClassDescriptor_693; // 0x8FC5550
        char pad_2225[0x178];
        unsigned __int64 ClassDescriptor_694; // 0x8FC56D0
        char pad_2226[0x218];
        unsigned __int64 ClassDescriptor_695; // 0x8FC58F0
        char pad_2227[0x48F0];
        unsigned __int64 PopLatencyGateState_; // 0x8FCA1E8
        char pad_2228[0x28E200];
        unsigned __int64 TrieSnapshot_; // 0x92583F0
        char pad_2229[0xA880];
        unsigned __int64 StorageStatsReporter; // 0x9262C78
        unsigned __int64 StorageStatsReporter_; // 0x9262C80
        char pad_2230[0x290];
        unsigned __int64 SoftwareOcclusionImpl_; // 0x9262F18
        char pad_2231[0x24030];
        unsigned __int64 DesktopExternalIdentity; // 0x9286F50
        unsigned __int64 DesktopExternalIdentity_; // 0x9286F58
        char pad_2232[0x249B0];
        unsigned __int64 AppLifecycleStateManager; // 0x92AB910
        unsigned __int64 AppLifecycleStateManager_; // 0x92AB918
        char pad_2233[0x8];
        unsigned __int64 WinQoSCallbackExecutor__; // 0x92AB928
        char pad_2234[0x3200];
        unsigned __int64 MemProfStorage; // 0x92AEB30
        unsigned __int64 MemProfStorage_; // 0x92AEB38
        char pad_2235[0x1A0];
        unsigned __int64 WindowProtocolCore; // 0x92AECE0
        char pad_2236[0x138];
        unsigned __int64 WebViewProtocolCore; // 0x92AEE20
        char pad_2237[0x70];
        unsigned __int64 AppArchExperimentStorage_; // 0x92AEE98
        char pad_2238[0x38];
        unsigned __int64 AppSettingsValues_; // 0x92AEED8
        char pad_2239[0x18];
        unsigned __int64 codecvt_DDU_Mbstatet_; // 0x92AEEF8
        unsigned __int64 numpunct_char_; // 0x92AEF00
        char pad_2240[0x8];
        unsigned __int64 ctype_wchar_t_; // 0x92AEF10
        char pad_2241[0x28];
        unsigned __int64 DefaultMediaPickerProtocol; // 0x92AEF40
        char pad_2242[0xA0];
        unsigned __int64 PaymentsProtocolImpl; // 0x92AEFE8
        char pad_2243[0xC0];
        unsigned __int64 Item; // 0x92AF0B0
        char pad_2244[0x198];
        unsigned __int64 Item_2; // 0x92AF250
        char pad_2245[0x48];
        unsigned __int64 ClassDescriptor_696; // 0x92AF2A0
        char pad_2246[0x128];
        unsigned __int64 Item_3; // 0x92AF3D0
        char pad_2247[0x88];
        unsigned __int64 Item_4; // 0x92AF460
        char pad_2248[0x198];
        unsigned __int64 Item_5; // 0x92AF600
        char pad_2249[0x78];
        unsigned __int64 Item_6; // 0x92AF680
        char pad_2250[0x198];
        unsigned __int64 Item_7; // 0x92AF820
        char pad_2251[0xC8];
        unsigned __int64 Item_8; // 0x92AF8F0
        char pad_2252[0xC8];
        unsigned __int64 Item_9; // 0x92AF9C0
        char pad_2253[0x88];
        unsigned __int64 Item_10; // 0x92AFA50
        char pad_2254[0x158];
        unsigned __int64 Item_11; // 0x92AFBB0
        char pad_2255[0x148];
        unsigned __int64 Item_12; // 0x92AFD00
        char pad_2256[0xB8];
        unsigned __int64 Item_13; // 0x92AFDC0
        char pad_2257[0x50];
        unsigned __int64 ClassDescriptor_697; // 0x92AFE18
        char pad_2258[0x70];
        unsigned __int64 Item_14; // 0x92AFE90
        char pad_2259[0x268];
        unsigned __int64 Item_15; // 0x92B0100
        char pad_2260[0x88];
        unsigned __int64 Item_16; // 0x92B0190
        char pad_2261[0x88];
        unsigned __int64 Item_17; // 0x92B0220
        char pad_2262[0x88];
        unsigned __int64 Item_18; // 0x92B02B0
        char pad_2263[0x88];
        unsigned __int64 Item_19; // 0x92B0340
        char pad_2264[0x88];
        unsigned __int64 Item_20; // 0x92B03D0
        char pad_2265[0x78];
        unsigned __int64 Item_21; // 0x92B0450
        char pad_2266[0x88];
        unsigned __int64 Item_22; // 0x92B04E0
        char pad_2267[0x88];
        unsigned __int64 Item_23; // 0x92B0570
        char pad_2268[0x88];
        unsigned __int64 Item_24; // 0x92B0600
        char pad_2269[0x138];
        unsigned __int64 ClassDescriptor_698; // 0x92B0740
        char pad_2270[0x68];
        unsigned __int64 Item_25; // 0x92B07B0
        char pad_2271[0xA8];
        unsigned __int64 Item_26; // 0x92B0860
        char pad_2272[0x70];
        unsigned __int64 ClassDescriptor_699; // 0x92B08D8
        char pad_2273[0x20];
        unsigned __int64 ClassDescriptor_700; // 0x92B0900
        char pad_2274[0xD8];
        unsigned __int64 Item_27; // 0x92B09E0
        char pad_2275[0x38];
        unsigned __int64 ClassDescriptor_701; // 0x92B0A20
        char pad_2276[0x168];
        unsigned __int64 Item_28; // 0x92B0B90
        char pad_2277[0x108];
        unsigned __int64 Item_29; // 0x92B0CA0
        char pad_2278[0x148];
        unsigned __int64 Item_30; // 0x92B0DF0
        char pad_2279[0x108];
        unsigned __int64 Item_31; // 0x92B0F00
        char pad_2280[0xD8];
        unsigned __int64 Item_32; // 0x92B0FE0
        char pad_2281[0x148];
        unsigned __int64 Item_33; // 0x92B1130
        char pad_2282[0xB8];
        unsigned __int64 Item_34; // 0x92B11F0
        char pad_2283[0xF8];
        unsigned __int64 Item_35; // 0x92B12F0
        char pad_2284[0x88];
        unsigned __int64 Item_36; // 0x92B1380
        char pad_2285[0x88];
        unsigned __int64 Item_37; // 0x92B1410
        char pad_2286[0xA8];
        unsigned __int64 Item_38; // 0x92B14C0
        char pad_2287[0x108];
        unsigned __int64 Item_39; // 0x92B15D0
        char pad_2288[0x88];
        unsigned __int64 Item_40; // 0x92B1660
        char pad_2289[0xD8];
        unsigned __int64 Item_41; // 0x92B1740
        char pad_2290[0x78];
        unsigned __int64 Item_42; // 0x92B17C0
        char pad_2291[0x50];
        unsigned __int64 ClassDescriptor_702; // 0x92B1818
        char pad_2292[0xC0];
        unsigned __int64 Item_43; // 0x92B18E0
        char pad_2293[0x78];
        unsigned __int64 Item_44; // 0x92B1960
        char pad_2294[0x88];
        unsigned __int64 Item_45; // 0x92B19F0
        char pad_2295[0x88];
        unsigned __int64 Item_46; // 0x92B1A80
        char pad_2296[0xA8];
        unsigned __int64 Item_47; // 0x92B1B30
        char pad_2297[0x108];
        unsigned __int64 Item_48; // 0x92B1C40
        char pad_2298[0x78];
        unsigned __int64 Item_49; // 0x92B1CC0
        char pad_2299[0xB8];
        unsigned __int64 Item_50; // 0x92B1D80
        char pad_2300[0x50];
        unsigned __int64 ClassDescriptor_703; // 0x92B1DD8
        char pad_2301[0x110];
        unsigned __int64 Item_51; // 0x92B1EF0
        char pad_2302[0x78];
        unsigned __int64 Item_52; // 0x92B1F70
        char pad_2303[0x78];
        unsigned __int64 Item_53; // 0x92B1FF0
        char pad_2304[0x88];
        unsigned __int64 Item_54; // 0x92B2080
        char pad_2305[0x78];
        unsigned __int64 Item_55; // 0x92B2100
        char pad_2306[0x88];
        unsigned __int64 Item_56; // 0x92B2190
        char pad_2307[0x60];
        unsigned __int64 ClassDescriptor_704; // 0x92B21F8
        char pad_2308[0x8];
        unsigned __int64 ClassDescriptor_705; // 0x92B2208
        char pad_2309[0x60];
        unsigned __int64 Item_57; // 0x92B2270
        char pad_2310[0x58];
        unsigned __int64 ClassDescriptor_706; // 0x92B22D0
        char pad_2311[0x88];
        unsigned __int64 Item_58; // 0x92B2360
        char pad_2312[0x88];
        unsigned __int64 Item_59; // 0x92B23F0
        char pad_2313[0x108];
        unsigned __int64 Item_60; // 0x92B2500
        char pad_2314[0x88];
        unsigned __int64 Item_61; // 0x92B2590
        char pad_2315[0x148];
        unsigned __int64 Item_62; // 0x92B26E0
        char pad_2316[0x88];
        unsigned __int64 Item_63; // 0x92B2770
        char pad_2317[0x88];
        unsigned __int64 Item_64; // 0x92B2800
        char pad_2318[0x88];
        unsigned __int64 Item_65; // 0x92B2890
        char pad_2319[0x78];
        unsigned __int64 Item_66; // 0x92B2910
        char pad_2320[0x118];
        unsigned __int64 Item_67; // 0x92B2A30
        char pad_2321[0x78];
        unsigned __int64 Item_68; // 0x92B2AB0
        char pad_2322[0xD8];
        unsigned __int64 Item_69; // 0x92B2B90
        char pad_2323[0x78];
        unsigned __int64 Item_70; // 0x92B2C10
        char pad_2324[0x128];
        unsigned __int64 Item_71; // 0x92B2D40
        char pad_2325[0x78];
        unsigned __int64 Item_72; // 0x92B2DC0
        char pad_2326[0x78];
        unsigned __int64 Item_73; // 0x92B2E40
        char pad_2327[0x158];
        unsigned __int64 Item_74; // 0x92B2FA0
        char pad_2328[0x78];
        unsigned __int64 Item_75; // 0x92B3020
        char pad_2329[0x88];
        unsigned __int64 Item_76; // 0x92B30B0
        char pad_2330[0x78];
        unsigned __int64 Item_77; // 0x92B3130
        char pad_2331[0x88];
        unsigned __int64 Item_78; // 0x92B31C0
        char pad_2332[0x88];
        unsigned __int64 Item_79; // 0x92B3250
        char pad_2333[0x168];
        unsigned __int64 Item_80; // 0x92B33C0
        char pad_2334[0x78];
        unsigned __int64 Item_81; // 0x92B3440
        char pad_2335[0x88];
        unsigned __int64 Item_82; // 0x92B34D0
        char pad_2336[0x88];
        unsigned __int64 Item_83; // 0x92B3560
        char pad_2337[0x78];
        unsigned __int64 Item_84; // 0x92B35E0
        char pad_2338[0x88];
        unsigned __int64 Item_85; // 0x92B3670
        char pad_2339[0xC8];
        unsigned __int64 Item_86; // 0x92B3740
        char pad_2340[0x78];
        unsigned __int64 Item_87; // 0x92B37C0
        char pad_2341[0x58];
        unsigned __int64 ClassDescriptor_707; // 0x92B3820
        char pad_2342[0x138];
        unsigned __int64 Item_88; // 0x92B3960
        char pad_2343[0x88];
        unsigned __int64 Item_89; // 0x92B39F0
        char pad_2344[0x88];
        unsigned __int64 Item_90; // 0x92B3A80
        char pad_2345[0x108];
        unsigned __int64 Item_91; // 0x92B3B90
        char pad_2346[0xE8];
        unsigned __int64 Item_92; // 0x92B3C80
        char pad_2347[0x78];
        unsigned __int64 Item_93; // 0x92B3D00
        char pad_2348[0x188];
        unsigned __int64 Item_94; // 0x92B3E90
        char pad_2349[0x88];
        unsigned __int64 Item_95; // 0x92B3F20
        char pad_2350[0x78];
        unsigned __int64 Item_96; // 0x92B3FA0
        char pad_2351[0x78];
        unsigned __int64 Item_97; // 0x92B4020
        char pad_2352[0x88];
        unsigned __int64 Item_98; // 0x92B40B0
        char pad_2353[0x88];
        unsigned __int64 Item_99; // 0x92B4140
        char pad_2354[0x178];
        unsigned __int64 Item_100; // 0x92B42C0
        char pad_2355[0x88];
        unsigned __int64 Item_101; // 0x92B4350
        char pad_2356[0x88];
        unsigned __int64 Item_102; // 0x92B43E0
        char pad_2357[0x88];
        unsigned __int64 Item_103; // 0x92B4470
        char pad_2358[0x50];
        unsigned __int64 ClassDescriptor_708; // 0x92B44C8
        char pad_2359[0x8];
        unsigned __int64 ClassDescriptor_709; // 0x92B44D8
        char pad_2360[0x70];
        unsigned __int64 Item_104; // 0x92B4550
        char pad_2361[0x50];
        unsigned __int64 ClassDescriptor_710; // 0x92B45A8
        char pad_2362[0xA0];
        unsigned __int64 Item_105; // 0x92B4650
        char pad_2363[0xA8];
        unsigned __int64 Item_106; // 0x92B4700
        char pad_2364[0x198];
        unsigned __int64 Item_107; // 0x92B48A0
        char pad_2365[0x78];
        unsigned __int64 Item_108; // 0x92B4920
        char pad_2366[0x118];
        unsigned __int64 Item_109; // 0x92B4A40
        char pad_2367[0x1D8];
        unsigned __int64 Item_110; // 0x92B4C20
        char pad_2368[0x88];
        unsigned __int64 Item_111; // 0x92B4CB0
        char pad_2369[0x88];
        unsigned __int64 ClassDescriptor_711; // 0x92B4D40
        char pad_2370[0x88];
        unsigned __int64 Item_112; // 0x92B4DD0
        char pad_2371[0xB8];
        unsigned __int64 Item_113; // 0x92B4E90
        char pad_2372[0xF8];
        unsigned __int64 Item_114; // 0x92B4F90
        char pad_2373[0x78];
        unsigned __int64 Item_115; // 0x92B5010
        char pad_2374[0xA0];
        unsigned __int64 ClassDescriptor_712; // 0x92B50B8
        char pad_2375[0x70];
        unsigned __int64 Item_116; // 0x92B5130
        char pad_2376[0xA8];
        unsigned __int64 Item_117; // 0x92B51E0
        char pad_2377[0xB8];
        unsigned __int64 Item_118; // 0x92B52A0
        char pad_2378[0x58];
        unsigned __int64 ClassDescriptor_713; // 0x92B5300
        char pad_2379[0x8];
        unsigned __int64 ClassDescriptor_714; // 0x92B5310
        char pad_2380[0x8];
        unsigned __int64 ClassDescriptor_715; // 0x92B5320
        char pad_2381[0x58];
        unsigned __int64 ClassDescriptor_716; // 0x92B5380
        char pad_2382[0x8];
        unsigned __int64 ClassDescriptor_717; // 0x92B5390
        char pad_2383[0x10];
        unsigned __int64 ClassDescriptor_718; // 0x92B53A8
        char pad_2384[0x8];
        unsigned __int64 ClassDescriptor_719; // 0x92B53B8
        char pad_2385[0x60];
        unsigned __int64 Item_119; // 0x92B5420
        char pad_2386[0xC8];
        unsigned __int64 Item_120; // 0x92B54F0
        char pad_2387[0x88];
        unsigned __int64 Item_121; // 0x92B5580
        char pad_2388[0xD8];
        unsigned __int64 Item_122; // 0x92B5660
        char pad_2389[0xF8];
        unsigned __int64 Item_123; // 0x92B5760
        char pad_2390[0x88];
        unsigned __int64 Item_124; // 0x92B57F0
        char pad_2391[0x88];
        unsigned __int64 ClassDescriptor_720; // 0x92B5880
        char pad_2392[0x118];
        unsigned __int64 Item_125; // 0x92B59A0
        char pad_2393[0x88];
        unsigned __int64 Item_126; // 0x92B5A30
        char pad_2394[0x1090];
        unsigned __int64 ClassDescriptor_721; // 0x92B6AC8
        char pad_2395[0x8];
        unsigned __int64 ClassDescriptor_722; // 0x92B6AD8
        char pad_2396[0x8];
        unsigned __int64 ClassDescriptor_723; // 0x92B6AE8
        char pad_2397[0x90];
        unsigned __int64 Item_127; // 0x92B6B80
        char pad_2398[0x78];
        unsigned __int64 Item_128; // 0x92B6C00
        char pad_2399[0x78];
        unsigned __int64 ClassDescriptor_724; // 0x92B6C80
        char pad_2400[0x108];
        unsigned __int64 Item_129; // 0x92B6D90
        char pad_2401[0x78];
        unsigned __int64 Item_130; // 0x92B6E10
        char pad_2402[0x78];
        unsigned __int64 Item_131; // 0x92B6E90
        char pad_2403[0xC8];
        unsigned __int64 Item_132; // 0x92B6F60
        char pad_2404[0x98];
        unsigned __int64 Item_133; // 0x92B7000
        char pad_2405[0x88];
        unsigned __int64 Item_134; // 0x92B7090
        char pad_2406[0x98];
        unsigned __int64 ClassDescriptor_725; // 0x92B7130
        char pad_2407[0x8];
        unsigned __int64 ClassDescriptor_726; // 0x92B7140
        char pad_2408[0x98];
        unsigned __int64 ClassDescriptor_727; // 0x92B71E0
        char pad_2409[0x168];
        unsigned __int64 Item_135; // 0x92B7350
        char pad_2410[0x88];
        unsigned __int64 Item_136; // 0x92B73E0
        char pad_2411[0xF8];
        unsigned __int64 Item_137; // 0x92B74E0
        char pad_2412[0xD8];
        unsigned __int64 Item_138; // 0x92B75C0
        char pad_2413[0x88];
        unsigned __int64 Item_139; // 0x92B7650
        char pad_2414[0x308];
        unsigned __int64 Item_140; // 0x92B7960
        char pad_2415[0x298];
        unsigned __int64 Item_141; // 0x92B7C00
        char pad_2416[0xA8];
        unsigned __int64 Item_142; // 0x92B7CB0
        char pad_2417[0xC8];
        unsigned __int64 Item_143; // 0x92B7D80
        char pad_2418[0xB8];
        unsigned __int64 Item_144; // 0x92B7E40
        char pad_2419[0x238];
        unsigned __int64 Item_145; // 0x92B8080
        char pad_2420[0x60];
        unsigned __int64 ClassDescriptor_728; // 0x92B80E8
        char pad_2421[0x38];
        unsigned __int64 ClassDescriptor_729; // 0x92B8128
        char pad_2422[0x90];
        unsigned __int64 Item_146; // 0x92B81C0
        char pad_2423[0xA8];
        unsigned __int64 Item_147; // 0x92B8270
        char pad_2424[0x98];
        unsigned __int64 ClassDescriptor_730; // 0x92B8310
        char pad_2425[0x48];
        unsigned __int64 Item_148; // 0x92B8360
        char pad_2426[0x68];
        unsigned __int64 ClassDescriptor_731; // 0x92B83D0
        char pad_2427[0x18];
        unsigned __int64 ClassDescriptor_732; // 0x92B83F0
        char pad_2428[0x78];
        unsigned __int64 Item_149; // 0x92B8470
        char pad_2429[0x48];
        unsigned __int64 ClassDescriptor_733; // 0x92B84C0
        char pad_2430[0x138];
        unsigned __int64 Item_150; // 0x92B8600
        char pad_2431[0x88];
        unsigned __int64 Item_151; // 0x92B8690
        char pad_2432[0x60];
        unsigned __int64 ClassDescriptor_734; // 0x92B86F8
        char pad_2433[0x8];
        unsigned __int64 ClassDescriptor_735; // 0x92B8708
        char pad_2434[0x8];
        unsigned __int64 ClassDescriptor_736; // 0x92B8718
        char pad_2435[0x150];
        unsigned __int64 Item_152; // 0x92B8870
        char pad_2436[0x78];
        unsigned __int64 Item_153; // 0x92B88F0
        char pad_2437[0x88];
        unsigned __int64 Item_154; // 0x92B8980
        char pad_2438[0x88];
        unsigned __int64 Item_155; // 0x92B8A10
        char pad_2439[0x88];
        unsigned __int64 Item_156; // 0x92B8AA0
        char pad_2440[0x88];
        unsigned __int64 Item_157; // 0x92B8B30
        char pad_2441[0x88];
        unsigned __int64 Item_158; // 0x92B8BC0
        char pad_2442[0x88];
        unsigned __int64 Item_159; // 0x92B8C50
        char pad_2443[0x48];
        unsigned __int64 ClassDescriptor_737; // 0x92B8CA0
        char pad_2444[0x30];
        unsigned __int64 ClassDescriptor_738; // 0x92B8CD8
        char pad_2445[0x50];
        unsigned __int64 Item_160; // 0x92B8D30
        char pad_2446[0x88];
        unsigned __int64 Item_161; // 0x92B8DC0
        char pad_2447[0xD8];
        unsigned __int64 Item_162; // 0x92B8EA0
        char pad_2448[0xB8];
        unsigned __int64 Item_163; // 0x92B8F60
        char pad_2449[0xE8];
        unsigned __int64 Item_164; // 0x92B9050
        char pad_2450[0x50];
        unsigned __int64 ClassDescriptor_739; // 0x92B90A8
        char pad_2451[0x180];
        unsigned __int64 Item_165; // 0x92B9230
        char pad_2452[0x88];
        unsigned __int64 Item_166; // 0x92B92C0
        char pad_2453[0x88];
        unsigned __int64 Item_167; // 0x92B9350
        char pad_2454[0x88];
        unsigned __int64 Item_168; // 0x92B93E0
        char pad_2455[0xC8];
        unsigned __int64 Item_169; // 0x92B94B0
        char pad_2456[0x88];
        unsigned __int64 Item_170; // 0x92B9540
        char pad_2457[0x88];
        unsigned __int64 Item_171; // 0x92B95D0
        char pad_2458[0x118];
        unsigned __int64 Item_172; // 0x92B96F0
        char pad_2459[0x88];
        unsigned __int64 Item_173; // 0x92B9780
        char pad_2460[0x88];
        unsigned __int64 Item_174; // 0x92B9810
        char pad_2461[0x98];
        unsigned __int64 Item_175; // 0x92B98B0
        char pad_2462[0x288];
        unsigned __int64 Item_176; // 0x92B9B40
        char pad_2463[0x88];
        unsigned __int64 Item_177; // 0x92B9BD0
        char pad_2464[0x88];
        unsigned __int64 Item_178; // 0x92B9C60
        char pad_2465[0x88];
        unsigned __int64 Item_179; // 0x92B9CF0
        char pad_2466[0x88];
        unsigned __int64 Item_180; // 0x92B9D80
        char pad_2467[0x88];
        unsigned __int64 Item_181; // 0x92B9E10
        char pad_2468[0x88];
        unsigned __int64 Item_182; // 0x92B9EA0
        char pad_2469[0x88];
        unsigned __int64 Item_183; // 0x92B9F30
        char pad_2470[0x78];
        unsigned __int64 Item_184; // 0x92B9FB0
        char pad_2471[0x88];
        unsigned __int64 Item_185; // 0x92BA040
        char pad_2472[0x88];
        unsigned __int64 Item_186; // 0x92BA0D0
        char pad_2473[0x88];
        unsigned __int64 Item_187; // 0x92BA160
        char pad_2474[0x88];
        unsigned __int64 Item_188; // 0x92BA1F0
        char pad_2475[0x88];
        unsigned __int64 Item_189; // 0x92BA280
        char pad_2476[0x88];
        unsigned __int64 Item_190; // 0x92BA310
        char pad_2477[0x58];
        unsigned __int64 ClassDescriptor_740; // 0x92BA370
        char pad_2478[0x68];
        unsigned __int64 Item_191; // 0x92BA3E0
        char pad_2479[0x88];
        unsigned __int64 Item_192; // 0x92BA470
        char pad_2480[0x88];
        unsigned __int64 Item_193; // 0x92BA500
        char pad_2481[0x128];
        unsigned __int64 Item_194; // 0x92BA630
        char pad_2482[0x88];
        unsigned __int64 Item_195; // 0x92BA6C0
        char pad_2483[0x88];
        unsigned __int64 Item_196; // 0x92BA750
        char pad_2484[0x88];
        unsigned __int64 Item_197; // 0x92BA7E0
        char pad_2485[0x98];
        unsigned __int64 ClassDescriptor_741; // 0x92BA880
        char pad_2486[0x8];
        unsigned __int64 ClassDescriptor_742; // 0x92BA890
        char pad_2487[0x18];
        unsigned __int64 ClassDescriptor_743; // 0x92BA8B0
        unsigned __int64 ClassDescriptor_744; // 0x92BA8B8
        char pad_2488[0x10];
        unsigned __int64 ClassDescriptor_745; // 0x92BA8D0
        char pad_2489[0x8];
        unsigned __int64 ClassDescriptor_746; // 0x92BA8E0
        char pad_2490[0x8];
        unsigned __int64 ClassDescriptor_747; // 0x92BA8F0
        char pad_2491[0x50];
        unsigned __int64 ClassDescriptor_748; // 0x92BA948
        char pad_2492[0x80];
        unsigned __int64 Item_198; // 0x92BA9D0
        char pad_2493[0xB8];
        unsigned __int64 Item_199; // 0x92BAA90
        char pad_2494[0x58];
        unsigned __int64 ClassDescriptor_749; // 0x92BAAF0
        char pad_2495[0xA8];
        unsigned __int64 ClassDescriptor_750; // 0x92BABA0
        char pad_2496[0x8];
        unsigned __int64 ClassDescriptor_751; // 0x92BABB0
        unsigned __int64 ClassDescriptor_752; // 0x92BABB8
        char pad_2497[0x1B0];
        unsigned __int64 Item_200; // 0x92BAD70
        char pad_2498[0x88];
        unsigned __int64 Item_201; // 0x92BAE00
        char pad_2499[0x88];
        unsigned __int64 Item_202; // 0x92BAE90
        char pad_2500[0x88];
        unsigned __int64 Item_203; // 0x92BAF20
        char pad_2501[0x88];
        unsigned __int64 Item_204; // 0x92BAFB0
        char pad_2502[0x88];
        unsigned __int64 Item_205; // 0x92BB040
        char pad_2503[0xE8];
        unsigned __int64 Item_206; // 0x92BB130
        char pad_2504[0x88];
        unsigned __int64 Item_207; // 0x92BB1C0
        char pad_2505[0x58];
        unsigned __int64 ClassDescriptor_753; // 0x92BB220
        char pad_2506[0x188];
        unsigned __int64 Item_208; // 0x92BB3B0
        char pad_2507[0x88];
        unsigned __int64 Item_209; // 0x92BB440
        char pad_2508[0x218];
        unsigned __int64 Item_210; // 0x92BB660
        char pad_2509[0x88];
        unsigned __int64 Item_211; // 0x92BB6F0
        char pad_2510[0x88];
        unsigned __int64 Item_212; // 0x92BB780
        char pad_2511[0x88];
        unsigned __int64 Item_213; // 0x92BB810
        char pad_2512[0x88];
        unsigned __int64 Item_214; // 0x92BB8A0
        char pad_2513[0x78];
        unsigned __int64 Item_215; // 0x92BB920
        char pad_2514[0x88];
        unsigned __int64 Item_216; // 0x92BB9B0
        char pad_2515[0x88];
        unsigned __int64 Item_217; // 0x92BBA40
        char pad_2516[0x88];
        unsigned __int64 Item_218; // 0x92BBAD0
        char pad_2517[0x88];
        unsigned __int64 Item_219; // 0x92BBB60
        char pad_2518[0x88];
        unsigned __int64 Item_220; // 0x92BBBF0
        char pad_2519[0x88];
        unsigned __int64 Item_221; // 0x92BBC80
        char pad_2520[0x88];
        unsigned __int64 Item_222; // 0x92BBD10
        char pad_2521[0x78];
        unsigned __int64 Item_223; // 0x92BBD90
        char pad_2522[0x88];
        unsigned __int64 Item_224; // 0x92BBE20
        char pad_2523[0x88];
        unsigned __int64 Item_225; // 0x92BBEB0
        char pad_2524[0x88];
        unsigned __int64 Item_226; // 0x92BBF40
        char pad_2525[0x88];
        unsigned __int64 Item_227; // 0x92BBFD0
        char pad_2526[0x88];
        unsigned __int64 Item_228; // 0x92BC060
        char pad_2527[0x78];
        unsigned __int64 Item_229; // 0x92BC0E0
        char pad_2528[0x88];
        unsigned __int64 Item_230; // 0x92BC170
        char pad_2529[0xB8];
        unsigned __int64 Item_231; // 0x92BC230
        char pad_2530[0xC8];
        unsigned __int64 Item_232; // 0x92BC300
        char pad_2531[0xA8];
        unsigned __int64 Item_233; // 0x92BC3B0
        char pad_2532[0x158];
        unsigned __int64 Item_234; // 0x92BC510
        char pad_2533[0x88];
        unsigned __int64 Item_235; // 0x92BC5A0
        char pad_2534[0x88];
        unsigned __int64 Item_236; // 0x92BC630
        char pad_2535[0x88];
        unsigned __int64 Item_237; // 0x92BC6C0
        char pad_2536[0x88];
        unsigned __int64 Item_238; // 0x92BC750
        char pad_2537[0x88];
        unsigned __int64 Item_239; // 0x92BC7E0
        char pad_2538[0x138];
        unsigned __int64 Item_240; // 0x92BC920
        char pad_2539[0x88];
        unsigned __int64 Item_241; // 0x92BC9B0
        char pad_2540[0x58];
        unsigned __int64 ClassDescriptor_754; // 0x92BCA10
        char pad_2541[0x28];
        unsigned __int64 ClassDescriptor_755; // 0x92BCA40
        char pad_2542[0x20];
        unsigned __int64 ClassDescriptor_756; // 0x92BCA68
        char pad_2543[0x18];
        unsigned __int64 ClassDescriptor_757; // 0x92BCA88
        char pad_2544[0x10];
        unsigned __int64 ClassDescriptor_758; // 0x92BCAA0
        char pad_2545[0x158];
        unsigned __int64 Item_242; // 0x92BCC00
        char pad_2546[0x88];
        unsigned __int64 Item_243; // 0x92BCC90
        char pad_2547[0x88];
        unsigned __int64 Item_244; // 0x92BCD20
        char pad_2548[0x78];
        unsigned __int64 Item_245; // 0x92BCDA0
        char pad_2549[0x88];
        unsigned __int64 Item_246; // 0x92BCE30
        char pad_2550[0x78];
        unsigned __int64 Item_247; // 0x92BCEB0
        char pad_2551[0x88];
        unsigned __int64 Item_248; // 0x92BCF40
        char pad_2552[0x88];
        unsigned __int64 Item_249; // 0x92BCFD0
        char pad_2553[0x78];
        unsigned __int64 ClassDescriptor_759; // 0x92BD050
        char pad_2554[0xA8];
        unsigned __int64 Item_250; // 0x92BD100
        char pad_2555[0x58];
        unsigned __int64 ClassDescriptor_760; // 0x92BD160
        char pad_2556[0x8];
        unsigned __int64 ClassDescriptor_761; // 0x92BD170
        char pad_2557[0x10];
        unsigned __int64 ClassDescriptor_762; // 0x92BD188
        char pad_2558[0x48];
        unsigned __int64 ClassDescriptor_763; // 0x92BD1D8
        char pad_2559[0xA0];
        unsigned __int64 Item_251; // 0x92BD280
        char pad_2560[0xB8];
        unsigned __int64 Item_252; // 0x92BD340
        char pad_2561[0x118];
        unsigned __int64 Item_253; // 0x92BD460
        char pad_2562[0xE8];
        unsigned __int64 Item_254; // 0x92BD550
        char pad_2563[0xE8];
        unsigned __int64 Item_255; // 0x92BD640
        char pad_2564[0xE8];
        unsigned __int64 Item_256; // 0x92BD730
        char pad_2565[0x88];
        unsigned __int64 Item_257; // 0x92BD7C0
        char pad_2566[0x68];
        unsigned __int64 ClassDescriptor_764; // 0x92BD830
        char pad_2567[0xB8];
        unsigned __int64 Item_258; // 0x92BD8F0
        char pad_2568[0x58];
        unsigned __int64 ClassDescriptor_765; // 0x92BD950
        char pad_2569[0xD8];
        unsigned __int64 Item_259; // 0x92BDA30
        char pad_2570[0x78];
        unsigned __int64 Item_260; // 0x92BDAB0
        char pad_2571[0x88];
        unsigned __int64 Item_261; // 0x92BDB40
        char pad_2572[0x78];
        unsigned __int64 Item_262; // 0x92BDBC0
        char pad_2573[0x50];
        unsigned __int64 ClassDescriptor_766; // 0x92BDC18
        char pad_2574[0xE0];
        unsigned __int64 Item_263; // 0x92BDD00
        char pad_2575[0x88];
        unsigned __int64 Item_264; // 0x92BDD90
        char pad_2576[0x88];
        unsigned __int64 Item_265; // 0x92BDE20
        char pad_2577[0x70];
        unsigned __int64 ClassDescriptor_767; // 0x92BDE98
        char pad_2578[0x80];
        unsigned __int64 Item_266; // 0x92BDF20
        char pad_2579[0x88];
        unsigned __int64 Item_267; // 0x92BDFB0
        char pad_2580[0x68];
        unsigned __int64 ClassDescriptor_768; // 0x92BE020
        char pad_2581[0x40];
        unsigned __int64 ClassDescriptor_769; // 0x92BE068
        char pad_2582[0x50];
        unsigned __int64 Item_268; // 0x92BE0C0
        char pad_2583[0xC8];
        unsigned __int64 Item_269; // 0x92BE190
        char pad_2584[0xC8];
        unsigned __int64 Item_270; // 0x92BE260
        char pad_2585[0xA0];
        unsigned __int64 ClassDescriptor_770; // 0x92BE308
        char pad_2586[0xA0];
        unsigned __int64 Item_271; // 0x92BE3B0
        char pad_2587[0x78];
        unsigned __int64 Item_272; // 0x92BE430
        char pad_2588[0x88];
        unsigned __int64 Item_273; // 0x92BE4C0
        char pad_2589[0xE8];
        unsigned __int64 Item_274; // 0x92BE5B0
        char pad_2590[0x48];
        unsigned __int64 ClassDescriptor_771; // 0x92BE600
        unsigned __int64 ClassDescriptor_772; // 0x92BE608
        char pad_2591[0x10];
        unsigned __int64 ClassDescriptor_773; // 0x92BE620
        char pad_2592[0x8];
        unsigned __int64 ClassDescriptor_774; // 0x92BE630
        char pad_2593[0x98];
        unsigned __int64 Item_275; // 0x92BE6D0
        char pad_2594[0x168];
        unsigned __int64 Item_276; // 0x92BE840
        char pad_2595[0x88];
        unsigned __int64 Item_277; // 0x92BE8D0
        char pad_2596[0xE8];
        unsigned __int64 Item_278; // 0x92BE9C0
        char pad_2597[0x88];
        unsigned __int64 Item_279; // 0x92BEA50
        char pad_2598[0xB0];
        unsigned __int64 ClassDescriptor_775; // 0x92BEB08
        char pad_2599[0x60];
        unsigned __int64 ClassDescriptor_776; // 0x92BEB70
        char pad_2600[0x68];
        unsigned __int64 Item_280; // 0x92BEBE0
        char pad_2601[0x88];
        unsigned __int64 Item_281; // 0x92BEC70
        char pad_2602[0x88];
        unsigned __int64 Item_282; // 0x92BED00
        char pad_2603[0x88];
        unsigned __int64 Item_283; // 0x92BED90
        char pad_2604[0x100];
        unsigned __int64 ClassDescriptor_777; // 0x92BEE98
        char pad_2605[0xA0];
        unsigned __int64 Item_284; // 0x92BEF40
        char pad_2606[0x88];
        unsigned __int64 Item_285; // 0x92BEFD0
        char pad_2607[0x140];
        unsigned __int64 ClassDescriptor_778; // 0x92BF118
        char pad_2608[0x80];
        unsigned __int64 Item_286; // 0x92BF1A0
        char pad_2609[0xA8];
        unsigned __int64 Item_287; // 0x92BF250
        char pad_2610[0xC8];
        unsigned __int64 Item_288; // 0x92BF320
        char pad_2611[0x128];
        unsigned __int64 Item_289; // 0x92BF450
        char pad_2612[0x78];
        unsigned __int64 Item_290; // 0x92BF4D0
        char pad_2613[0x88];
        unsigned __int64 Item_291; // 0x92BF560
        char pad_2614[0x98];
        unsigned __int64 Item_292; // 0x92BF600
        char pad_2615[0x70];
        unsigned __int64 ClassDescriptor_779; // 0x92BF678
        unsigned __int64 ClassDescriptor_780; // 0x92BF680
        char pad_2616[0x10];
        unsigned __int64 ClassDescriptor_781; // 0x92BF698
        char pad_2617[0x8];
        unsigned __int64 ClassDescriptor_782; // 0x92BF6A8
        char pad_2618[0x40];
        unsigned __int64 ClassDescriptor_783; // 0x92BF6F0
        char pad_2619[0x18];
        unsigned __int64 ClassDescriptor_784; // 0x92BF710
        char pad_2620[0x20];
        unsigned __int64 ClassDescriptor_785; // 0x92BF738
        char pad_2621[0x40];
        unsigned __int64 Item_293; // 0x92BF780
        char pad_2622[0xD8];
        unsigned __int64 Item_294; // 0x92BF860
        char pad_2623[0xA8];
        unsigned __int64 Item_295; // 0x92BF910
        char pad_2624[0xB8];
        unsigned __int64 Item_296; // 0x92BF9D0
        char pad_2625[0x50];
        unsigned __int64 ClassDescriptor_786; // 0x92BFA28
        char pad_2626[0x70];
        unsigned __int64 Item_297; // 0x92BFAA0
        char pad_2627[0x50];
        unsigned __int64 ClassDescriptor_787; // 0x92BFAF8
        char pad_2628[0x70];
        unsigned __int64 Item_298; // 0x92BFB70
        char pad_2629[0x98];
        unsigned __int64 Item_299; // 0x92BFC10
        char pad_2630[0x60];
        unsigned __int64 ClassDescriptor_788; // 0x92BFC78
        unsigned __int64 ClassDescriptor_789; // 0x92BFC80
        char pad_2631[0x10];
        unsigned __int64 ClassDescriptor_790; // 0x92BFC98
        char pad_2632[0x8];
        unsigned __int64 ClassDescriptor_791; // 0x92BFCA8
        char pad_2633[0x50];
        unsigned __int64 Item_300; // 0x92BFD00
        char pad_2634[0xA8];
        unsigned __int64 Item_301; // 0x92BFDB0
        char pad_2635[0x70];
        unsigned __int64 ClassDescriptor_792; // 0x92BFE28
        char pad_2636[0x70];
        unsigned __int64 Item_302; // 0x92BFEA0
        char pad_2637[0xB8];
        unsigned __int64 Item_303; // 0x92BFF60
        char pad_2638[0x50];
        unsigned __int64 ClassDescriptor_793; // 0x92BFFB8
        char pad_2639[0x18];
        unsigned __int64 ClassDescriptor_794; // 0x92BFFD8
        char pad_2640[0xC0];
        unsigned __int64 Item_304; // 0x92C00A0
        char pad_2641[0x78];
        unsigned __int64 Item_305; // 0x92C0120
        char pad_2642[0xC8];
        unsigned __int64 Item_306; // 0x92C01F0
        char pad_2643[0xA8];
        unsigned __int64 Item_307; // 0x92C02A0
        char pad_2644[0x78];
        unsigned __int64 Item_308; // 0x92C0320
        char pad_2645[0x88];
        unsigned __int64 ClassDescriptor_795; // 0x92C03B0
        char pad_2646[0x18];
        unsigned __int64 ClassDescriptor_796; // 0x92C03D0
        char pad_2647[0xE8];
        unsigned __int64 Item_309; // 0x92C04C0
        char pad_2648[0xD8];
        unsigned __int64 Item_310; // 0x92C05A0
        char pad_2649[0x88];
        unsigned __int64 Item_311; // 0x92C0630
        char pad_2650[0xD8];
        unsigned __int64 Item_312; // 0x92C0710
        char pad_2651[0x108];
        unsigned __int64 Item_313; // 0x92C0820
        char pad_2652[0x88];
        unsigned __int64 Item_314; // 0x92C08B0
        char pad_2653[0x88];
        unsigned __int64 Item_315; // 0x92C0940
        char pad_2654[0xF8];
        unsigned __int64 Item_316; // 0x92C0A40
        char pad_2655[0x78];
        unsigned __int64 Item_317; // 0x92C0AC0
        char pad_2656[0x88];
        unsigned __int64 Item_318; // 0x92C0B50
        char pad_2657[0x50];
        unsigned __int64 ClassDescriptor_797; // 0x92C0BA8
        char pad_2658[0xB0];
        unsigned __int64 Item_319; // 0x92C0C60
        char pad_2659[0x78];
        unsigned __int64 Item_320; // 0x92C0CE0
        char pad_2660[0x88];
        unsigned __int64 Item_321; // 0x92C0D70
        char pad_2661[0xD8];
        unsigned __int64 Item_322; // 0x92C0E50
        char pad_2662[0x118];
        unsigned __int64 Item_323; // 0x92C0F70
        char pad_2663[0x78];
        unsigned __int64 ClassDescriptor_798; // 0x92C0FF0
        char pad_2664[0x18];
        unsigned __int64 ClassDescriptor_799; // 0x92C1010
        char pad_2665[0x68];
        unsigned __int64 Item_324; // 0x92C1080
        char pad_2666[0x48];
        unsigned __int64 ClassDescriptor_800; // 0x92C10D0
        char pad_2667[0x78];
        unsigned __int64 Item_325; // 0x92C1150
        char pad_2668[0x48];
        unsigned __int64 ClassDescriptor_801; // 0x92C11A0
        char pad_2669[0x68];
        unsigned __int64 Item_326; // 0x92C1210
        char pad_2670[0x118];
        unsigned __int64 Item_327; // 0x92C1330
        char pad_2671[0x78];
        unsigned __int64 Item_328; // 0x92C13B0
        char pad_2672[0xB8];
        unsigned __int64 Item_329; // 0x92C1470
        char pad_2673[0x68];
        unsigned __int64 ClassDescriptor_802; // 0x92C14E0
        char pad_2674[0x68];
        unsigned __int64 Item_330; // 0x92C1550
        char pad_2675[0x138];
        unsigned __int64 Item_331; // 0x92C1690
        char pad_2676[0x88];
        unsigned __int64 Item_332; // 0x92C1720
        char pad_2677[0x88];
        unsigned __int64 Item_333; // 0x92C17B0
        char pad_2678[0x88];
        unsigned __int64 Item_334; // 0x92C1840
        char pad_2679[0x88];
        unsigned __int64 Item_335; // 0x92C18D0
        char pad_2680[0x98];
        unsigned __int64 ClassDescriptor_803; // 0x92C1970
        char pad_2681[0x20];
        unsigned __int64 ClassDescriptor_804; // 0x92C1998
        char pad_2682[0x10];
        unsigned __int64 ClassDescriptor_805; // 0x92C19B0
        char pad_2683[0x18];
        unsigned __int64 ClassDescriptor_806; // 0x92C19D0
        char pad_2684[0x68];
        unsigned __int64 Item_336; // 0x92C1A40
        char pad_2685[0xD8];
        unsigned __int64 Item_337; // 0x92C1B20
        char pad_2686[0x78];
        unsigned __int64 Item_338; // 0x92C1BA0
        char pad_2687[0x88];
        unsigned __int64 Item_339; // 0x92C1C30
        char pad_2688[0x198];
        unsigned __int64 Item_340; // 0x92C1DD0
        char pad_2689[0x78];
        unsigned __int64 Item_341; // 0x92C1E50
        char pad_2690[0xA8];
        unsigned __int64 Item_342; // 0x92C1F00
        char pad_2691[0x78];
        unsigned __int64 Item_343; // 0x92C1F80
        char pad_2692[0x88];
        unsigned __int64 ClassDescriptor_807; // 0x92C2010
        char pad_2693[0xB88];
        unsigned __int64 Item_344; // 0x92C2BA0
        char pad_2694[0x88];
        unsigned __int64 Item_345; // 0x92C2C30
        char pad_2695[0x78];
        unsigned __int64 Item_346; // 0x92C2CB0
        char pad_2696[0x88];
        unsigned __int64 Item_347; // 0x92C2D40
        char pad_2697[0x88];
        unsigned __int64 Item_348; // 0x92C2DD0
        char pad_2698[0x88];
        unsigned __int64 Item_349; // 0x92C2E60
        char pad_2699[0x88];
        unsigned __int64 Item_350; // 0x92C2EF0
        char pad_2700[0x88];
        unsigned __int64 Item_351; // 0x92C2F80
        char pad_2701[0x78];
        unsigned __int64 Item_352; // 0x92C3000
        char pad_2702[0x88];
        unsigned __int64 Item_353; // 0x92C3090
        char pad_2703[0x78];
        unsigned __int64 Item_354; // 0x92C3110
        char pad_2704[0x88];
        unsigned __int64 Item_355; // 0x92C31A0
        char pad_2705[0x88];
        unsigned __int64 Item_356; // 0x92C3230
        char pad_2706[0x88];
        unsigned __int64 Item_357; // 0x92C32C0
        char pad_2707[0x88];
        unsigned __int64 Item_358; // 0x92C3350
        char pad_2708[0x88];
        unsigned __int64 Item_359; // 0x92C33E0
        char pad_2709[0x78];
        unsigned __int64 Item_360; // 0x92C3460
        char pad_2710[0x88];
        unsigned __int64 Item_361; // 0x92C34F0
        char pad_2711[0x78];
        unsigned __int64 Item_362; // 0x92C3570
        char pad_2712[0x88];
        unsigned __int64 Item_363; // 0x92C3600
        char pad_2713[0x88];
        unsigned __int64 Item_364; // 0x92C3690
        char pad_2714[0x78];
        unsigned __int64 Item_365; // 0x92C3710
        char pad_2715[0x88];
        unsigned __int64 Item_366; // 0x92C37A0
        char pad_2716[0x88];
        unsigned __int64 Item_367; // 0x92C3830
        char pad_2717[0x88];
        unsigned __int64 Item_368; // 0x92C38C0
        char pad_2718[0x88];
        unsigned __int64 Item_369; // 0x92C3950
        char pad_2719[0x78];
        unsigned __int64 Item_370; // 0x92C39D0
        char pad_2720[0x88];
        unsigned __int64 Item_371; // 0x92C3A60
        char pad_2721[0x88];
        unsigned __int64 Item_372; // 0x92C3AF0
        char pad_2722[0x88];
        unsigned __int64 Item_373; // 0x92C3B80
        char pad_2723[0x88];
        unsigned __int64 Item_374; // 0x92C3C10
        char pad_2724[0x78];
        unsigned __int64 Item_375; // 0x92C3C90
        char pad_2725[0x88];
        unsigned __int64 Item_376; // 0x92C3D20
        char pad_2726[0x78];
        unsigned __int64 Item_377; // 0x92C3DA0
        char pad_2727[0x88];
        unsigned __int64 Item_378; // 0x92C3E30
        char pad_2728[0x88];
        unsigned __int64 Item_379; // 0x92C3EC0
        char pad_2729[0x78];
        unsigned __int64 Item_380; // 0x92C3F40
        char pad_2730[0x88];
        unsigned __int64 Item_381; // 0x92C3FD0
        char pad_2731[0x88];
        unsigned __int64 Item_382; // 0x92C4060
        char pad_2732[0x78];
        unsigned __int64 Item_383; // 0x92C40E0
        char pad_2733[0x88];
        unsigned __int64 Item_384; // 0x92C4170
        char pad_2734[0x88];
        unsigned __int64 Item_385; // 0x92C4200
        char pad_2735[0x78];
        unsigned __int64 Item_386; // 0x92C4280
        char pad_2736[0x88];
        unsigned __int64 Item_387; // 0x92C4310
        char pad_2737[0x78];
        unsigned __int64 Item_388; // 0x92C4390
        char pad_2738[0x88];
        unsigned __int64 Item_389; // 0x92C4420
        char pad_2739[0x88];
        unsigned __int64 Item_390; // 0x92C44B0
        char pad_2740[0x88];
        unsigned __int64 Item_391; // 0x92C4540
        char pad_2741[0x78];
        unsigned __int64 Item_392; // 0x92C45C0
        char pad_2742[0x88];
        unsigned __int64 Item_393; // 0x92C4650
        char pad_2743[0x88];
        unsigned __int64 Item_394; // 0x92C46E0
        char pad_2744[0x78];
        unsigned __int64 Item_395; // 0x92C4760
        char pad_2745[0x88];
        unsigned __int64 Item_396; // 0x92C47F0
        char pad_2746[0x88];
        unsigned __int64 Item_397; // 0x92C4880
        char pad_2747[0x88];
        unsigned __int64 Item_398; // 0x92C4910
        char pad_2748[0x88];
        unsigned __int64 Item_399; // 0x92C49A0
        char pad_2749[0x88];
        unsigned __int64 Item_400; // 0x92C4A30
        char pad_2750[0x88];
        unsigned __int64 Item_401; // 0x92C4AC0
        char pad_2751[0x78];
        unsigned __int64 Item_402; // 0x92C4B40
        char pad_2752[0x78];
        unsigned __int64 Item_403; // 0x92C4BC0
        char pad_2753[0x88];
        unsigned __int64 Item_404; // 0x92C4C50
        char pad_2754[0x88];
        unsigned __int64 Item_405; // 0x92C4CE0
        char pad_2755[0x78];
        unsigned __int64 Item_406; // 0x92C4D60
        char pad_2756[0x88];
        unsigned __int64 Item_407; // 0x92C4DF0
        char pad_2757[0x88];
        unsigned __int64 Item_408; // 0x92C4E80
        char pad_2758[0x88];
        unsigned __int64 ClassDescriptor_808; // 0x92C4F10
        char pad_2759[0x140];
        unsigned __int64 ClassDescriptor_809; // 0x92C5058
        char pad_2760[0x90];
        unsigned __int64 Item_409; // 0x92C50F0
        char pad_2761[0x90];
        unsigned __int64 ClassDescriptor_810; // 0x92C5188
        char pad_2762[0x50];
        unsigned __int64 ClassDescriptor_811; // 0x92C51E0
        char pad_2763[0xF0];
        unsigned __int64 ClassDescriptor_812; // 0x92C52D8
        char pad_2764[0xB0];
        unsigned __int64 Item_410; // 0x92C5390
        char pad_2765[0x88];
        unsigned __int64 Item_411; // 0x92C5420
        char pad_2766[0xC8];
        unsigned __int64 Item_412; // 0x92C54F0
        char pad_2767[0x208];
        unsigned __int64 Item_413; // 0x92C5700
        char pad_2768[0xD8];
        unsigned __int64 Item_414; // 0x92C57E0
        char pad_2769[0xF8];
        unsigned __int64 Item_415; // 0x92C58E0
        char pad_2770[0x88];
        unsigned __int64 Item_416; // 0x92C5970
        char pad_2771[0xD8];
        unsigned __int64 Item_417; // 0x92C5A50
        char pad_2772[0xA8];
        unsigned __int64 ClassDescriptor_813; // 0x92C5B00
        char pad_2773[0x78];
        unsigned __int64 Item_418; // 0x92C5B80
        char pad_2774[0xC8];
        unsigned __int64 Item_419; // 0x92C5C50
        char pad_2775[0x78];
        unsigned __int64 Item_420; // 0x92C5CD0
        char pad_2776[0x68];
        unsigned __int64 ClassDescriptor_814; // 0x92C5D40
        char pad_2777[0x118];
        unsigned __int64 Item_421; // 0x92C5E60
        char pad_2778[0x78];
        unsigned __int64 Item_422; // 0x92C5EE0
        char pad_2779[0x78];
        unsigned __int64 Item_423; // 0x92C5F60
        char pad_2780[0x1B8];
        unsigned __int64 Item_424; // 0x92C6120
        char pad_2781[0xA8];
        unsigned __int64 Item_425; // 0x92C61D0
        char pad_2782[0x50];
        unsigned __int64 ClassDescriptor_815; // 0x92C6228
        char pad_2783[0x70];
        unsigned __int64 Item_426; // 0x92C62A0
        char pad_2784[0x70];
        unsigned __int64 ClassDescriptor_816; // 0x92C6318
        char pad_2785[0x50];
        unsigned __int64 Item_427; // 0x92C6370
        char pad_2786[0x70];
        unsigned __int64 ClassDescriptor_817; // 0x92C63E8
        unsigned __int64 ClassDescriptor_818; // 0x92C63F0
        char pad_2787[0xC0];
        unsigned __int64 ClassDescriptor_819; // 0x92C64B8
        char pad_2788[0x140];
        unsigned __int64 Item_428; // 0x92C6600
        char pad_2789[0x90];
        unsigned __int64 ClassDescriptor_820; // 0x92C6698
        unsigned __int64 ClassDescriptor_821; // 0x92C66A0
        char pad_2790[0x8];
        unsigned __int64 ClassDescriptor_822; // 0x92C66B0
        char pad_2791[0x8];
        unsigned __int64 ClassDescriptor_823; // 0x92C66C0
        char pad_2792[0x78];
        unsigned __int64 Item_429; // 0x92C6740
        char pad_2793[0xE8];
        unsigned __int64 Item_430; // 0x92C6830
        char pad_2794[0x90];
        unsigned __int64 ClassDescriptor_824; // 0x92C68C8
        char pad_2795[0x28];
        unsigned __int64 ClassDescriptor_825; // 0x92C68F8
        char pad_2796[0xB0];
        unsigned __int64 Item_431; // 0x92C69B0
        char pad_2797[0x80];
        unsigned __int64 ClassDescriptor_826; // 0x92C6A38
        char pad_2798[0xA0];
        unsigned __int64 Item_432; // 0x92C6AE0
        char pad_2799[0x58];
        unsigned __int64 ClassDescriptor_827; // 0x92C6B40
        char pad_2800[0x8];
        unsigned __int64 ClassDescriptor_828; // 0x92C6B50
        char pad_2801[0x78];
        unsigned __int64 ClassDescriptor_829; // 0x92C6BD0
        char pad_2802[0x158];
        unsigned __int64 Item_433; // 0x92C6D30
        char pad_2803[0x88];
        unsigned __int64 Item_434; // 0x92C6DC0
        char pad_2804[0x88];
        unsigned __int64 Item_435; // 0x92C6E50
        char pad_2805[0x88];
        unsigned __int64 Item_436; // 0x92C6EE0
        char pad_2806[0x88];
        unsigned __int64 Item_437; // 0x92C6F70
        char pad_2807[0x78];
        unsigned __int64 Item_438; // 0x92C6FF0
        char pad_2808[0x88];
        unsigned __int64 Item_439; // 0x92C7080
        char pad_2809[0x88];
        unsigned __int64 Item_440; // 0x92C7110
        char pad_2810[0x60];
        unsigned __int64 ClassDescriptor_830; // 0x92C7178
        char pad_2811[0x28];
        unsigned __int64 ClassDescriptor_831; // 0x92C71A8
        char pad_2812[0x18];
        unsigned __int64 ClassDescriptor_832; // 0x92C71C8
        char pad_2813[0x90];
        unsigned __int64 Item_441; // 0x92C7260
        char pad_2814[0xF8];
        unsigned __int64 ClassDescriptor_833; // 0x92C7360
        char pad_2815[0x88];
        unsigned __int64 Item_442; // 0x92C73F0
        char pad_2816[0x78];
        unsigned __int64 ClassDescriptor_834; // 0x92C7470
        char pad_2817[0x18];
        unsigned __int64 ClassDescriptor_835; // 0x92C7490
        char pad_2818[0xA8];
        unsigned __int64 Item_443; // 0x92C7540
        char pad_2819[0xE8];
        unsigned __int64 Item_444; // 0x92C7630
        char pad_2820[0x88];
        unsigned __int64 Item_445; // 0x92C76C0
        char pad_2821[0xF8];
        unsigned __int64 Item_446; // 0x92C77C0
        char pad_2822[0x88];
        unsigned __int64 Item_447; // 0x92C7850
        char pad_2823[0xF8];
        unsigned __int64 Item_448; // 0x92C7950
        char pad_2824[0x88];
        unsigned __int64 Item_449; // 0x92C79E0
        char pad_2825[0x78];
        unsigned __int64 Item_450; // 0x92C7A60
        char pad_2826[0x118];
        unsigned __int64 Item_451; // 0x92C7B80
        char pad_2827[0x78];
        unsigned __int64 Item_452; // 0x92C7C00
        char pad_2828[0xD8];
        unsigned __int64 Item_453; // 0x92C7CE0
        char pad_2829[0x88];
        unsigned __int64 Item_454; // 0x92C7D70
        char pad_2830[0x118];
        unsigned __int64 Item_455; // 0x92C7E90
        char pad_2831[0x78];
        unsigned __int64 Item_456; // 0x92C7F10
        char pad_2832[0x78];
        unsigned __int64 Item_457; // 0x92C7F90
        char pad_2833[0x88];
        unsigned __int64 Item_458; // 0x92C8020
        char pad_2834[0x98];
        unsigned __int64 Item_459; // 0x92C80C0
        char pad_2835[0x78];
        unsigned __int64 Item_460; // 0x92C8140
        char pad_2836[0xC8];
        unsigned __int64 Item_461; // 0x92C8210
        char pad_2837[0x78];
        unsigned __int64 Item_462; // 0x92C8290
        char pad_2838[0xE8];
        unsigned __int64 Item_463; // 0x92C8380
        char pad_2839[0x88];
        unsigned __int64 Item_464; // 0x92C8410
        char pad_2840[0x2C8];
        unsigned __int64 Item_465; // 0x92C86E0
        char pad_2841[0x78];
        unsigned __int64 Item_466; // 0x92C8760
        char pad_2842[0x88];
        unsigned __int64 Item_467; // 0x92C87F0
        char pad_2843[0x88];
        unsigned __int64 Item_468; // 0x92C8880
        char pad_2844[0x88];
        unsigned __int64 Item_469; // 0x92C8910
        char pad_2845[0x78];
        unsigned __int64 Item_470; // 0x92C8990
        char pad_2846[0x88];
        unsigned __int64 Item_471; // 0x92C8A20
        char pad_2847[0x78];
        unsigned __int64 Item_472; // 0x92C8AA0
        char pad_2848[0x88];
        unsigned __int64 Item_473; // 0x92C8B30
        char pad_2849[0x88];
        unsigned __int64 Item_474; // 0x92C8BC0
        char pad_2850[0x88];
        unsigned __int64 Item_475; // 0x92C8C50
        char pad_2851[0x78];
        unsigned __int64 Item_476; // 0x92C8CD0
        char pad_2852[0xA8];
        unsigned __int64 Item_477; // 0x92C8D80
        char pad_2853[0x88];
        unsigned __int64 Item_478; // 0x92C8E10
        char pad_2854[0xB0];
        unsigned __int64 ClassDescriptor_836; // 0x92C8EC8
        char pad_2855[0x50];
        unsigned __int64 Item_479; // 0x92C8F20
        char pad_2856[0x88];
        unsigned __int64 Item_480; // 0x92C8FB0
        char pad_2857[0x78];
        unsigned __int64 Item_481; // 0x92C9030
        char pad_2858[0x88];
        unsigned __int64 Item_482; // 0x92C90C0
        char pad_2859[0x98];
        unsigned __int64 Item_483; // 0x92C9160
        char pad_2860[0x1D8];
        unsigned __int64 Item_484; // 0x92C9340
        char pad_2861[0x98];
        unsigned __int64 Item_485; // 0x92C93E0
        char pad_2862[0x1A0];
        unsigned __int64 ClassDescriptor_837; // 0x92C9588
        char pad_2863[0x28];
        unsigned __int64 ClassDescriptor_838; // 0x92C95B8
        char pad_2864[0x70];
        unsigned __int64 Item_486; // 0x92C9630
        char pad_2865[0x78];
        unsigned __int64 ClassDescriptor_839; // 0x92C96B0
        char pad_2866[0x8];
        unsigned __int64 ClassDescriptor_840; // 0x92C96C0
        char pad_2867[0x58];
        unsigned __int64 Item_487; // 0x92C9720
        char pad_2868[0x88];
        unsigned __int64 ClassDescriptor_841; // 0x92C97B0
        char pad_2869[0x568];
        unsigned __int64 eflection__3; // 0x92C9D20
        char pad_2870[0x8];
        unsigned __int64 eflection__4; // 0x92C9D30
        char pad_2871[0x8];
        unsigned __int64 eflection__5; // 0x92C9D40
        char pad_2872[0x178];
        unsigned __int64 eflection__7; // 0x92C9EC0
        char pad_2873[0x68];
        unsigned __int64 eflection__8; // 0x92C9F30
        char pad_2874[0x8];
        unsigned __int64 CharacterMesh____int64_; // 0x92C9F40
        char pad_2875[0x8];
        unsigned __int64 CharacterMesh____int64__2; // 0x92C9F50
        char pad_2876[0x8];
        unsigned __int64 CharacterMesh____int64__3; // 0x92C9F60
        char pad_2877[0x178];
        unsigned __int64 Item_488; // 0x92CA0E0
        char pad_2878[0x108];
        unsigned __int64 Item_489; // 0x92CA1F0
        char pad_2879[0x70];
        unsigned __int64 ClassDescriptor_842; // 0x92CA268
        char pad_2880[0x240];
        unsigned __int64 CoreGlobalBasicSettings; // 0x92CA4B0
        char pad_2881[0x48];
        unsigned __int64 Item_490; // 0x92CA500
        char pad_2882[0x78];
        unsigned __int64 Item_491; // 0x92CA580
        char pad_2883[0x188];
        unsigned __int64 Item_492; // 0x92CA710
        char pad_2884[0xA8];
        unsigned __int64 Item_493; // 0x92CA7C0
        char pad_2885[0xA8];
        unsigned __int64 Item_494; // 0x92CA870
        char pad_2886[0x98];
        unsigned __int64 PinShortcutCore; // 0x92CA910
        char pad_2887[0x68];
        unsigned __int64 ClassDescriptor_843; // 0x92CA980
        char pad_2888[0x18];
        unsigned __int64 ClassDescriptor_844; // 0x92CA9A0
        char pad_2889[0x798];
        unsigned __int64 Item_495; // 0x92CB140
        char pad_2890[0x1200];
        unsigned __int64 char_traits_char___; // 0x92CC348
        char pad_2891[0x90];
        unsigned __int64 Item_496; // 0x92CC3E0
        char pad_2892[0x88];
        unsigned __int64 Item_497; // 0x92CC470
        char pad_2893[0xC8];
        unsigned __int64 Item_498; // 0x92CC540
        char pad_2894[0x88];
        unsigned __int64 Item_499; // 0x92CC5D0
        char pad_2895[0x88];
        unsigned __int64 Item_500; // 0x92CC660
        char pad_2896[0x88];
        unsigned __int64 Item_501; // 0x92CC6F0
        char pad_2897[0x138];
        unsigned __int64 Item_502; // 0x92CC830
        char pad_2898[0x98];
        unsigned __int64 Item_503; // 0x92CC8D0
        char pad_2899[0x1F0];
        unsigned __int64 ClassDescriptor_845; // 0x92CCAC8
        char pad_2900[0xE0];
        unsigned __int64 Item_504; // 0x92CCBB0
        char pad_2901[0x88];
        unsigned __int64 Item_505; // 0x92CCC40
        char pad_2902[0xA0];
        unsigned __int64 bad_exception__; // 0x92CCCE8
        unsigned __int64 bad_exception___; // 0x92CCCF0
        char pad_2903[0x10];
        unsigned __int64 bad_alloc__; // 0x92CCD08
        unsigned __int64 bad_alloc___; // 0x92CCD10
        char pad_2904[0x9E8];
        unsigned __int64 Item_506; // 0x92CD700
        char pad_2905[0x4A0];
        unsigned __int64 DeviceDisplayHandler; // 0x92CDBA8
        char pad_2906[0x848];
        unsigned __int64 LocalStorageHandler; // 0x92CE3F8
        char pad_2907[0x90];
        unsigned __int64 RobloxTelemetryImpl; // 0x92CE490
        char pad_2908[0xD8];
        unsigned __int64 TexturePackGenerator__; // 0x92CE570
        char pad_2909[0x3E8];
        unsigned __int64 Item_507; // 0x92CE960
        char pad_2910[0xC0];
        unsigned __int64 ClassDescriptor_846; // 0x92CEA28
        char pad_2911[0x5A0];
        unsigned __int64 Item_508; // 0x92CEFD0
        char pad_2912[0x88];
        unsigned __int64 Item_509; // 0x92CF060
        char pad_2913[0x128];
        unsigned __int64 Item_510; // 0x92CF190
        char pad_2914[0x130];
        unsigned __int64 SoundService; // 0x92CF2C8
        char pad_2915[0x8E0];
        unsigned __int64 ExternalIdentityCore; // 0x92CFBB0
        char pad_2916[0x98];
        unsigned __int64 AppQoSInstance; // 0x92CFC50
        char pad_2917[0x218];
        unsigned __int64 Item_511; // 0x92CFE70
        char pad_2918[0x88];
        unsigned __int64 Item_512; // 0x92CFF00
        char pad_2919[0x88];
        unsigned __int64 Item_513; // 0x92CFF90
        char pad_2920[0x88];
        unsigned __int64 Item_514; // 0x92D0020
        char pad_2921[0x98];
        unsigned __int64 Item_515; // 0x92D00C0
        char pad_2922[0xE8];
        unsigned __int64 Item_516; // 0x92D01B0
        char pad_2923[0x78];
        unsigned __int64 Item_517; // 0x92D0230
        char pad_2924[0x38];
        unsigned __int64 ClassDescriptor_847; // 0x92D0270
        char pad_2925[0x138];
        unsigned __int64 Item_518; // 0x92D03B0
        char pad_2926[0x58];
        unsigned __int64 ClassDescriptor_848; // 0x92D0410
        char pad_2927[0x20];
        unsigned __int64 ClassDescriptor_849; // 0x92D0438
        char pad_2928[0x40];
        unsigned __int64 ClassDescriptor_850; // 0x92D0480
        char pad_2929[0x68];
        unsigned __int64 Item_519; // 0x92D04F0
        char pad_2930[0x188];
        unsigned __int64 Item_520; // 0x92D0680
        char pad_2931[0x88];
        unsigned __int64 Item_521; // 0x92D0710
        char pad_2932[0xA8];
        unsigned __int64 Item_522; // 0x92D07C0
        char pad_2933[0x88];
        unsigned __int64 Item_523; // 0x92D0850
        char pad_2934[0x88];
        unsigned __int64 Item_524; // 0x92D08E0
        char pad_2935[0xC0];
        unsigned __int64 FilePickerCore; // 0x92D09A8
        char pad_2936[0x1B8];
        unsigned __int64 AccountProtocolCore; // 0x92D0B68
        char pad_2937[0x30];
        unsigned __int64 AchievementProtocolCore; // 0x92D0BA0
        char pad_2938[0x30];
        unsigned __int64 FacialAgeEstimationProtocolCore; // 0x92D0BD8
        char pad_2939[0x30];
        unsigned __int64 ProximityDiscoveryCore; // 0x92D0C10
        char pad_2940[0x30];
        unsigned __int64 NativeAdsCore; // 0x92D0C48
        char pad_2941[0x30];
        unsigned __int64 SystemThemeProtocol; // 0x92D0C80
        char pad_2942[0x68];
        unsigned __int64 BugReporterProtocolV2; // 0x92D0CF0
        char pad_2943[0x30];
        unsigned __int64 DesignFoundationsCore; // 0x92D0D28
        char pad_2944[0x160];
        unsigned __int64 Item_525; // 0x92D0E90
        char pad_2945[0x128];
        unsigned __int64 Item_526; // 0x92D0FC0
        char pad_2946[0x60];
        unsigned __int64 TraceState_; // 0x92D1028
        char pad_2947[0xA0];
        unsigned __int64 ThreadLocalContextStorage; // 0x92D10D0
        unsigned __int64 RuntimeContextStorage_; // 0x92D10D8
        char pad_2948[0x158];
        unsigned __int64 HangReporter; // 0x92D1238
        char pad_2949[0x11C8];
        unsigned __int64 ClassDescriptor_851; // 0x92D2408
        char pad_2950[0x4800];
        unsigned __int64 AnimationNodeBlend2DInputMode_; // 0x92D6C10
        char pad_2951[0x70];
        unsigned __int64 AnimationNodeBlendMode_; // 0x92D6C88
        char pad_2952[0xA8];
        unsigned __int64 AnimationNodeInterruptible_; // 0x92D6D38
        char pad_2953[0xA8];
        unsigned __int64 AnimationNodePhaseSync_; // 0x92D6DE8
        char pad_2954[0x70];
        unsigned __int64 AnimationNodePlayMode_; // 0x92D6E60
        char pad_2955[0xE0];
        unsigned __int64 AnimationNodeTransitionType_; // 0x92D6F48
        char pad_2956[0xA8];
        unsigned __int64 AnimationNodeTransitionWhen_; // 0x92D6FF8
        char pad_2957[0x430];
        unsigned __int64 AnimationNodeWaitFor_; // 0x92D7430
        char pad_2958[0x520];
        unsigned __int64 FeatureChannelEncoding_; // 0x92D7958
        char pad_2959[0x70];
        unsigned __int64 FeatureMatchingSource_; // 0x92D79D0
        char pad_2960[0xA8];
        unsigned __int64 FeatureNormalization_; // 0x92D7A80
        char pad_2961[0x1D0];
        unsigned __int64 HumanoidRigLabel_; // 0x92D7C58
        char pad_2962[0x850];
        unsigned __int64 KeyInterpolationMode_; // 0x92D84B0
        char pad_2963[0xA8];
        unsigned __int64 MetadataFieldType_; // 0x92D8560
        char pad_2964[0x828];
        unsigned __int64 Item_527; // 0x92D8D90
        char pad_2965[0x88];
        unsigned __int64 Item_528; // 0x92D8E20
        char pad_2966[0x88];
        unsigned __int64 Item_529; // 0x92D8EB0
        char pad_2967[0x88];
        unsigned __int64 Item_530; // 0x92D8F40
        char pad_2968[0x4000];
        unsigned __int64 NavigationPathStatus_; // 0x92DCF48
        char pad_2969[0x100];
        unsigned __int64 Item_531; // 0x92DD050
        char pad_2970[0x8ED0];
        unsigned __int64 AnimatedImageScaleType_; // 0x92E5F28
        char pad_2971[0x5C0];
        unsigned __int64 CenterDialogType_; // 0x92E64F0
        char pad_2972[0xD8];
        unsigned __int64 CoreGuiType_; // 0x92E65D0
        char pad_2973[0xB80];
        unsigned __int64 GuiNavigationDirection_; // 0x92E7158
        char pad_2974[0x268];
        unsigned __int64 GuiType_; // 0x92E73C8
        char pad_2975[0x508];
        unsigned __int64 NotificationButtonType_; // 0x92E78D8
        char pad_2976[0x5F0];
        unsigned __int64 ScrollState_; // 0x92E7ED0
        char pad_2977[0x2E0];
        unsigned __int64 SpecialKey_; // 0x92E81B8
        char pad_2978[0xF68];
        unsigned __int64 UiMessageType_; // 0x92E9128
        char pad_2979[0x410];
        unsigned __int64 Item_532; // 0x92E9540
        char pad_2980[0x88];
        unsigned __int64 Item_533; // 0x92E95D0
        char pad_2981[0x88];
        unsigned __int64 Item_534; // 0x92E9660
        char pad_2982[0xDBE8];
        unsigned __int64 SessionAppEventsHandler; // 0x92F7250
        unsigned __int64 SessionAppEventsHandler_; // 0x92F7258
        char pad_2983[0x4D0];
        unsigned __int64 DataModelExtractorFileType_; // 0x92F7730
        char pad_2984[0x120];
        unsigned __int64 ExperienceStateRecordingLoadMode_; // 0x92F7858
        char pad_2985[0xA8];
        unsigned __int64 ExperienceStateRecordingLoadSourceType_; // 0x92F7908
        char pad_2986[0x70];
        unsigned __int64 ExperienceStateRecordingPlaybackMode_; // 0x92F7980
        char pad_2987[0xF8];
        unsigned __int64 Item_535; // 0x92F7A80
        char pad_2988[0x3610];
        unsigned __int64 WorkflowExecutorNotifier; // 0x92FB098
        char pad_2989[0x38B0];
        unsigned __int64 AvatarContextMenuOption_; // 0x92FE950
        char pad_2990[0x148];
        unsigned __int64 ChatOption_; // 0x92FEAA0
        char pad_2991[0x3F8];
        unsigned __int64 PlayerChatType_; // 0x92FEEA0
        char pad_2992[0xA0];
        unsigned __int64 PlayerDeviceTrustDecision_; // 0x92FEF48
        char pad_2993[0x190];
        unsigned __int64 PlayerExitReason_; // 0x92FF0E0
        char pad_2994[0x120];
        unsigned __int64 ThumbnailSize_; // 0x92FF208
        char pad_2995[0x180];
        unsigned __int64 ThumbnailType_; // 0x92FF390
        char pad_2996[0x148];
        unsigned __int64 VerifiedLevel_; // 0x92FF4E0
        char pad_2997[0x88];
        unsigned __int64 Item_536; // 0x92FF570
        char pad_2998[0x88];
        unsigned __int64 Item_537; // 0x92FF600
        char pad_2999[0x2D280];
        unsigned __int64 TimerData__; // 0x932C888
        char pad_3000[0x148];
        unsigned __int64 AccessMode_; // 0x932C9D8
        char pad_3001[0x70];
        unsigned __int64 AccountLinkAvailability_; // 0x932CA50
        char pad_3002[0xA8];
        unsigned __int64 ActivePayerStatus_; // 0x932CB00
        char pad_3003[0x2E0];
        unsigned __int64 AnalyticsCustomFieldKeys_; // 0x932CDE8
        char pad_3004[0xA8];
        unsigned __int64 AnalyticsEconomyAction_; // 0x932CE98
        char pad_3005[0xA0];
        unsigned __int64 AnalyticsEconomyFlowType_; // 0x932CF40
        char pad_3006[0x70];
        unsigned __int64 AnalyticsEconomyTransactionType_; // 0x932CFB8
        char pad_3007[0x150];
        unsigned __int64 AnalyticsLogLevel_; // 0x932D110
        char pad_3008[0x148];
        unsigned __int64 AnalyticsProgressionStatus_; // 0x932D260
        char pad_3009[0x110];
        unsigned __int64 AnalyticsProgressionType_; // 0x932D378
        char pad_3010[0xE0];
        unsigned __int64 AnimationClipFromVideoStatus_; // 0x932D460
        char pad_3011[0x340];
        unsigned __int64 AntiAliasing_; // 0x932D7A8
        char pad_3012[0x70];
        unsigned __int64 AppShellActionType_; // 0x932D820
        char pad_3013[0x308];
        unsigned __int64 AppShellFeature_; // 0x932DB30
        char pad_3014[0x1B8];
        unsigned __int64 AppUpdateStatus_; // 0x932DCF0
        char pad_3015[0x180];
        unsigned __int64 AssetCreatorType_; // 0x932DE78
        char pad_3016[0x68];
        unsigned __int64 AssetFetchStatus_; // 0x932DEE8
        char pad_3017[0x188];
        unsigned __int64 AssetType_; // 0x932E078
        char pad_3018[0x14C0];
        unsigned __int64 BasicMeshPartShape_; // 0x932F540
        char pad_3019[0x1C0];
        unsigned __int64 BulkMoveMode_; // 0x932F708
        char pad_3020[0x68];
        unsigned __int64 Button_; // 0x932F778
        char pad_3021[0xD8];
        unsigned __int64 CameraPanMode_; // 0x932F858
        char pad_3022[0x228];
        unsigned __int64 CaptureGalleryPermission_; // 0x932FA88
        char pad_3023[0xB0];
        unsigned __int64 CatalogCategoryFilter_; // 0x932FB40
        char pad_3024[0x148];
        unsigned __int64 CatalogSortAggregation_; // 0x932FC90
        char pad_3025[0x148];
        unsigned __int64 CatalogSortType_; // 0x932FDE0
        char pad_3026[0x230];
        unsigned __int64 ChatCallbackType_; // 0x9330018
        char pad_3027[0xD8];
        unsigned __int64 ChatColor_; // 0x93300F8
        char pad_3028[0x298];
        unsigned __int64 CompressionAlgorithm_; // 0x9330398
        char pad_3029[0x270];
        unsigned __int64 ConnectionState_; // 0x9330610
        char pad_3030[0x68];
        unsigned __int64 ContentExportFormat_; // 0x9330680
        char pad_3031[0x70];
        unsigned __int64 ContentExportIssue_; // 0x93306F8
        char pad_3032[0x150];
        unsigned __int64 ContextActionPriority_; // 0x9330850
        char pad_3033[0xA0];
        unsigned __int64 ContextActionResult_; // 0x93308F8
        char pad_3034[0xD8];
        unsigned __int64 CreateAssetResult_; // 0x93309D8
        char pad_3035[0xE0];
        unsigned __int64 CreateContentResult_; // 0x9330AC0
        char pad_3036[0x118];
        unsigned __int64 CreatorTypeFilter_; // 0x9330BE0
        char pad_3037[0xA0];
        unsigned __int64 CurrencyType_; // 0x9330C88
        char pad_3038[0x148];
        unsigned __int64 DataStoreRequestType_; // 0x9330DD8
        char pad_3039[0x618];
        unsigned __int64 DeveloperTag_; // 0x93313F8
        char pad_3040[0x7A0];
        unsigned __int64 DeviceLevelEnum_; // 0x9331BA0
        char pad_3041[0xA0];
        unsigned __int64 DeviceTypeEnum_; // 0x9331C48
        char pad_3042[0x2D0];
        unsigned __int64 DiscountType_; // 0x9331F20
        char pad_3043[0x190];
        unsigned __int64 EngagementLevel_; // 0x93320B8
        char pad_3044[0x118];
        unsigned __int64 ExperienceActivationStatus_; // 0x93321D8
        char pad_3045[0x118];
        unsigned __int64 ExperienceAuthScope_; // 0x93322F8
        char pad_3046[0x68];
        unsigned __int64 ExperienceEventStatus_; // 0x9332368
        char pad_3047[0x118];
        unsigned __int64 ExperienceRatingResult_; // 0x9332488
        char pad_3048[0x150];
        unsigned __int64 FacsActionUnit_; // 0x93325E0
        char pad_3049[0xAF0];
        unsigned __int64 FeatureRestrictionAbuseVector_; // 0x93330D8
        char pad_3050[0x70];
        unsigned __int64 FeedbackType_; // 0x9333150
        char pad_3051[0x118];
        unsigned __int64 FinishRecordingOperation_; // 0x9333270
        char pad_3052[0x1F0];
        unsigned __int64 FriendService_FriendEventType_; // 0x9333468
        char pad_3053[0xD8];
        unsigned __int64 FriendService_FriendStatus_; // 0x9333548
        char pad_3054[0x870];
        unsigned __int64 GenerateMomentTextResult_; // 0x9333DC0
        char pad_3055[0x188];
        unsigned __int64 GroupMembershipStatus_; // 0x9333F50
        char pad_3056[0xE0];
        unsigned __int64 GuiSwipeDirection_; // 0x9334038
        char pad_3057[0x268];
        unsigned __int64 HashAlgorithm_; // 0x93342A8
        char pad_3058[0x188];
        unsigned __int64 HttpCachePolicy_; // 0x9334438
        char pad_3059[0x110];
        unsigned __int64 HttpCompression_; // 0x9334550
        char pad_3060[0x70];
        unsigned __int64 HttpContentType_; // 0x93345C8
        char pad_3061[0x110];
        unsigned __int64 HttpErrorCode_; // 0x93346E0
        char pad_3062[0x420];
        unsigned __int64 HttpRequestType_; // 0x9334B08
        char pad_3063[0x228];
        unsigned __int64 ImageAlphaType_; // 0x9334D38
        char pad_3064[0xA8];
        unsigned __int64 ImageCombineType_; // 0x9334DE8
        char pad_3065[0x3B0];
        unsigned __int64 InfoType_; // 0x93351A0
        char pad_3066[0x390];
        unsigned __int64 InstanceFileSyncStatus_; // 0x9335538
        char pad_3067[0x1C8];
        unsigned __int64 JoinSource_; // 0x9335708
        char pad_3068[0x30];
        unsigned __int64 KeyCodeStringFormat_; // 0x9335740
        char pad_3069[0x4A0];
        unsigned __int64 LocationType_; // 0x9335BE8
        char pad_3070[0x190];
        unsigned __int64 MarketplaceBulkPurchasePromptStatus_; // 0x9335D80
        char pad_3071[0xA8];
        unsigned __int64 MarketplaceItemPurchaseStatus_; // 0x9335E30
        char pad_3072[0x2D8];
        unsigned __int64 MarketplaceProductType_; // 0x9336110
        char pad_3073[0xE0];
        unsigned __int64 MeshAttribute_; // 0x93361F8
        char pad_3074[0x700];
        unsigned __int64 ModerationResultCategory_; // 0x9336900
        char pad_3075[0xA8];
        unsigned __int64 ModerationResultLabel_; // 0x93369B0
        char pad_3076[0x188];
        unsigned __int64 ModerationStatus_; // 0x9336B40
        char pad_3077[0x110];
        unsigned __int64 ModifierKey_; // 0x9336C58
        char pad_3078[0x298];
        unsigned __int64 MuteState_; // 0x9336EF8
        char pad_3079[0x1C0];
        unsigned __int64 OperationType_; // 0x93370C0
        char pad_3080[0x7D8];
        unsigned __int64 ParticleFlipbookTextureCompatible_; // 0x93378A0
        char pad_3081[0x3E8];
        unsigned __int64 PhysicsSimulationRate_; // 0x9337C90
        char pad_3082[0x150];
        unsigned __int64 PlatformEnum_; // 0x9337DE8
        char pad_3083[0x650];
        unsigned __int64 PlayerActionType_; // 0x9338440
        char pad_3084[0x1C0];
        unsigned __int64 PlayerPlatformActivationStatus_; // 0x9338608
        char pad_3085[0x118];
        unsigned __int64 PlayerPlatformSpenderStatus_; // 0x9338728
        char pad_3086[0xA8];
        unsigned __int64 PredictionStatus_; // 0x93387D8
        char pad_3087[0x328];
        unsigned __int64 PrimitiveType_; // 0x9338B08
        char pad_3088[0x148];
        unsigned __int64 PrivilegeType_; // 0x9338C58
        char pad_3089[0x118];
        unsigned __int64 ProductLocationRestriction_; // 0x9338D78
        char pad_3090[0xA0];
        unsigned __int64 ProductPurchaseChannel_; // 0x9338E20
        char pad_3091[0xE0];
        unsigned __int64 ProductPurchaseDecision_; // 0x9338F08
        char pad_3092[0xD8];
        unsigned __int64 PromptAccountLinkResult_; // 0x9338FE8
        char pad_3093[0x150];
        unsigned __int64 PromptCreateAssetResult_; // 0x9339140
        char pad_3094[0x228];
        unsigned __int64 PromptCreateAvatarResult_; // 0x9339370
        char pad_3095[0x298];
        unsigned __int64 PromptCreateOutfitResult_; // 0x9339610
        char pad_3096[0x1C0];
        unsigned __int64 PromptCreatePlatformContentResult_; // 0x93397D8
        char pad_3097[0x230];
        unsigned __int64 PromptExperienceDetailsResult_; // 0x9339A10
        char pad_3098[0x70];
        unsigned __int64 PromptLinkSharingResult_; // 0x9339A88
        char pad_3099[0xA8];
        unsigned __int64 PromptPublishAssetResult_; // 0x9339B38
        char pad_3100[0x1F0];
        unsigned __int64 ProximityPromptInputType_; // 0x9339D30
        char pad_3101[0x110];
        unsigned __int64 PurchaseOption_; // 0x9339E48
        char pad_3102[0x70];
        unsigned __int64 QueueDecision_; // 0x9339EC0
        char pad_3103[0x70];
        unsigned __int64 ReadCapturesFromGalleryResult_; // 0x9339F38
        char pad_3104[0x70];
        unsigned __int64 ReceiptDecision_; // 0x9339FB0
        char pad_3105[0x70];
        unsigned __int64 ReceiptType_; // 0x933A028
        char pad_3106[0x2A0];
        unsigned __int64 RenderPriority_; // 0x933A2D0
        char pad_3107[0x498];
        unsigned __int64 ReplicateInstanceDestroySetting_; // 0x933A770
        char pad_3108[0x2A0];
        unsigned __int64 Result_; // 0x933AA18
        char pad_3109[0xA0];
        unsigned __int64 ReviewableContentState_; // 0x933AAC0
        char pad_3110[0xA8];
        unsigned __int64 RobuxTransferEligibility_; // 0x933AB70
        char pad_3111[0x200];
        unsigned __int64 RsvpStatus_; // 0x933AD78
        char pad_3112[0x158];
        unsigned __int64 RuntimeUndoBehavior_; // 0x933AED8
        char pad_3113[0xA0];
        unsigned __int64 SalesTypeFilter_; // 0x933AF80
        char pad_3114[0x200];
        unsigned __int64 ScopeCheckResult_; // 0x933B188
        char pad_3115[0x1B8];
        unsigned __int64 ScreenshotCaptureResult_; // 0x933B348
        char pad_3116[0x150];
        unsigned __int64 SelfViewPosition_; // 0x933B4A0
        char pad_3117[0x110];
        unsigned __int64 SerializationFormat_; // 0x933B5B8
        char pad_3118[0x238];
        unsigned __int64 SlimEligibilityProblemType_; // 0x933B7F8
        char pad_3119[0x118];
        unsigned __int64 SlimTintMode_; // 0x933B918
        char pad_3120[0x270];
        unsigned __int64 SlimViewContext_; // 0x933BB90
        char pad_3121[0xA8];
        unsigned __int64 SortDirection_; // 0x933BC40
        char pad_3122[0x68];
        unsigned __int64 StateReferenceFrame_; // 0x933BCB0
        char pad_3123[0xA8];
        unsigned __int64 StepFrequency_; // 0x933BD60
        char pad_3124[0x380];
        unsigned __int64 StudioCaptureScreenshotFormat_; // 0x933C0E8
        char pad_3125[0x70];
        unsigned __int64 SubscriptionExpirationReason_; // 0x933C160
        char pad_3126[0x118];
        unsigned __int64 SubscriptionPaymentStatus_; // 0x933C280
        char pad_3127[0x68];
        unsigned __int64 SubscriptionPeriod_; // 0x933C2F0
        char pad_3128[0x30];
        unsigned __int64 SubscriptionState_; // 0x933C328
        char pad_3129[0x118];
        unsigned __int64 SurfaceConstraint_; // 0x933C448
        char pad_3130[0x308];
        unsigned __int64 SyncConflictResolution_; // 0x933C758
        char pad_3131[0xA8];
        unsigned __int64 TelemetryBackend_; // 0x933C808
        char pad_3132[0x1C0];
        unsigned __int64 TelemetryStandardizedField_; // 0x933C9D0
        char pad_3133[0x268];
        unsigned __int64 TeleportResult_; // 0x933CC40
        char pad_3134[0x1B8];
        unsigned __int64 TeleportService_TeleportMethod_; // 0x933CE00
        char pad_3135[0x1F0];
        unsigned __int64 TeleportService_TeleportState_; // 0x933CFF8
        char pad_3136[0x110];
        unsigned __int64 TeleportService_TeleportType_; // 0x933D110
        char pad_3137[0x458];
        unsigned __int64 TerrainLiquidMergeOperation_; // 0x933D570
        char pad_3138[0x118];
        unsigned __int64 TerrainSolidMergeOperation_; // 0x933D690
        char pad_3139[0x438];
        unsigned __int64 TextFilterContext_; // 0x933DAD0
        char pad_3140[0x1F0];
        unsigned __int64 TextureQueryType_; // 0x933DCC8
        char pad_3141[0x340];
        unsigned __int64 ThrottlingPriority_; // 0x933E010
        char pad_3142[0x3F0];
        unsigned __int64 UpdateState_; // 0x933E408
        char pad_3143[0x118];
        unsigned __int64 UploadCaptureResult_; // 0x933E528
        char pad_3144[0x230];
        unsigned __int64 UserAcquisitionSource_; // 0x933E760
        char pad_3145[0x8F8];
        unsigned __int64 UserNewReturningStatus_; // 0x933F060
        char pad_3146[0xA8];
        unsigned __int64 UserReturnStatus_; // 0x933F110
        char pad_3147[0x558];
        unsigned __int64 VRTouchpad_; // 0x933F670
        char pad_3148[0x68];
        unsigned __int64 VRTouchpadMode_; // 0x933F6E0
        char pad_3149[0xA0];
        unsigned __int64 VibrationMotor_; // 0x933F788
        char pad_3150[0x148];
        unsigned __int64 VideoCaptureResult_; // 0x933F8D8
        char pad_3151[0xE0];
        unsigned __int64 VideoCaptureStartedResult_; // 0x933F9C0
        char pad_3152[0x200];
        unsigned __int64 VideoError_; // 0x933FBC8
        char pad_3153[0xB20];
        unsigned __int64 WebStreamClientType_; // 0x93406F0
        char pad_3154[0xA8];
        unsigned __int64 WeldConstraintPreserve_; // 0x93407A0
        char pad_3155[0xA0];
        unsigned __int64 WhenUserFirstPlayed_; // 0x9340848
        char pad_3156[0x150];
        unsigned __int64 WhisperChatPrivacyMode_; // 0x93409A0
        char pad_3157[0x98];
        unsigned __int64 Item_538; // 0x9340A40
        char pad_3158[0x88];
        unsigned __int64 Item_539; // 0x9340AD0
        char pad_3159[0x88];
        unsigned __int64 Item_540; // 0x9340B60
        char pad_3160[0x88];
        unsigned __int64 Item_541; // 0x9340BF0
        char pad_3161[0x88];
        unsigned __int64 Item_542; // 0x9340C80
        char pad_3162[0x88];
        unsigned __int64 Item_543; // 0x9340D10
        char pad_3163[0x88];
        unsigned __int64 Item_544; // 0x9340DA0
        char pad_3164[0x88];
        unsigned __int64 Item_545; // 0x9340E30
        char pad_3165[0x88];
        unsigned __int64 Item_546; // 0x9340EC0
        char pad_3166[0x88];
        unsigned __int64 Item_547; // 0x9340F50
        char pad_3167[0x88];
        unsigned __int64 Item_548; // 0x9340FE0
        char pad_3168[0x88];
        unsigned __int64 Item_549; // 0x9341070
        char pad_3169[0x88];
        unsigned __int64 Item_550; // 0x9341100
        char pad_3170[0x88];
        unsigned __int64 Item_551; // 0x9341190
        char pad_3171[0x88];
        unsigned __int64 Item_552; // 0x9341220
        char pad_3172[0x88];
        unsigned __int64 Item_553; // 0x93412B0
        char pad_3173[0x88];
        unsigned __int64 Item_554; // 0x9341340
        char pad_3174[0x88];
        unsigned __int64 Item_555; // 0x93413D0
        char pad_3175[0x88];
        unsigned __int64 Item_556; // 0x9341460
        char pad_3176[0x88];
        unsigned __int64 Item_557; // 0x93414F0
        char pad_3177[0x88];
        unsigned __int64 Item_558; // 0x9341580
        char pad_3178[0x88];
        unsigned __int64 Item_559; // 0x9341610
        char pad_3179[0x88];
        unsigned __int64 Item_560; // 0x93416A0
        char pad_3180[0x88];
        unsigned __int64 Item_561; // 0x9341730
        char pad_3181[0x88];
        unsigned __int64 Item_562; // 0x93417C0
        char pad_3182[0x88];
        unsigned __int64 Item_563; // 0x9341850
        char pad_3183[0x118];
        unsigned __int64 Item_564; // 0x9341970
        char pad_3184[0x88];
        unsigned __int64 Item_565; // 0x9341A00
        char pad_3185[0x88];
        unsigned __int64 Item_566; // 0x9341A90
        char pad_3186[0x88];
        unsigned __int64 Item_567; // 0x9341B20
        char pad_3187[0x88];
        unsigned __int64 Item_568; // 0x9341BB0
        char pad_3188[0x88];
        unsigned __int64 Item_569; // 0x9341C40
        char pad_3189[0x88];
        unsigned __int64 Item_570; // 0x9341CD0
        char pad_3190[0x88];
        unsigned __int64 Item_571; // 0x9341D60
        char pad_3191[0x88];
        unsigned __int64 Item_572; // 0x9341DF0
        char pad_3192[0x88];
        unsigned __int64 Item_573; // 0x9341E80
        char pad_3193[0x88];
        unsigned __int64 Item_574; // 0x9341F10
        char pad_3194[0x88];
        unsigned __int64 Item_575; // 0x9341FA0
        char pad_3195[0x118];
        unsigned __int64 Item_576; // 0x93420C0
        char pad_3196[0x88];
        unsigned __int64 Item_577; // 0x9342150
        char pad_3197[0x88];
        unsigned __int64 Item_578; // 0x93421E0
        char pad_3198[0xF28];
        unsigned __int64 AdvArrowToolJointCreationMode_; // 0x9343110
        char pad_3199[0xA0];
        unsigned __int64 IkDragCollisionsMode_; // 0x93431B8
        char pad_3200[0x1CC48];
        unsigned __int64 AppLifecycleManagerState_; // 0x935FE08
        char pad_3201[0xE0];
        unsigned __int64 AssetTypeVerification_; // 0x935FEF0
        char pad_3202[0xA0];
        unsigned __int64 AvatarAssetType_; // 0x935FF98
        char pad_3203[0x9D0];
        unsigned __int64 AvatarChatServiceFeature_; // 0x9360970
        char pad_3204[0x2D8];
        unsigned __int64 AvatarGenerationError_; // 0x9360C50
        char pad_3205[0x188];
        unsigned __int64 AvatarItemType_; // 0x9360DE0
        char pad_3206[0x68];
        unsigned __int64 AvatarPromptResult_; // 0x9360E50
        char pad_3207[0x808];
        unsigned __int64 AvatarSettingsJumpMode_; // 0x9361660
        char pad_3208[0x210];
        unsigned __int64 AvatarThumbnailCustomizationType_; // 0x9361878
        char pad_3209[0x1B8];
        unsigned __int64 BreakReason_; // 0x9361A38
        char pad_3210[0xD8];
        unsigned __int64 BundleType_; // 0x9361B18
        char pad_3211[0x110];
        unsigned __int64 CageType_; // 0x9361C30
        char pad_3212[0x68];
        unsigned __int64 CellBlock_; // 0x9361CA0
        char pad_3213[0x110];
        unsigned __int64 CellMaterial_; // 0x9361DB8
        char pad_3214[0x3E8];
        unsigned __int64 CellOrientation_; // 0x93621A8
        char pad_3215[0x1B8];
        unsigned __int64 CommandPermission_; // 0x9362368
        char pad_3216[0x68];
        unsigned __int64 CreateOutfitFailure_; // 0x93623D8
        char pad_3217[0xA0];
        unsigned __int64 DebugBreakModeType_; // 0x9362480
        char pad_3218[0xA8];
        unsigned __int64 DebuggerResumeType_; // 0x9362530
        char pad_3219[0xE0];
        unsigned __int64 DeviceFeatureType_; // 0x9362618
        char pad_3220[0x70];
        unsigned __int64 DeviceSimulatorScalingMode_; // 0x9362690
        char pad_3221[0x3F8];
        unsigned __int64 FacialAgeEstimationResultType_; // 0x9362A90
        char pad_3222[0xA8];
        unsigned __int64 FacialAnimationStreamingState_; // 0x9362B40
        char pad_3223[0x180];
        unsigned __int64 GamepadType_; // 0x9362CC8
        char pad_3224[0x2A0];
        unsigned __int64 HumanoidStatus_; // 0x9362F70
        char pad_3225[0x68];
        unsigned __int64 InitialDockState_; // 0x9362FE0
        char pad_3226[0x1C8];
        unsigned __int64 IntermediateMeshGenerationResult_; // 0x93631B0
        char pad_3227[0x38];
        unsigned __int64 InviteState_; // 0x93631F0
        char pad_3228[0xE0];
        unsigned __int64 Limb_; // 0x93632D8
        char pad_3229[0x348];
        unsigned __int64 OutfitSource_; // 0x9363628
        char pad_3230[0xA0];
        unsigned __int64 OutfitType_; // 0x93636D0
        char pad_3231[0x110];
        unsigned __int64 Permission_; // 0x93637E8
        char pad_3232[0x1B8];
        unsigned __int64 R15PartType_; // 0x93639A8
        char pad_3233[0x3B0];
        unsigned __int64 RibbonTool_; // 0x9363D60
        char pad_3234[0x340];
        unsigned __int64 SaveAvatarThumbnailCustomizationFailure_; // 0x93640A8
        char pad_3235[0x148];
        unsigned __int64 ScriptStoppedReason_; // 0x93641F8
        char pad_3236[0x118];
        unsigned __int64 ScriptVariableScope_; // 0x9364318
        char pad_3237[0xA8];
        unsigned __int64 SecurityCapability_; // 0x93643C8
        char pad_3238[0xB98];
        unsigned __int64 StateObjectFieldType_DEPRECATED_; // 0x9364F68
        char pad_3239[0x5B0];
        unsigned __int64 StudioAction_; // 0x9365520
        char pad_3240[0x230];
        unsigned __int64 StudioCloseMode_; // 0x9365758
        char pad_3241[0xD8];
        unsigned __int64 StudioPlaceUpdateFailureReason_; // 0x9365838
        char pad_3242[0x70];
        unsigned __int64 SystemThemeValue_; // 0x93658B0
        char pad_3243[0x438];
        unsigned __int64 TrackerError_; // 0x9365CF0
        char pad_3244[0x6F8];
        unsigned __int64 TrackerPromptEvent_; // 0x93663F0
        char pad_3245[0x30];
        unsigned __int64 VRDeviceType_; // 0x9366428
        char pad_3246[0x1C0];
        unsigned __int64 WaterCellDirection_; // 0x93665F0
        char pad_3247[0x148];
        unsigned __int64 WaterCellForce_; // 0x9366740
        char pad_3248[0x788];
        unsigned __int64 Item_579; // 0x9366ED0
        char pad_3249[0x88];
        unsigned __int64 Item_580; // 0x9366F60
        char pad_3250[0x88];
        unsigned __int64 Item_581; // 0x9366FF0
        char pad_3251[0x88];
        unsigned __int64 Item_582; // 0x9367080
        char pad_3252[0x88];
        unsigned __int64 Item_583; // 0x9367110
        char pad_3253[0x88];
        unsigned __int64 Item_584; // 0x93671A0
        char pad_3254[0x88];
        unsigned __int64 Item_585; // 0x9367230
        char pad_3255[0x88];
        unsigned __int64 Item_586; // 0x93672C0
        char pad_3256[0x88];
        unsigned __int64 Item_587; // 0x9367350
        char pad_3257[0x88];
        unsigned __int64 Item_588; // 0x93673E0
        char pad_3258[0x88];
        unsigned __int64 Item_589; // 0x9367470
        char pad_3259[0x88];
        unsigned __int64 Item_590; // 0x9367500
        char pad_3260[0x14C8];
        unsigned __int64 AdAvailabilityResult_; // 0x93689D0
        char pad_3261[0x188];
        unsigned __int64 AdEventType_; // 0x9368B60
        char pad_3262[0x1C8];
        unsigned __int64 AdTeleportMethod_; // 0x9368D30
        char pad_3263[0xD8];
        unsigned __int64 AdUIEventType_; // 0x9368E10
        char pad_3264[0x1F8];
        unsigned __int64 AdUIType_; // 0x9369010
        char pad_3265[0x118];
        unsigned __int64 ShowAdResult_; // 0x9369130
        char pad_3266[0x178];
        unsigned __int64 Item_591; // 0x93692B0
        char pad_3267[0x88];
        unsigned __int64 Item_592; // 0x9369340
        char pad_3268[0x2D50];
        unsigned __int64 ActionType_; // 0x936C098
        char pad_3269[0x118];
        unsigned __int64 DeviceForm_; // 0x936C1B8
        char pad_3270[0x118];
        unsigned __int64 EngineFolder_; // 0x936C2D8
        char pad_3271[0xE0];
        unsigned __int64 FilterType_; // 0x936C3C0
        char pad_3272[0x70];
        unsigned __int64 IXPLoadingStatus_; // 0x936C438
        char pad_3273[0x180];
        unsigned __int64 KeywordFilterType_; // 0x936C5C0
        char pad_3274[0xA8];
        unsigned __int64 RaycastFilterType_; // 0x936C670
        char pad_3275[0x1A8];
        unsigned __int64 Item_593; // 0x936C820
        char pad_3276[0x88];
        unsigned __int64 Item_594; // 0x936C8B0
        char pad_3277[0x88];
        unsigned __int64 Item_595; // 0x936C940
        char pad_3278[0xC0];
        unsigned __int64 NetworkQualityReportStore_; // 0x936CA08
        char pad_3279[0x18];
        unsigned __int64 Client_; // 0x936CA28
        char pad_3280[0xC00];
        unsigned __int64 BenefitType_; // 0x936D630
        char pad_3281[0x1FA8];
        unsigned __int64 ScreenProtocolCore_; // 0x936F5E0
        char pad_3282[0x10];
        unsigned __int64 MessageBus_; // 0x936F5F8
        char pad_3283[0x150];
        unsigned __int64 PageMilestoneType_; // 0x936F750
        char pad_3284[0xE0];
        unsigned __int64 PageType_; // 0x936F838
        char pad_3285[0x1D18];
        unsigned __int64 EngineContext; // 0x9371558
        char pad_3286[0x10];
        unsigned __int64 DataModelPatchManager_; // 0x9371570
        char pad_3287[0x37C8];
        unsigned __int64 Item_596; // 0x9374D40
        char pad_3288[0x2F38];
        unsigned __int64 MessageType_; // 0x9377C80
        char pad_3289[0x270];
        unsigned __int64 DomainType_; // 0x9377EF8
        char pad_3290[0x4FE8];
        unsigned __int64 KnownWindow_; // 0x937CEE8
        char pad_3291[0xA18];
        unsigned __int64 PathWaypointAction_; // 0x937D908
        char pad_3292[0xA0];
        unsigned __int64 PinExperienceStatus_; // 0x937D9B0
        char pad_3293[0x200];
        unsigned __int64 SaveFilter_DEPRECATED_; // 0x937DBB8
        char pad_3294[0xA0];
        unsigned __int64 Style_; // 0x937DC60
        char pad_3295[0x68];
        unsigned __int64 TitleBarControlsPosition_; // 0x937DCD0
        char pad_3296[0xA8];
        unsigned __int64 TitleBarMode_; // 0x937DD80
        char pad_3297[0x70];
        unsigned __int64 TweenStatus_; // 0x937DDF8
        char pad_3298[0x68];
        unsigned __int64 Weight_; // 0x937DE68
        char pad_3299[0x1F0];
        unsigned __int64 WindowFullscreenMethod_; // 0x937E060
        char pad_3300[0x118];
        unsigned __int64 WindowState_; // 0x937E180
        char pad_3301[0xC8];
        unsigned __int64 Item_597; // 0x937E250
        char pad_3302[0x88];
        unsigned __int64 Item_598; // 0x937E2E0
        char pad_3303[0x88];
        unsigned __int64 Item_599; // 0x937E370
        char pad_3304[0x3C0];
        unsigned __int64 UICorner; // 0x937E738
        char pad_3305[0xCA8];
        unsigned __int64 ClassDescriptor_852; // 0x937F3E8
        char pad_3306[0x188];
        unsigned __int64 AtomicPoolArena; // 0x937F578
        char pad_3307[0xF88];
        unsigned __int64 EngineContext_2; // 0x9380508
        char pad_3308[0x7770];
        unsigned __int64 _Locimp_2; // 0x9387C80
        char pad_3309[0x2A50];
        unsigned __int64 EncodedDescriptorDatabase; // 0x938A6D8
        char pad_3310[0x68];
        unsigned __int64 GeneratedMessageFactory; // 0x938A748
        char pad_3311[0x2718];
        unsigned __int64 ConstraintAchievePosition; // 0x938CE68
        char pad_3312[0x28];
        unsigned __int64 TextLabel; // 0x938CE98
        char pad_3313[0xC98];
        unsigned __int64 ToastWrapper_; // 0x938DB38
        char pad_3314[0x50];
        unsigned __int64 MilestoneEvent__; // 0x938DB90
        char pad_3315[0x28];
        unsigned __int64 DurationLogger_; // 0x938DBC0
        char pad_3316[0x1860];
        unsigned __int64 ContentSourceType_; // 0x938F428
        char pad_3317[0xE280];
        unsigned __int64 AppStorage; // 0x939D6B0
        unsigned __int64 AppStorage__; // 0x939D6B8
        char pad_3318[0x3F0];
        unsigned __int64 HttpPointsReporter; // 0x939DAB0
        unsigned __int64 HttpPointsReporter_; // 0x939DAB8
        char pad_3319[0x10068];
        unsigned __int64 MemoryProfiling__; // 0x93ADB28
        char pad_3320[0x27B8];
        unsigned __int64 _6A_KPEBD0H__2; // 0x93B02E8
        char pad_3321[0x38];
        unsigned __int64 _6A_K_K__2; // 0x93B0328
        char pad_3322[0x38];
        unsigned __int64 _6AX_K0__2; // 0x93B0368
        char pad_3323[0x40];
        unsigned __int64 string_; // 0x93B03B0
        char pad_3324[0x488];
        unsigned __int64 Item_600; // 0x93B0840
        char pad_3325[0xB8];
        unsigned __int64 Item_601; // 0x93B0900
        char pad_3326[0x88];
        unsigned __int64 Item_602; // 0x93B0990
        char pad_3327[0xA8];
        unsigned __int64 Item_603; // 0x93B0A40
        char pad_3328[0x1F0];
        unsigned __int64 EngineContext_3; // 0x93B0C38
        char pad_3329[0x4C0];
        unsigned __int64 Item_604; // 0x93B1100
        char pad_3330[0xB8];
        unsigned __int64 Item_605; // 0x93B11C0
        char pad_3331[0x2388];
        unsigned __int64 Item_606; // 0x93B3550
        char pad_3332[0x2CA88];
        unsigned __int64 MilestoneEvent___2; // 0x93DFFE0
        char pad_3333[0x60];
        unsigned __int64 MilestoneEvent___3; // 0x93E0048
        char pad_3334[0x38];
        unsigned __int64 MilestoneEvent___4; // 0x93E0088
        char pad_3335[0x1D8];
        unsigned __int64 MilestoneEvent___5; // 0x93E0268
        char pad_3336[0x4C8];
        unsigned __int64 MilestoneEvent___6; // 0x93E0738
        char pad_3337[0x38];
        unsigned __int64 MilestoneEvent___7; // 0x93E0778
        char pad_3338[0x60];
        unsigned __int64 MilestoneEvent___8; // 0x93E07E0
        char pad_3339[0x38];
        unsigned __int64 MilestoneEvent___9; // 0x93E0820
        char pad_3340[0x198];
        unsigned __int64 MilestoneEvent___10; // 0x93E09C0
        char pad_3341[0x700];
        unsigned __int64 ExperimentationProtocolCore__; // 0x93E10C8
        char pad_3342[0x70];
        unsigned __int64 LocalIxpOverridesStub; // 0x93E1140
        char pad_3343[0x808];
        unsigned __int64 Item_607; // 0x93E1950
        char pad_3344[0x148];
        unsigned __int64 Item_608; // 0x93E1AA0
        char pad_3345[0x3E8];
        unsigned __int64 Item_609; // 0x93E1E90
        char pad_3346[0x68];
        unsigned __int64 DataModelChangeType_; // 0x93E1F00
        char pad_3347[0xD58];
        unsigned __int64 CloseReason_; // 0x93E2C60
        char pad_3348[0x310];
        unsigned __int64 GearType_; // 0x93E2F78
        char pad_3349[0x5B0];
        unsigned __int64 MemoryPressure_; // 0x93E3530
        char pad_3350[0x118];
        unsigned __int64 UICaptureMode_; // 0x93E3650
        char pad_3351[0x88];
        unsigned __int64 Item_610; // 0x93E36E0
        char pad_3352[0x1248];
        unsigned __int64 CookieStorage; // 0x93E4930
        char pad_3353[0x18];
        unsigned __int64 LinkingProtocol_; // 0x93E4950
        char pad_3354[0x10];
        unsigned __int64 LoggingProtocolCore_; // 0x93E4968
        char pad_3355[0x10];
        unsigned __int64 ExperienceProtocolCore_; // 0x93E4980
        char pad_3356[0x8];
        unsigned __int64 AuthenticationProtocol; // 0x93E4990
        unsigned __int64 AuthenticationProtocol_; // 0x93E4998
        char pad_3357[0x10];
        unsigned __int64 ExperienceProtocol_; // 0x93E49B0
        char pad_3358[0x3398];
        unsigned __int64 RecommendationActionType_; // 0x93E7D50
        char pad_3359[0x188];
        unsigned __int64 RecommendationDepartureIntent_; // 0x93E7EE0
        char pad_3360[0xA8];
        unsigned __int64 RecommendationImpressionType_; // 0x93E7F90
        char pad_3361[0x70];
        unsigned __int64 RecommendationItemContentType_; // 0x93E8008
        char pad_3362[0xA8];
        unsigned __int64 RecommendationItemVisibility_; // 0x93E80B8
        char pad_3363[0x70];
        unsigned __int64 RecommendationPreferenceTargetType_; // 0x93E8130
        char pad_3364[0xA8];
        unsigned __int64 RecommendationPreferenceType_; // 0x93E81E0
        char pad_3365[0x2288];
        unsigned __int64 PerformanceOverlayMode_; // 0x93EA470
        char pad_3366[0x6B8];
        unsigned __int64 Item_611; // 0x93EAB30
        char pad_3367[0x90];
        unsigned __int64 _01_; // 0x93EABC8
        char pad_3368[0xC0];
        unsigned __int64 ConnectionError_; // 0x93EAC90
        char pad_3369[0x22370];
        unsigned __int64 WindowsUpdateAdapter; // 0x940D008
        unsigned __int64 WindowsUpdateAdapter_; // 0x940D010
        char pad_3370[0x190];
        unsigned __int64 StartupController_; // 0x940D1A8
        char pad_3371[0xA8];
        unsigned __int64 InstanceDeleter__2; // 0x940D258
        char pad_3372[0x938];
        unsigned __int64 MouseMoveEvent___0BA__L_; // 0x940DB98
        char pad_3373[0x228];
        unsigned __int64 MouseButtonEvent___0BA__L_; // 0x940DDC8
        char pad_3374[0x2A8];
        unsigned __int64 PointerActionEvent___0BA__L_; // 0x940E078
        char pad_3375[0x2C8];
        unsigned __int64 TouchEvent___0BA__L_; // 0x940E348
        char pad_3376[0x1A8];
        unsigned __int64 KeyEvent___0BA__L_; // 0x940E4F8
        char pad_3377[0xE8];
        unsigned __int64 _07_; // 0x940E5E8
        char pad_3378[0xE8];
        unsigned __int64 _07__2; // 0x940E6D8
        char pad_3379[0x88];
        unsigned __int64 _03_; // 0x940E768
        char pad_3380[0x6A0];
        unsigned __int64 MilestoneEvent___11; // 0x940EE10
        char pad_3381[0x480];
        unsigned __int64 SDLGameController; // 0x940F298
        unsigned __int64 _Ref_count_obj2_SDLGameController_; // 0x940F2A0
        char pad_3382[0x3C98];
        unsigned __int64 MouseMoveEvent___0BA__L__2; // 0x9412F40
        char pad_3383[0x228];
        unsigned __int64 MouseButtonEvent___0BA__L__2; // 0x9413170
        char pad_3384[0x2A8];
        unsigned __int64 PointerActionEvent___0BA__L__2; // 0x9413420
        char pad_3385[0x2C8];
        unsigned __int64 TouchEvent___0BA__L__2; // 0x94136F0
        char pad_3386[0x1A8];
        unsigned __int64 KeyEvent___0BA__L__2; // 0x94138A0
        char pad_3387[0xE8];
        unsigned __int64 _07__3; // 0x9413990
        char pad_3388[0xE8];
        unsigned __int64 _07__4; // 0x9413A80
        char pad_3389[0x88];
        unsigned __int64 _03__2; // 0x9413B10
        char pad_3390[0x4580];
        unsigned __int64 scoped_connection__; // 0x9418098
        char pad_3391[0xC0];
        unsigned __int64 Item_612; // 0x9418160
        char pad_3392[0x140];
        unsigned __int64 SystemDialogHandler; // 0x94182A8
        char pad_3393[0x2B0];
        unsigned __int64 PrefetchDownloadStatus_; // 0x9418560
        char pad_3394[0x11DE8];
        unsigned __int64 GameDownloadPhase_; // 0x942A350
        char pad_3395[0xA8];
        unsigned __int64 GameDownloadResult_; // 0x942A400
        char pad_3396[0x1F8];
        unsigned __int64 GameDownloadStartResult_; // 0x942A600
        char pad_3397[0x178];
        unsigned __int64 Item_613; // 0x942A780
        char pad_3398[0x88];
        unsigned __int64 Item_614; // 0x942A810
        char pad_3399[0x3D8];
        unsigned __int64 MilestoneEvent___12; // 0x942ABF0
        char pad_3400[0x22AE0];
        unsigned __int64 Win32DesignFoundationsImpl; // 0x944D6D8
        unsigned __int64 Win32DesignFoundationsImpl_; // 0x944D6E0
        char pad_3401[0x10];
        unsigned __int64 LinkingProtocolCore_; // 0x944D6F8
        char pad_3402[0x3E0];
        unsigned __int64 SessionizedEventIngest; // 0x944DAE0
        unsigned __int64 SessionizedEventIngest_; // 0x944DAE8
        char pad_3403[0x20];
        unsigned __int64 SessionManager; // 0x944DB10
        unsigned __int64 SessionManager_; // 0x944DB18
        char pad_3404[0x440];
        unsigned __int64 ControlPath_; // 0x944DF60
        char pad_3405[0xA8];
        unsigned __int64 VoiceClientLeaveReasons_; // 0x944E010
        char pad_3406[0x1F8];
        unsigned __int64 VoiceRccReconnectReason_; // 0x944E210
        char pad_3407[0x138];
        unsigned __int64 Item_615; // 0x944E350
        char pad_3408[0x88];
        unsigned __int64 Item_616; // 0x944E3E0
        char pad_3409[0x88];
        unsigned __int64 Item_617; // 0x944E470
        char pad_3410[0x588];
        unsigned __int64 ThreadsafePool_; // 0x944EA00
        char pad_3411[0x1990];
        unsigned __int64 ToastNotificationsProtocolCore_; // 0x9450398
        char pad_3412[0xA60];
        unsigned __int64 CallProtocolCore_; // 0x9450E00
        char pad_3413[0xBF8];
        unsigned __int64 VirtualInputMode_; // 0x9451A00
        char pad_3414[0x9E0];
        unsigned __int64 ConnectivityProtocol; // 0x94523E8
        unsigned __int64 ConnectivityProtocol_; // 0x94523F0
        char pad_3415[0x2C8];
        unsigned __int64 FilterResult_; // 0x94526C0
        char pad_3416[0x2E0];
        unsigned __int64 ExternalContentSharingProtocol_; // 0x94529A8
        char pad_3417[0xE0];
        unsigned __int64 PermissionsProtocol_; // 0x9452A90
    }; // sizeof = 0x9452A98

}
