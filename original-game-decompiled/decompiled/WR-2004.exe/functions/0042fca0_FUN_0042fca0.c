
/* ==== FUN_0042fca0 @ 0042fca0 ==== 
 * signature: undefined FUN_0042fca0(void)
 * body: 0042fca0-0042fdee
 */

void __thiscall FUN_0042fca0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if ((float)(int)param_1[5] != 0.0) {
    fVar3 = (float)(int)(param_1[8] + param_1[0xe] + param_1[0x10] + param_1[0x12] + param_1[0x16]);
    fVar4 = (float)(int)(param_1[10] + param_1[0xc]);
    fVar1 = 0.001 / (float)(int)param_1[5];
    fVar2 = fVar1 * (fVar4 + fVar3);
    FUN_004238b0(s_TOT__2_1f____2_2f_COLL__2_2f_DYN_0062e880,(double)(fVar2 * 66.0 * 0.1),
                 (double)fVar2,(double)(fVar1 * fVar3),(double)(fVar1 * fVar4),
                 (double)((float)(int)param_1[8] * fVar1),(double)((float)(int)param_1[10] * fVar1),
                 (double)((float)(int)param_1[0xc] * fVar1),
                 (double)((float)(int)param_1[0xe] * fVar1),
                 (double)((float)(int)param_1[0x10] * fVar1),
                 (double)((float)(int)param_1[0x12] * fVar1),
                 (double)((float)(int)param_1[0x16] * fVar1));
    puVar6 = param_1;
    for (iVar5 = 0x29; puVar6 = puVar6 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = 0;
    }
    param_1[0x28] = param_2;
    param_1[0x29] = param_3;
  }
  return;
}


