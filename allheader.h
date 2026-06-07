//
// allheader.h
//
// Copyright (c) dohwa with PIXI All rights reserved.
//
// The All Precompiled Header <allheader.h> header.
//
//Please download the relevant software in advance before use.
//Removing comments may cause errors.
//Please make sure to run it with the.cpp extension.
//Some are driven by C++.

#pragma once

// ==========================================
// 0. DEFINE STATION
// ==========================================
#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#define _GNU_SOURCE
#define _XOPEN_SOURCE 700
//#define NDEBUG
//NDEBUG is a command to "turn off debugging mode (No Debug)".

// ==========================================
// 1. C STANDARD HEADER 
// ==========================================
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <math.h>
#include <time.h>
#include <ctype.h>
#include <limits.h>
#include <stddef.h>
#include <assert.h>
#include <stdint.h>
#include <stdarg.h>
#include <setjmp.h> 
#include <errno.h>
#include <uchar.h>

// ==========================================
// 2. CPP STANDARD HEADER
// ==========================================
#ifdef __cplusplus 
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <map>
#include <set>
#include <queue>
#include <stack>
#include <utility>
#include <cmath>
#include <memory>

using namespace std;
#endif

// ==========================================
// 3. CASTING CSHARP
// ==========================================
#ifdef _M_CEE 
using namespace System;
#endif

// ==========================================
// 4. CASTING FSHARP
// ==========================================
//#ifdef _M_CEE 
//using namespace System;
//using namespace Microsoft::FSharp::Core;
//#endif

// ==========================================
// 5. MAKING JAVA
// ==========================================
//#include <jni.h>

// ==========================================
// 6. CONNECTING PYTHON
// ==========================================
//#ifdef __cplusplus
//#include <Python.h>
//#endif

// ==========================================
// 7. SHOWING HTML/XML
// ==========================================
// [ Recommended Unlock Order ]
//
//Step 1: F# (Unlocked immediately by simply adding the F# language pack in Visual Studio)
//
//└─ Uncomment Section 4
//
//Step 2 : Python(Unlocked by linking only the include / libs path after installing Python on your computer)
//
//└─ Uncomment Section 6
//
//Step 3 : HTML / XML & JAVA(Final unlocked after installing the Google Gumbo library and JDK)
//
//└─ Uncomment Sections 5 and 7
// 
//#include <gumbo.h>
//#ifdef _M_CEE 
//using namespace System;
//using namespace System::Xml;
//#endif