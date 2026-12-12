# VR Hospital Ward — Clinical Environment & Medical Equipment Simulator

![Unreal Engine](https://img.shields.io/badge/Unreal%20Engine-5.9-313131?style=for-the-badge&logo=unrealengine&logoColor=white)
![Platform](https://img.shields.io/badge/Platform-Windows%20%7C%20OpenXR%20VR-0078D6?style=for-the-badge&logo=windows&logoColor=white)
![Scripting](https://img.shields.io/badge/Logic-Blueprints-0E639C?style=for-the-badge)
![Status](https://img.shields.io/badge/Status-Active%20Development-2EA44F?style=for-the-badge)

![Project Preview](VR_Hosp.png)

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
├── Config/                  # Engine, input, and OpenXR/VR project configuration files
├── Content/
│   ├── BlankDefault/        # Base template assets and default lighting setup
│   ├── Hospital/            # Hospital ward meshes, materials, medical equipment, and props
│   ├── Main.umap            # Primary hospital ward simulation level
│   └── Main_BuiltData.uasset# Precomputed lighting and level build data
├── VR_Hosp.uproject         # Unreal Engine 5.9 project descriptor
└── .gitignore               # Excludes DerivedDataCache, Intermediate, Saved, and Binaries
