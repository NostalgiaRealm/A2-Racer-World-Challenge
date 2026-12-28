
/* ==== FUN_005de750 @ 005de750 ==== 
 * signature: undefined FUN_005de750(void)
 * body: 005de750-005de7eb
 */

void __fastcall FUN_005de750(int param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  float local_4;
  
  for (iVar1 = *(int *)(param_1 + 0x30); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    *(undefined4 *)(iVar1 + 0x10) = 0;
  }
  for (iVar1 = *(int *)(param_1 + 0x30); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    if ((*(char *)(iVar1 + 0x15) == '\0') && (*(int *)(iVar1 + 0x10) == 0)) {
      iVar2 = *(int *)(param_1 + 0x30);
      iVar4 = 0;
      local_4 = -1e-06;
      for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
        if ((*(char *)(iVar2 + 0x15) == '\0') &&
           (fVar3 = *(float *)(iVar2 + 0x88) * *(float *)(iVar1 + 0x88) +
                    *(float *)(iVar2 + 0x8c) * *(float *)(iVar1 + 0x8c) +
                    *(float *)(iVar2 + 0x90) * *(float *)(iVar1 + 0x90), fVar3 < local_4)) {
          iVar4 = iVar2;
          local_4 = fVar3;
        }
      }
      *(int *)(iVar1 + 0x10) = iVar4;
      *(int *)(iVar4 + 0x10) = iVar1;
    }
  }
  return;
}


