#include QMK_KEYBOARD_H

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT(
        KC_ESC, KC_TILDE, KC_1, KC_2, KC_3, KC_4, KC_5, KC_F5, 
        KC_F12, KC_6, KC_7, KC_8, KC_9, KC_0, KC_TILDE, KC_DEL,

        KC_TAB, KC_TAB, KC_Q, KC_W, KC_E, KC_R, KC_T, KC_LEFT_PAREN, 
        KC_RIGHT_PAREN, KC_Y, KC_U, KC_I, KC_O, KC_P, KC_MINUS, KC_PLUS, 

        KC_CAPS, KC_CAPS, KC_A, KC_S, KC_D, KC_F, KC_G, KC_LEFT_CURLY_BRACE, 
        KC_RIGHT_CURLY_BRACE, KC_H, KC_J, KC_K, KC_L, KC_SEMICOLON, KC_QUOTE, KC_ENTER, 

        KC_LSFT, KC_LSFT, KC_Z, KC_X, KC_C, KC_V, KC_B, KC_LEFT_BRACKET, 
        KC_RIGHT_BRACKET, KC_N, KC_M, KC_COMMA, KC_DOT, RSFT_T(KC_SLASH), RSFT_T(KC_UP), KC_RSFT, 

        KC_LCTL, KC_LOPT, KC_LCMD, KC_SPACE, KC_SPACE, 
        KC_SPACE, KC_SPACE, KC_LEFT, KC_DOWN, KC_RIGHT, 

        KC_SPACE, KC_ENTER, KC_SPACE, 
        KC_SPACE, KC_SPACE, KC_SPACE, 

        KC_SPACE, KC_SPACE, 
        KC_ENTER, KC_SPACE
    ),
};


void keyboard_post_init_user(void) {
    debug_enable=true;
    debug_matrix=true;
}
