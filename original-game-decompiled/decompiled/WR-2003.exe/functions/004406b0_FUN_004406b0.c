
/* ==== FUN_004406b0 @ 004406b0 ==== 
 * signature: undefined FUN_004406b0(void)
 * body: 004406b0-004407aa
 */

void __fastcall FUN_004406b0(int param_1)

{
  int *piVar1;
  byte **ppbVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  byte *local_18 [2];
  float local_10 [2];
  int local_8;
  int local_4;
  
  FUN_0043b400(&local_8);
  if ((*(int *)(local_8 + 8) != 0) || (*(int *)(local_4 + 8) != 0)) {
    *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) & 0xffffff01 | 1;
  }
  ppbVar2 = local_18;
  piVar1 = (int *)(param_1 + 0x10);
  iVar3 = 2;
  do {
    *ppbVar2 = *(byte **)(*piVar1 + 0x98);
    piVar1 = piVar1 + 5;
    ppbVar2 = ppbVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if ((*local_18[0] & 0xc) != 0) {
    fVar5 = (float10)FUN_00436490(*(int *)(param_1 + 0x40) + 0xa8);
    *(float *)(param_1 + 0x30) = (float)((float10)1.0 / fVar5);
    return;
  }
  if ((*local_18[1] & 0xc) != 0) {
    fVar5 = (float10)FUN_00436490(*(int *)(param_1 + 0x40) + 0x98);
    *(float *)(param_1 + 0x30) = (float)((float10)1.0 / fVar5);
    return;
  }
  iVar3 = 0;
  iVar4 = 0;
  do {
    fVar5 = (float10)FUN_00436490(*(int *)(param_1 + 0x40) + 0x98 + iVar3);
    *(float *)((int)local_10 + iVar4) = (float)fVar5;
    iVar3 = iVar3 + 0x10;
    iVar4 = iVar4 + 4;
  } while (iVar3 < 0x20);
  *(float *)(param_1 + 0x30) = 1.0 / ((local_10[1] * local_10[0]) / (local_10[1] + local_10[0]));
  return;
}


