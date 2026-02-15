
const uint8_t PROGMEM ledmap[][RGB_MATRIX_LED_COUNT][3] = {
    // 47 LEDs: Row 0 (0-11), Row 1 (12-23), Row 2 (24-35), Row 3 (36-46)
    // MIT layout: row 3 has 11 LEDs (2u spacebar = 1 LED)
    [_COLEMAK] = {
        // Row 0: ESC  Q  W  F  P  G  J  L  U  Y  :  BSPC
        {HSV_YELLOW}, {HSV_CORAL}, {HSV_CORAL}, {HSV_CORAL}, {HSV_CORAL}, {HSV_CORAL},
        {HSV_CORAL}, {HSV_CORAL}, {HSV_CORAL}, {HSV_CORAL}, {HSV_BLUE}, {HSV_YELLOW},
        // Row 1: LCTL  A  R  MOUSE_S  TXT_T  D  H  N  E  I  O  '
        {HSV_BLUE}, {HSV_CORAL}, {HSV_CORAL}, {HSV_BLUE}, {HSV_BLUE}, {HSV_CORAL},
        {HSV_CORAL}, {HSV_BLUE}, {HSV_BLUE}, {HSV_BLUE}, {HSV_CORAL}, {HSV_BLUE},
        // Row 2: LSFT  Z  X  C  V  B  K  M  ,  .  /  ENTER
        {HSV_BLUE}, {HSV_CORAL}, {HSV_CORAL}, {HSV_CORAL}, {HSV_CORAL}, {HSV_CORAL},
        {HSV_CORAL}, {HSV_CORAL}, {HSV_BLUE}, {HSV_BLUE}, {HSV_BLUE}, {HSV_BLUE},
        // Row 3 (11 LEDs): LGUI LCTL LALT APP LOWER SPC RAISE LEFT DOWN UP RIGHT
        {HSV_BLUE}, {HSV_BLUE}, {HSV_BLUE}, {HSV_BLUE}, {HSV_BLUE},
        {HSV_BLUE}, {HSV_BLUE}, {HSV_BLUE}, {HSV_BLUE}, {HSV_BLUE}, {HSV_BLUE},
    },
    [_NUMPAD] = {
        // Row 0: _  7  8  9  +  *  @  &  [  ]  =  _
        {HSV_BLACK}, {HSV_TEAL}, {HSV_TEAL}, {HSV_TEAL}, {HSV_CORAL}, {HSV_CORAL},
        {HSV_CORAL}, {HSV_CORAL}, {HSV_CORAL}, {HSV_CORAL}, {HSV_CORAL}, {HSV_BLACK},
        // Row 1: _  4  5  6  -  (  $  #  (  )  ~  ;
        {HSV_BLACK}, {HSV_TEAL}, {HSV_TEAL}, {HSV_TEAL}, {HSV_CORAL}, {HSV_CORAL},
        {HSV_CORAL}, {HSV_CORAL}, {HSV_CORAL}, {HSV_CORAL}, {HSV_CORAL}, {HSV_CORAL},
        // Row 2: _  1  2  3  0  calc  ^  _  `  \  %  _
        {HSV_BLACK}, {HSV_TEAL}, {HSV_TEAL}, {HSV_TEAL}, {HSV_CORAL}, {HSV_ORANGE},
        {HSV_CORAL}, {HSV_CORAL}, {HSV_CORAL}, {HSV_CORAL}, {HSV_CORAL}, {HSV_BLACK},
        // Row 3 (11 LEDs): transparent
        {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK},
        {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK},
    },
    [_TXT_NAV] = {
        // Row 0: nav keys on right side
        {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK},
        {HSV_GOLD}, {HSV_PINK}, {HSV_GOLD}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK},
        // Row 1: pgup, shift-tab, up, tab
        {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK},
        {HSV_CORAL}, {HSV_CORAL}, {HSV_BLUE}, {HSV_CORAL}, {HSV_BLACK}, {HSV_BLACK},
        // Row 2: pgdn, left, down, right
        {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK},
        {HSV_CORAL}, {HSV_BLUE}, {HSV_BLUE}, {HSV_BLUE}, {HSV_BLACK}, {HSV_BLACK},
        // Row 3 (11 LEDs)
        {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK},
        {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK},
    },
    [_MOUSE] = {
        // Row 0: scroll wheels and btn3
        {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK},
        {HSV_ORANGE}, {HSV_PINK}, {HSV_ORANGE}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK},
        // Row 1: wheel up/down, mouse buttons, cursor
        {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK},
        {HSV_ORANGE}, {HSV_PINK}, {HSV_PINK}, {HSV_ORANGE}, {HSV_BLACK}, {HSV_BLACK},
        // Row 2: btn2, btn1, mouse cursor
        {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK},
        {HSV_ORANGE}, {HSV_PINK}, {HSV_PINK}, {HSV_PINK}, {HSV_BLACK}, {HSV_BLACK},
        // Row 3 (11 LEDs)
        {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK},
        {HSV_BLACK}, {HSV_BLACK}, {HSV_PURPLE}, {HSV_GOLD}, {HSV_BLACK}, {HSV_GOLD},
    },
    [_APP] = {
        // Row 0: alt-7/8/9/0, vol, tabs
        {HSV_BLACK}, {HSV_ORANGE}, {HSV_ORANGE}, {HSV_ORANGE}, {HSV_CORAL}, {HSV_BLACK},
        {HSV_CORAL}, {HSV_CORAL}, {HSV_GREEN}, {HSV_CORAL}, {HSV_BLACK}, {HSV_BLACK},
        // Row 1: alt-4/5/6, vol, close tab
        {HSV_BLACK}, {HSV_ORANGE}, {HSV_ORANGE}, {HSV_ORANGE}, {HSV_BLACK}, {HSV_BLACK},
        {HSV_CORAL}, {HSV_BLACK}, {HSV_GREEN}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK},
        // Row 2: alt-1/2/3
        {HSV_BLACK}, {HSV_ORANGE}, {HSV_ORANGE}, {HSV_ORANGE}, {HSV_BLACK}, {HSV_BLACK},
        {HSV_BLACK}, {HSV_BLACK}, {HSV_ORANGE}, {HSV_ORANGE}, {HSV_BLACK}, {HSV_BLACK},
        // Row 3 (11 LEDs)
        {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK},
        {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_AZURE},
    },
    [_FUNC] = {
        // Row 0: F7-F10
        {HSV_BLACK}, {HSV_GREEN}, {HSV_GREEN}, {HSV_GREEN}, {HSV_GREEN}, {HSV_BLACK},
        {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK},
        // Row 1: F4-F6, F11
        {HSV_BLACK}, {HSV_GREEN}, {HSV_GREEN}, {HSV_GREEN}, {HSV_GREEN}, {HSV_BLACK},
        {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK},
        // Row 2: F1-F3, F12
        {HSV_BLACK}, {HSV_GREEN}, {HSV_GREEN}, {HSV_GREEN}, {HSV_GREEN}, {HSV_BLACK},
        {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK},
        // Row 3 (11 LEDs)
        {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK},
        {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK},
    },
    [_KEYB] = {
        // Row 0
        {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK},
        {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK},
        // Row 1: brightness up
        {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK},
        {HSV_GOLD}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK},
        // Row 2: brightness down
        {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK},
        {HSV_GOLD}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK},
        // Row 3 (11 LEDs)
        {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK},
        {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK}, {HSV_BLACK},
    }
};


void set_layer_color(int layer) {
    for (int i = 0; i < RGB_MATRIX_LED_COUNT; i++) {
        HSV hsv = {
            .h = pgm_read_byte(&ledmap[layer][i][0]),
            .s = pgm_read_byte(&ledmap[layer][i][1]),
            .v = pgm_read_byte(&ledmap[layer][i][2]),
        };
        if (!hsv.h && !hsv.s && !hsv.v) {
            rgb_matrix_set_color( i, 0, 0, 0 );
        } else {
            RGB rgb = hsv_to_rgb( hsv );
            float f = (float)rgb_matrix_config.hsv.v / UINT8_MAX;
            rgb_matrix_set_color( i, f * rgb.r, f * rgb.g, f * rgb.b );
        }
    }
}

bool rgb_matrix_indicators_user(void) {
    if (rawhid_state.rgb_control) {
        return false;
    }
    if (keyboard_config.disable_layer_led) { return false; }
    switch (biton32(layer_state)) {
        case _COLEMAK:
            set_layer_color(_COLEMAK);
            break;
        case _NUMPAD:
            set_layer_color(_NUMPAD);
            break;
        case _TXT_NAV:
            set_layer_color(_TXT_NAV);
            break;
        case _MOUSE:
            set_layer_color(_MOUSE);
            break;
        case _APP:
            set_layer_color(_APP);
            break;
        case _FUNC:
            set_layer_color(_FUNC);
            break;
        case _KEYB:
            set_layer_color(_KEYB);
            break;
        default:
            break;
    }
    return true;
}
