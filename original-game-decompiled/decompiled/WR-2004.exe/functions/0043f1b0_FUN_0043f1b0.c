
/* ==== FUN_0043f1b0 @ 0043f1b0 ==== 
 * signature: undefined FUN_0043f1b0(void)
 * body: 0043f1b0-0043f299
 */

void __fastcall FUN_0043f1b0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  byte *local_18 [2];
  float local_10 [2];
  int local_8;
  int local_4;
  
  FUN_0043a1e0(&local_8);
  if ((*(int *)(local_8 + 8) != 0) || (*(int *)(local_4 + 8) != 0)) {
    *(undefined1 *)(param_1 + 0x34) = 1;
  }
  iVar1 = 0;
  piVar2 = (int *)(param_1 + 0x10);
  do {
    local_18[iVar1] = *(byte **)(*piVar2 + 0x98);
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 5;
  } while (iVar1 < 2);
  if ((*local_18[0] & 0xc) != 0) {
    fVar4 = (float10)FUN_004355b0(*(int *)(param_1 + 0x40) + 0xa8);
    *(float *)(param_1 + 0x30) = (float)((float10)1.0 / fVar4);
    return;
  }
  if ((*local_18[1] & 0xc) != 0) {
    fVar4 = (float10)FUN_004355b0(*(int *)(param_1 + 0x40) + 0x98);
    *(float *)(param_1 + 0x30) = (float)((float10)1.0 / fVar4);
    return;
  }
  iVar1 = 0;
  iVar3 = 0;
  do {
    fVar4 = (float10)FUN_004355b0(*(int *)(param_1 + 0x40) + 0x98 + iVar1);
    *(float *)((int)local_10 + iVar3) = (float)fVar4;
    iVar1 = iVar1 + 0x10;
    iVar3 = iVar3 + 4;
  } while (iVar1 < 0x20);
  *(float *)(param_1 + 0x30) = 1.0 / ((local_10[1] * local_10[0]) / (local_10[1] + local_10[0]));
  return;
}


