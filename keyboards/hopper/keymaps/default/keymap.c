#include QMK_KEYBOARD_H
#include "keymap_swedish.h"

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
	 /*
	  * ┌───┬───┬───┬───┬───┬───┐	   ┌───┬───┬───┬───┬───┬───┐
	  * │Tab│ Q │ W │ E │ R │ T │	   │ Y │ U │ I │ O │ P │ [ │
	  * ├───┼───┼───┼───┼───┼───┤	   ├───┼───┼───┼───┼───┼───┤
	  * │Ctl│ A │ S │ D │ F │ G │	   │ H │ J │ K │ L │ ; │ ' │
	  * ├───┼───┼───┼───┼───┼───┤	   ├───┼───┼───┼───┼───┼───┤
	  *	    │ Z │ X │ C │ V │ B │	   │ N │ M │ , │ . │ / │
	  *	    ┴───┴───┴───┴───┴───┘	   └───┴───┴───┴───┴───┴
	  *			   ┌───┐				   ┌────┐
	  *			   │GUI├───┐		   ┌───┤RAlt│
	  *			   └───┤Del├────┐   ┌───┤Ent├────┘
	  *				   └───┤LAlt│  │Bsp ───┘
	  *					   └───┘   └───┘
	  */
	[0] = LAYOUT_split_3x6_3(
    //,-----------------------------------------------------.                    ,-----------------------------------------------------.
        KC_TAB,  KC_Q,         KC_W,       KC_E,       KC_R,           KC_T,			KC_Y,       KC_U,         KC_I,            KC_O,           KC_P,          KC_LBRC,
    //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
        KC_LCTL, KC_A,         LT(2,KC_S), LT(6,KC_D), LT(3,KC_F),     KC_G,			KC_H,       LT(4,KC_J),   KC_K,            KC_L,           KC_SCLN,       KC_QUOT,
    //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
                 LCTL_T(KC_Z), LT(5,KC_X), KC_C,       KC_V,           KC_B,			LT(8,KC_N), KC_M,         LALT_T(KC_COMM), LCTL_T(KC_DOT), LT(9,KC_SLSH),
    //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
                                           KC_LGUI,    LSFT_T(KC_DEL), LALT_T(KC_SPC),			KC_BSPC,    LT(7,KC_SPC), LT(10,KC_NO)
                                        //`--------------------------'  `--------------------------'
	),
// ColemakDH
	[1] = LAYOUT_split_3x6_3(
		_______, _______, _______,    KC_F,       KC_P,       KC_B,			KC_J,    KC_L,       KC_U,            KC_Y,           KC_SCLN,       KC_LBRC,
		_______, _______, LT(2,KC_R), LT(6,KC_S), LT(3,KC_T), KC_G,			KC_M,    LT(4,KC_N), KC_E,            KC_I,           KC_O,          KC_QUOT,
		         _______, _______,    KC_C,       KC_D,       KC_V,			KC_K,    KC_H,       LALT_T(KC_COMM), LCTL_T(KC_DOT), LT(9,KC_SLSH),
		                              _______,    _______,    _______,			_______, _______,    _______
	),
//navigate
	[2] = LAYOUT_split_3x6_3(
		_______, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,			KC_PGUP, KC_HOME, KC_UP,   KC_END,  XXXXXXX, XXXXXXX,
		_______, MS_BTN2, XXXXXXX, MS_BTN1, XXXXXXX, XXXXXXX,			KC_PGDN, KC_LEFT, KC_DOWN, KC_RGHT, XXXXXXX, XXXXXXX,
		         XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,			XXXXXXX, KC_INS,  KC_WBAK, XXXXXXX, KC_WFWD,
		                           XXXXXXX, _______, _______,			_______, _______, _______
	),
// Symbols
	[3] = LAYOUT_split_3x6_3(
		XXXXXXX, XXXXXXX,       XXXXXXX,      XXXXXXX,    XXXXXXX, XXXXXXX,			KC_TILD, KC_UNDS, RALT(KC_BSLS), KC_NUHS,    KC_GRV,       LSFT(KC_RBRC),
		XXXXXXX, LSFT(KC_RBRC), LSFT(KC_EQL), LSFT(KC_6), XXXXXXX, KC_G,			KC_HASH, KC_EXLM, LSFT(KC_MINS), LSFT(KC_2), RALT(KC_4),   XXXXXXX,
		         XXXXXXX,       XXXXXXX,      XXXXXXX,    XXXXXXX, XXXXXXX,			XXXXXXX, KC_MINS, KC_SLSH,       KC_INT1,    LSFT(KC_EQL),
		                                      UG_PREV,    XXXXXXX, XXXXXXX,			XXXXXXX, XXXXXXX, UG_NEXT
	),
//Code
	[4] = LAYOUT_split_3x6_3(
		_______, LSFT(KC_MINS), LSFT(KC_DOT), KC_NUBS,    LSFT(KC_NUBS), RALT(KC_2),			_______, _______, LSFT(KC_7), RALT(KC_MINS), _______,    XXXXXXX,
		_______, RALT(KC_7),    RALT(KC_0),   LSFT(KC_8), LSFT(KC_9),    LSFT(KC_COMM),			KC_LSFT, XXXXXXX, LSFT(KC_0), KC_MINS,       LSFT(KC_5), XXXXXXX,
		         _______,       KC_EXLM,      RALT(KC_8), RALT(KC_9),    QK_GESC,			_______, _______, _______,    KC_SLSH,       _______,
		                                      KC_VOLD,    XXXXXXX,       XXXXXXX,			XXXXXXX, XXXXXXX, KC_VOLU
	),
// F-layer
	[5] = LAYOUT_split_3x6_3(
		XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,			XXXXXXX, KC_F7,   KC_F8,   KC_F9, KC_F10, XXXXXXX,
		XXXXXXX, KC_TAB,  XXXXXXX, KC_LCTL, XXXXXXX, XXXXXXX,			XXXXXXX, KC_F4,   KC_F5,   KC_F6, KC_F11, XXXXXXX,
		         XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,			XXXXXXX, KC_F1,   KC_F2,   KC_F3, KC_F12,
		                           KC_LALT, XXXXXXX, XXXXXXX,			XXXXXXX, XXXXXXX, XXXXXXX
	),
//Numpad
	[6] = LAYOUT_split_3x6_3(
		XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,			KC_PPLS,    KC_7, KC_8,    KC_9, KC_PAST, XXXXXXX,
		XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,			KC_PMNS,    KC_4, KC_5,    KC_6, KC_PSLS, XXXXXXX,
		         XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,			LSFT(KC_0), KC_1, KC_2,    KC_3, KC_PERC,
		                           XXXXXXX, XXXXXXX, KC_BSPC,			KC_DOT,     KC_0, KC_COMM
	),
//System
	[7] = LAYOUT_split_3x6_3(
		_______, KC_TAB,  KC_ESC,  XXXXXXX, XXXXXXX, DF(1),			XXXXXXX, XXXXXXX, KC_F5,   XXXXXXX, XXXXXXX, KC_ESC,
		XXXXXXX, XXXXXXX, XXXXXXX, KC_SLSH, KC_ENT,  LCTL(KC_C),			XXXXXXX, KC_LGUI, KC_PSCR, _______, KC_ENT,  XXXXXXX,
		         XXXXXXX, XXXXXXX, XXXXXXX, KC_EXLM, LCTL(KC_V),			DF(0),   XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
		                           _______, KC_LALT, LALT_T(KC_TAB),			XXXXXXX, XXXXXXX, XXXXXXX
	),
// Mouse / Media
	[8] = LAYOUT_split_3x6_3(
		XXXXXXX, XXXXXXX, MS_BTN2, MS_UP,   MS_BTN1, MS_WHLU,			XXXXXXX, KC_VOLD, KC_VOLU, KC_MUTE, XXXXXXX, XXXXXXX,
		XXXXXXX, XXXXXXX, MS_LEFT, MS_DOWN, MS_RGHT, MS_WHLD,			XXXXXXX, KC_MPRV, KC_MPLY, KC_MNXT, XXXXXXX, XXXXXXX,
		         XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,			XXXXXXX, XXXXXXX, KC_MSTP, XXXXXXX, XXXXXXX,
		                           KC_BRID, KC_BRIU, XXXXXXX,			XXXXXXX, XXXXXXX, XXXXXXX
	),
// RGB
	[9] = LAYOUT_split_3x6_3(
    //,-----------------------------------------------------.                    ,-----------------------------------------------------.
        XXXXXXX, UG_TOGG, RGB_M_K, RGB_M_X, RGB_M_R, RGB_M_T,			XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
    //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
        XXXXXXX, UG_NEXT, UG_HUEU, UG_SATU, UG_VALU, UG_SPDU,			XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
    //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
                 UG_PREV, UG_HUED, UG_SATD, UG_VALD, UG_SPDD,			XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
    //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
                                   KC_LGUI, _______, KC_SPC,			KC_ENT,  _______, KC_RALT
                                        //`--------------------------'  `--------------------------'
	),
// Omarchy window navigation
	[10] = LAYOUT_split_3x6_3(
		XXXXXXX, XXXXXXX, XXXXXXX,       LGUI(KC_UP),   XXXXXXX,       XXXXXXX,			XXXXXXX, LGUI(KC_7), LGUI(KC_8), LGUI(KC_9), XXXXXXX,    XXXXXXX,
		XXXXXXX, XXXXXXX, LGUI(KC_LEFT), LGUI(KC_DOWN), LGUI(KC_RGHT), XXXXXXX,			XXXXXXX, LGUI(KC_4), LGUI(KC_5), LGUI(KC_6), XXXXXXX,    XXXXXXX,
		         XXXXXXX, XXXXXXX,       XXXXXXX,       XXXXXXX,       XXXXXXX,			XXXXXXX, LGUI(KC_1), LGUI(KC_2), LGUI(KC_3), LGUI(KC_0),
		                                 _______,       _______,       XXXXXXX,			XXXXXXX, XXXXXXX,    XXXXXXX
	)
};
