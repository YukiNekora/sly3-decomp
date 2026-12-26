// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: both regions differ in register allocation and store scheduling.
#include "common.h"

typedef long long MatrixRow_28FF70 __attribute__((vector_size(16)));
union MatrixCell_28FF70 { MatrixRow_28FF70 row; u32 words[4]; };
struct Matrix_28FF70 { MatrixCell_28FF70 rows[3]; };
extern void func_0028EA00(void*, s32, s32, u8*);
extern void func_00290078(void*);

void func_0028FF70(u8* self, u8* value)
{
    MatrixRow_28FF70 temporary[3];
    func_0028EA00(temporary, 0, *(s32*)(self + 0x40), value);
    Matrix_28FF70* matrix = (Matrix_28FF70*)(self + 0x50);
    *(Matrix_28FF70*)matrix = *(Matrix_28FF70*)temporary;
    matrix->rows[0].words[3] = 0;
    matrix->rows[2].words[3] = 0;
    matrix->rows[1].words[3] = 0;
    func_00290078(self);
}
