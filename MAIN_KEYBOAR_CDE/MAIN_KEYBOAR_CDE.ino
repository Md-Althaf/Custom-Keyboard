
#include <Adafruit_TinyUSB.h>

Adafruit_USBD_HID usb_hid;

uint8_t rowPins[5] = {
  1, 2, 3, 4, 5
};

uint8_t colPins[13] = {
  6, 7, 8, 9, 10, 11, 12,
  13, 14, 15, 16, 17, 18
};

bool keys[5][13];

uint8_t keymap[5][13] = {
  {
    HID_KEY_ESCAPE,
    HID_KEY_1, HID_KEY_2, HID_KEY_3,
    HID_KEY_4, HID_KEY_5, HID_KEY_6,
    HID_KEY_7, HID_KEY_8, HID_KEY_9,
    HID_KEY_0, HID_KEY_MINUS, HID_KEY_EQUAL
  },

  {
    HID_KEY_TAB,
    HID_KEY_Q, HID_KEY_W, HID_KEY_E,
    HID_KEY_R, HID_KEY_T, HID_KEY_Y,
    HID_KEY_U, HID_KEY_I, HID_KEY_O,
    HID_KEY_P, HID_KEY_BRACKET_LEFT,
    HID_KEY_BRACKET_RIGHT
  },

  {
    HID_KEY_CAPS_LOCK,
    HID_KEY_A, HID_KEY_S, HID_KEY_D,
    HID_KEY_F, HID_KEY_G, HID_KEY_H,
    HID_KEY_J, HID_KEY_K, HID_KEY_L,
    HID_KEY_SEMICOLON,
    HID_KEY_APOSTROPHE,
    HID_KEY_ENTER
  },

  {
    HID_KEY_SHIFT_LEFT,
    HID_KEY_Z, HID_KEY_X, HID_KEY_C,
    HID_KEY_V, HID_KEY_B, HID_KEY_N,
    HID_KEY_M, HID_KEY_COMMA,
    HID_KEY_PERIOD, HID_KEY_SLASH,
    HID_KEY_SHIFT_RIGHT,
    HID_KEY_ARROW_UP
  },

  {
    HID_KEY_CONTROL_LEFT,
    HID_KEY_GUI_LEFT,
    HID_KEY_ALT_LEFT,
    HID_KEY_SPACE,
    HID_KEY_SPACE,
    HID_KEY_SPACE,
    HID_KEY_SPACE,
    HID_KEY_ALT_RIGHT,
    HID_KEY_GUI_RIGHT,
    HID_KEY_APPLICATION,
    HID_KEY_CONTROL_RIGHT,
    HID_KEY_ARROW_LEFT,
    HID_KEY_ARROW_DOWN
  }
};

uint8_t report[6];

void setup() {

  Serial.begin(115200);

  for (int i = 0; i < 5; i++) {
    pinMode(rowPins[i], OUTPUT);
    digitalWrite(rowPins[i], HIGH);
  }

  for (int i = 0; i < 13; i++) {
    pinMode(colPins[i], INPUT_PULLUP);
  }

  usb_hid.setBootProtocol(HID_ITF_PROTOCOL_KEYBOARD);
  usb_hid.setPollInterval(2);

  uint8_t const desc_hid_report[] = {
    TUD_HID_REPORT_DESC_KEYBOARD()
  };

  usb_hid.setReportDescriptor(desc_hid_report,
                              sizeof(desc_hid_report));

  usb_hid.begin();
}

void scanKeyboard() {

  for (int r = 0; r < 5; r++) {

    digitalWrite(rowPins[r], LOW);

    delayMicroseconds(5);

    for (int c = 0; c < 13; c++) {

      keys[r][c] = !digitalRead(colPins[c]);

    }

    digitalWrite(rowPins[r], HIGH);
  }
}

void sendKeys() {

  memset(report, 0, sizeof(report));

  int count = 0;

  for (int r = 0; r < 5; r++) {

    for (int c = 0; c < 13; c++) {

      if (keys[r][c]) {

        uint8_t key = keymap[r][c];

        if (key >= HID_KEY_LEFT_CONTROL &&
            key <= HID_KEY_RIGHT_GUI) {
          continue;
        }

        if (count < 6) {
          report[count] = key;
          count++;
        }
      }
    }
  }

  if (usb_hid.ready()) {
    usb_hid.keyboardReport(0, 0, report);
  }
}

void loop() {

  scanKeyboard();

  sendKeys();

  delay(5);
}
