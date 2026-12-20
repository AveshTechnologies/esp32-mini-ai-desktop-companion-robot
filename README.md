# ESP32 Mini AI Desktop Companion Robot (Animated 1.3" OLED Eyes + Touch)

Open-source expression state-machine firmware for building an **interactive desktop companion robot** using **ESP32 Type-C**, a **1.3" I2C OLED display**, a **TTP223 capacitive head-pat sensor**, and a piezo emotion sounder.

- **Full Kit & 3D Helmet Shell:** https://aveshtech.in/products/mini-ai-desktop-companion-robot
- **Buyer Guide:** https://aveshtech.in/guides/mini-ai-desktop-companion-robots-india/
- **Kit Options:** Complete DIY Kit (₹4,249) or Fully Assembled & Bench-Tested (+₹899 → ₹5,148)

---

## Verified Bill of Materials (BOM)

| Qty | Component | Specification |
| :---: | :--- | :--- |
| 1 | ESP32 DevKit Type-C | Wi-Fi + BLE dual-core controller |
| 1 | 1.3" I2C OLED Display | High-contrast 128×64 SH1106 / SSD1306 eye screen |
| 1 | TTP223 Capacitive Touch Sensor | Mounted under the top 3D helmet shell for petting reactions |
| 1 | Piezo Buzzer | Chirps, happy trills, and sleepy sighs |
| 1 | 600mAh LiPo + TP4056 USB-C BMS | Rechargeable desk battery power |

## Pinout Map

| Module Pin | ESP32 Pin | Notes |
| :--- | :---: | :--- |
| OLED `SDA` / `SCL` | `GPIO 21` / `GPIO 22` | I2C `0x3C` |
| TTP223 Touch `I/O` | `GPIO 14` | Outputs `HIGH` when petted |
| Piezo Buzzer `+` | `GPIO 25` | `tone()` expression chirps |

---

## About Avesh Technologies

Engineered and bench-tested at **Avesh Technologies** (Mohali / Chandigarh, India) — maker workshop & R&D electronics lab crafting optical 3D shadow projection lamps, custom 3D printed functional enclosures & decor, and 173+ ESP32, Arduino, ESP8266 & Raspberry Pi IoT project kits.

- **Official Store:** https://aveshtech.in
- **173+ IoT & AIoT Projects Hub:** https://aveshtech.in/projects/
- **Custom 3D Printing Quote Engine:** https://aveshtech.in/custom-3d-printing
- **YouTube Bench Tests & Lamp Demos:** https://www.youtube.com/@AveshTechnologies
- **LinkedIn:** https://www.linkedin.com/company/aveshtech-in/
- **Instagram:** https://www.instagram.com/aveshtech.in_/
- **Engineering Support:** support@aveshtech.in | WhatsApp: https://wa.me/917988456595
