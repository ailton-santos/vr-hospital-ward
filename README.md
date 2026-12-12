<div align="center">

# VR Hospital Ward — Clinical Environment & Medical Equipment Simulator

![Unreal Engine](https://img.shields.io/badge/Unreal%20Engine-5.9-313131?style=for-the-badge&logo=unrealengine&logoColor=white)
![Platform](https://img.shields.io/badge/Platform-Windows%20%7C%20OpenXR%20VR-0078D6?style=for-the-badge&logo=windows&logoColor=white)
![Blueprints](https://img.shields.io/badge/Unreal%20Blueprints-Visual%20Scripting-0E639C?style=for-the-badge&logo=unrealengine&logoColor=white)
![Status](https://img.shields.io/badge/Status-Active%20Development-2EA44F?style=for-the-badge)

<br>

<img src="VR_Hosp.png" alt="VR Hospital Ward Preview" width="750" />

</div>

## Overview

**VR Hospital Ward** (`VR_Hosp`) is an interactive 3D virtual reality simulation environment representing a fully equipped hospital room and nursing ward, developed in **Unreal Engine 5.9**. 

Designed for clinical spatial familiarization, medical device inspection, and healthcare ergonomics/safety training, the environment replicates standard inpatient ward infrastructure alongside detailed medical instrumentation.

---

## Key Features & Environment Scope

* **Complete Inpatient Ward Layout:** Structured hospital room environment (`Content/Hospital`) featuring realistic lighting, spatial scale, and clinical workflow zoning.
* **Medical Equipment & Instrumentation:** Detailed 3D props and clinical apparatus arranged for bedside care, monitoring, and procedural training.
* **Virtual Reality Ready (OpenXR):** Configured for immersive head-mounted display (HMD) navigation and spatial interaction (compatible with Meta Quest / PCVR via OpenXR).
* **Modular Blueprint Architecture:** Built using clean, decoupled Blueprint systems for interactive object inspection, environment states, and scenario expansion.

---

## Project Structure

```text
VR_Hosp/
├── Config/                   # Engine, input, and OpenXR/VR project configuration files
├── Content/
│   ├── BlankDefault/         # Base template assets and default lighting setup
│   ├── Hospital/             # Hospital ward meshes, materials, medical equipment, and props
│   ├── Main.umap             # Primary hospital ward simulation level
│   └── Main_BuiltData.uasset # Precomputed lighting and level build data
├── VR_Hosp.uproject          # Unreal Engine 5.9 project descriptor
└── .gitignore                # Excludes DerivedDataCache, Intermediate, Saved, and Binaries
```

---

## Technical Requirements

* **Engine Version:** Unreal Engine **5.9.0** (or newer)
* **Operating System:** Windows 10 / Windows 11 (64-bit)
* **Graphics:** DirectX 12 compatible GPU (NVIDIA RTX series recommended for Lumen/VR performance)
* **VR Hardware (Optional):** Meta Quest 2 / Quest 3 / Pro (via Quest Link / Air Link / SteamVR) or any OpenXR-compatible headset

---

## Getting Started

1. **Clone the repository:**
   ```bash
   git clone [https://github.com/ailton-santos/vr-hospital-ward.git](https://github.com/ailton-santos/vr-hospital-ward.git)
   cd vr-hospital-ward
   ```

2. **Open in Unreal Engine 5.9:**
   * Double-click `VR_Hosp.uproject` (or launch **Unreal Engine 5.9** via the Epic Games Launcher and browse to the cloned folder).
   * Wait for initial shader compilation to complete.

3. **Run the Simulation:**
   * Open `Content/Main.umap` if not loaded automatically.
   * Click **Play** (`Alt + P`) for desktop preview, or select **VR Preview** with your OpenXR headset connected.

---

## Roadmap

- [x] Migrate project architecture and assets to **Unreal Engine 5.9**
- [x] Structure hospital ward layout and complete medical instrumentation set
- [ ] Add interactive Blueprint handlers for bedside medical device operation
- [ ] Implement guided clinical training scenarios and ergonomic assessment checkpoints
- [ ] Package standalone OpenXR build for Meta Quest

---

## Author

**Ailton Dos Santos**  
*Applied Engineering Specialist & Vocational Instructor | AI, Simulation & Digital Twins*  
GitHub: [@ailton-santos](https://github.com/ailton-santos)
