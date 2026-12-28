
/* ==== FUN_004e7c60 @ 004e7c60 ==== 
 * signature: undefined FUN_004e7c60(void)
 * body: 004e7c60-004e7cf2
 */

void __fastcall FUN_004e7c60(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 0;
  if (*(short *)(param_1 + 0xbc) != 0) {
    do {
      (**(code **)(**(int **)(param_1 + 0x2c) + 0x44))
                (*(undefined4 *)(*(int *)(param_1 + 0xb8) + iVar3 * 4));
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0xbc));
  }
  piVar4 = *(int **)(param_1 + 0xb8);
  piVar2 = piVar4 + *(ushort *)(param_1 + 0xbc);
  for (; piVar4 != piVar2; piVar4 = piVar4 + 1) {
    if (*piVar4 != 0) {
      piVar1 = (int *)(*piVar4 + 4);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_00401e00();
      }
    }
  }
  FUN_00479a20(*(undefined4 *)(param_1 + 0xb8),(uint)*(ushort *)(param_1 + 0xbe) << 2);
  *(undefined2 *)(param_1 + 0xbc) = 0;
  *(undefined2 *)(param_1 + 0xbe) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  return;
}


