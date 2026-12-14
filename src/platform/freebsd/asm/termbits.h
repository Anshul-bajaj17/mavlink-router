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
 * FreeBSD builds: the Linux UART code in src/endpoint.cpp uses struct
 * termios2, the TCGETS2/TCSETS2 requests, and BOTHER to put the baud rate in
 * c_ispeed and c_ospeed. Here these names map to struct termios and
 * TIOCGETA/TIOCSETA; set_speed() writes the baud rate into c_ispeed and
 * c_ospeed, and BOTHER and CBAUD are 0.
 */
#pragma once

#include <sys/ioctl.h>
#include <termios.h>

#define termios2 termios
#define TCGETS2  TIOCGETA
#define TCSETS2  TIOCSETA
#define BOTHER   0
#define CBAUD    0
