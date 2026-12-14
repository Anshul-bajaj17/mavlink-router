/*
 * This file is part of the MAVLink Router project
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *     http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

/*
 * FreeBSD builds: names the Linux code paths use, defined here in terms of
 * what the FreeBSD headers declare. Included in every file after config.h.
 */
#pragma once

#include <stdlib.h>
#include <string.h>

/* src/main.cpp prints the program's short name in its help text */
#define program_invocation_short_name getprogname()

/* the common code is C++: use the strndupa() in src/common/util.h, which
 * casts what alloca() returns */
#undef strndupa

/* the IPv6 multicast join, under its RFC 3493 name */
#define IPV6_ADD_MEMBERSHIP IPV6_JOIN_GROUP

/* src/common/xtermios.cpp clears these in c_iflag, c_oflag and c_lflag;
 * 0 clears nothing */
#define IUCLC 0
#define OLCUC 0
#define OFILL 0
#define OFDEL 0
#define NL0   0
#define CR0   0
#define BS0   0
#define VT0   0
#define FF0   0
#define XCASE 0
