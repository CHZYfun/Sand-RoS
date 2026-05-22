// ============================================================
// Image: Hologryph.Sand.PlayerInput.dll
// ============================================================

// Namespace: <global>
struct MonoScriptData
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    Byte[][] FilePathsData; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Byte[][] TypesData; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    int32_t TotalTypes; // 0x0020
    uint8_t pad_0021[0x3]; // 0x0021
    int32_t TotalFiles; // 0x0024
    uint8_t pad_0025[0x3]; // 0x0025
    bool IsEditorOnly; // 0x0028
};

// Namespace: <global>
class UnitySourceGeneratedAssemblyMonoScriptTypes_v1
{
public:

    // Methods
    static MonoScriptData Get();  // RVA: 0x3A85730
    void .ctor();  // RVA: 0x82C3F0
};

namespace RewiredConsts
{

    // Namespace: RewiredConsts
    class Action
    {
    public:
        // Static fields
        // static int32_t UI_CONFIRM;
        // static int32_t UI_BACK;
        // static int32_t UI_LEFT;
        // static int32_t UI_RIGHT;
        // static int32_t UI_UP;
        // static int32_t UI_DOWN;
        // static int32_t UI_TAB_LEFT;
        // static int32_t UI_TAB_RIGHT;
        // static int32_t UI_OPTIONS;
        // static int32_t UI_BUG_REPORT;
        // static int32_t UI_INVENTORY_FILTER;
        // static int32_t UI_OPTION_RESET;
        // static int32_t UI_SHOW_TUTORIAL;
        // static int32_t UI_DISCARD;
        // static int32_t UI_PAUSE_MENU;
        // static int32_t UI_TIERS_LEFT;
        // static int32_t UI_TIERS_RIGHT;
        // static int32_t UI_SHOW_NODE_PATH;
        // static int32_t UI_START_EXPEDITION;
        // static int32_t UI_OPEN_BLUEPRINTS;
        // static int32_t UI_MOVE_LEFT;
        // static int32_t UI_MOVE_RIGHT;
        // static int32_t UI_MOVE_UP;
        // static int32_t UI_MOVE_DOWN;
        // static int32_t UI_JUMP_SECTION_RIGHT;
        // static int32_t UI_JUMP_SECTION_LEFT;
        // static int32_t UI_JUMP_SECTION_UP;
        // static int32_t UI_JUMP_SECTION_DOWN;
        // static int32_t UI_TRANSFER;
        // static int32_t UI_SPLIT_TRANSFER;
        // static int32_t UI_MOVE_VERTICAL;
        // static int32_t UI_SAVE;
        // static int32_t UI_RUNDOMIZE;
        // static int32_t UI_FRIENDS_WIDGET;
        // static int32_t UI_DELETE_CHARACTER0;
        // static int32_t UI_TRADE;
        // static int32_t INVENTORY_OPEN;
        // static int32_t INVENTORY_EQUIP;
        // static int32_t INVENTORY_DROP;
        // static int32_t INVENTORY_SPLIT;
        // static int32_t INVENTORY_MOVE;
        // static int32_t INVENTORY_CHANGE_WHEEL;
        // static int32_t INVENTORY_APPLY;
        // static int32_t INVENTORY_QUICK_TAKE;
        // static int32_t INVENTORY_CANCEL;
        // static int32_t INVENTORY_SPLIT_MORE;
        // static int32_t INVENTORY_SPLIT_LESS;
        // static int32_t INVENTORY_SELECT_SLOT;
        // static int32_t INVENTORY_PUT_IN_BACKPACK;
        // static int32_t INVENTORY_SCROLL_UP;
        // static int32_t INVENTORY_SCROLL_DOWN;
        // static int32_t INVENTORY_MAP;
        // static int32_t INVENTORY_MULTITOOL;
        // static int32_t INVENTORY_FLASHLIGHT;
        // static int32_t INVENTORY_LEFT_HORIZONTAL;
        // static int32_t INVENTORY_LEFT_VERTICAL;
        // static int32_t INVENTORY_WHEEL_FOCUS_LEFT;
        // static int32_t INVENTORY_WHEEL_FOCUS_RIGHT;
        // static int32_t INVENTORY_CLOSE;
        // static int32_t INVENTORY_TOGGLE_WHEEL;
        // static int32_t INVENTORY_AMMO_UP;
        // static int32_t INVENTORY_AMMO_DOWN;
        // static int32_t WALKER_FORWARD;
        // static int32_t WALKER_BACKWARD;
        // static int32_t WALKER_STRAFE_LEFT;
        // static int32_t WALKER_STRAFE_RIGHT;
        // static int32_t WALKER_TURN_LEFT;
        // static int32_t WALKER_TURN_RIGHT;
        // static int32_t WALKER_STOP;
        // static int32_t WALKER_HORN;
        // static int32_t TOGGLE_FLASHLIGHT;
        // static int32_t JUMP;
        // static int32_t CROUCH;
        // static int32_t SPRINT;
        // static int32_t ITEM_USE;
        // static int32_t ITEM_DROP;
        // static int32_t AIM;
        // static int32_t SCOPE;
        // static int32_t SHOOT;
        // static int32_t RELOAD;
        // static int32_t MOVEMENT_HORIZONTAL;
        // static int32_t MOVEMENT_VERTICAL;
        // static int32_t LOOK_HORIZONTAL;
        // static int32_t LOOK_VERTICAL;
        // static int32_t QUICK_WEAPON_SLOT1;
        // static int32_t QUICK_WEAPON_SLOT2;
        // static int32_t WEAPON_CHANGE_FIRST;
        // static int32_t CANCEL_ITEM_USE;
        // static int32_t GAMEPAD_QUICK_WEAPON_EQUIP;
        // static int32_t RESPAWN;
        // static int32_t ACCEPT;
        // static int32_t CANCEL;
        // static int32_t SELECT;
        // static int32_t DELETE;
        // static int32_t LAYER_UP;
        // static int32_t LAYER_DOWN;
        // static int32_t ROTATE_CLOCKWISE;
        // static int32_t ROTATE_COUNTERCLOCKWISE;
        // static int32_t MOVE_CAMERA_VERTICAL;
        // static int32_t MOVE_CAMERA_HORIZONTAL;
        // static int32_t NEXT;
        // static int32_t PREV;
        // static int32_t ROTATE_PART_CLOCKWISE;
        // static int32_t ROTATE_PART_COUNTERCLOCKWISE;
        // static int32_t DEBUG1;
        // static int32_t DEBUG2;
        // static int32_t DEBUG3;
        // static int32_t DEBUG4;
        // static int32_t ZOOM_IN;
        // static int32_t SHOW_PARTS_BROWSER;
        // static int32_t HIDE_PARTS_BROWSER;
        // static int32_t DUPLICATE;
        // static int32_t ZOOM_OUT;
        // static int32_t UNDO;
        // static int32_t REDO;
        // static int32_t CTRL;
        // static int32_t SHIFT;
        // static int32_t MOUSE_DRAG;
        // static int32_t TOGGLE_EDIT_STATE;
        // static int32_t MIRROR;
        // static int32_t TOGGLE_UPPER_LAYERS;
        // static int32_t BACK;
        // static int32_t CHANGE_NAME;
        // static int32_t SAVE_AND_EXIT;
        // static int32_t FOCUS_WARNINGS;
        // static int32_t PARTS_BROWSER_UP;
        // static int32_t PARTS_BROWSER_DOWN;
        // static int32_t FREE_CAMERA_MOVEMENT_VERTICAL;
        // static int32_t FREE_CAMERA_MOVEMENT_HEIGHT;
        // static int32_t FREE_CAMERA_LOOK_HORIZONTAL;
        // static int32_t FREE_CAMERA_LOOK_VERTICAL;
        // static int32_t FREE_CAMERA_MOVEMENT_HORIZONTAL;
        // static int32_t FREE_CAMERA_EXIT;
        // static int32_t FREE_CAMERA_MOVE_FAST;
        // static int32_t FREE_CAMERA_CANCEL_FOCUS;
        // static int32_t FREE_CAMERA_ALIGN;
        // static int32_t FREE_CAMERA_DECREASE_FOV;
        // static int32_t FREE_CAMERA_INCREASE_FOV;
        // static int32_t FREE_CAMERA_STEP_ROTATE_LEFT;
        // static int32_t FREE_CAMERA_STEP_ROTATE_RIGHT;
        // static int32_t VOICE_CHAT;
        // static int32_t POSITIONAL_VOICE_CHAT;
    
    };

    // Namespace: RewiredConsts
    class Category
    {
    public:
        // Static fields
        // static int32_t Default;
        // static int32_t WalkerEditor;
        // static int32_t WalkerMovement;
    
    };

} // namespace RewiredConsts

// Namespace: <global>
class Joystick
{
public:
    // Static fields
    // static int32_t Default;
    // static int32_t Xbox;
    // static int32_t PS5;

};

// Namespace: <global>
class Keyboard
{
public:
    // Static fields
    // static int32_t Default;

};

// Namespace: <global>
class Mouse
{
public:
    // Static fields
    // static int32_t Default;

};

// Namespace: <global>
class CustomController
{
public:
    // Static fields
    // static int32_t Default;

};

namespace RewiredConsts
{

    // Namespace: RewiredConsts
    class Layout
    {
    public:
    };

    // Namespace: RewiredConsts
    class Player
    {
    public:
        // Static fields
        // static int32_t System;
        // static int32_t Player0;
    
    };

    // Namespace: RewiredConsts
    class CustomController
    {
    public:
    };

    // Namespace: RewiredConsts
    class LayoutManagerRuleSet
    {
    public:
    };

    // Namespace: RewiredConsts
    class MapEnablerRuleSet
    {
    public:
        // Static fields
        // static int32_t RuleSet0;
    
    };

} // namespace RewiredConsts

namespace Hologryph.Sand.PlayerInput
{

    // Namespace: Hologryph.Sand.PlayerInput
    class RewiredActionsDropdown : public PropertyAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x897E20
    };

} // namespace Hologryph.Sand.PlayerInput

// Namespace: <global>
class <GetAllActionsInClass>d__1
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    ValueDropdownItem* <>2__current; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    int32_t <>l__initialThreadId; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    Type* type; // 0x0028
    uint8_t pad_0029[0x7]; // 0x0029
    Type* <>3__type; // 0x0030
    uint8_t pad_0031[0x7]; // 0x0031
    FieldInfo[][] <>7__wrap1; // 0x0038
    uint8_t pad_0039[0x7]; // 0x0039
    int32_t <>7__wrap2; // 0x0040
    uint8_t pad_0041[0x7]; // 0x0041
    Type[][] <>7__wrap3; // 0x0048
    uint8_t pad_0049[0x7]; // 0x0049
    System.Collections.Generic.IEnumerator<Hologryph.Sand.PlayerInput.ValueDropdownItem> <>7__wrap4; // 0x0050

    // Methods
    void .ctor(int32_t <>1__state);  // RVA: 0x830B70
    void System.IDisposable.Dispose();  // RVA: 0x3A85620
    bool MoveNext();  // RVA: 0x3A84DF0
    void <>m__Finally1();  // RVA: 0x3A85660
    ValueDropdownItem* System.Collections.Generic.IEnumerator<Hologryph.Sand.PlayerInput.ValueDropdownItem>.get_Current();  // RVA: 0x8278C0
    void System.Collections.IEnumerator.Reset();  // RVA: 0x3A855E0
    Il2CppObject* System.Collections.IEnumerator.get_Current();  // RVA: 0x8278C0
    System.Collections.Generic.IEnumerator<Hologryph.Sand.PlayerInput.ValueDropdownItem> System.Collections.Generic.IEnumerable<Hologryph.Sand.PlayerInput.ValueDropdownItem>.GetEnumerator();  // RVA: 0x3A85540
    IEnumerator* System.Collections.IEnumerable.GetEnumerator();  // RVA: 0x3A85540
};

namespace Hologryph.Sand.PlayerInput
{

    // Namespace: Hologryph.Sand.PlayerInput
    class RewiredExtensions
    {
    public:
    
        // Methods
        static System.Collections.Generic.IEnumerable<Hologryph.Sand.PlayerInput.ValueDropdownItem> GetAllActions();  // RVA: 0x3A84D90
        static System.Collections.Generic.IEnumerable<Hologryph.Sand.PlayerInput.ValueDropdownItem> GetAllActionsInClass(Type* type);  // RVA: 0x3A84D10
    };

    // Namespace: Hologryph.Sand.PlayerInput
    class ValueDropdownItem
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* <Path>k__BackingField; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        Il2CppString* <Id>k__BackingField; // 0x0018
    
        // Methods
        Il2CppString* get_Path();  // RVA: 0x82EFD0
        void set_Path(Il2CppString* value);  // RVA: 0x82EFE0
        Il2CppString* get_Id();  // RVA: 0x8278C0
        void set_Id(Il2CppString* value);  // RVA: 0x829B80
        void .ctor(Il2CppString* path, Il2CppString* id);  // RVA: 0x84F710
    };

} // namespace Hologryph.Sand.PlayerInput

// Namespace: <global>
struct __StaticArrayInitTypeSize=188
{
public:
};

// Namespace: <global>
struct __StaticArrayInitTypeSize=505
{
public:
};

// Namespace: <global>
class <PrivateImplementationDetails>
{
public:
    // Static fields
    // static __StaticArrayInitTypeSize=505 70BE466B0EDA99E38629E31164021C12616B9601D6F89B2C432290F711CE5815;
    // static __StaticArrayInitTypeSize=188 9DFB69A310A368F41F63C83E71749923D36D2673F1DBE8659A99AB68EAF935D3;

};

