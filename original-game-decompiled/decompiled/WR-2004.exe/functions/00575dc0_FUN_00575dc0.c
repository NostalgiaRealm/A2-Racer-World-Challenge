
/* ==== FUN_00575dc0 @ 00575dc0 ==== 
 * signature: undefined FUN_00575dc0(void)
 * body: 00575dc0-00575e7d
 */

void __thiscall FUN_00575dc0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar1 = (int *)(param_1 + 0xf4);
  piVar4 = piVar1;
  while( true ) {
    while (piVar4 == (int *)0x0) {
      if (param_2 != 0) {
        iVar3 = *piVar1;
        if (iVar3 != 0) {
          piVar4 = (int *)FUN_004799e0(8);
          if (piVar4 != (int *)0x0) {
            *piVar4 = iVar3;
            piVar4[1] = 0;
          }
          piVar4[1] = *(int *)(param_1 + 0xf8);
          *(int **)(param_1 + 0xf8) = piVar4;
        }
        *piVar1 = param_2;
      }
      piVar2 = (int *)(param_2 + 0xfc);
      for (piVar4 = piVar2; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[1]) {
        if (*piVar4 == param_1) {
          return;
        }
      }
      piVar4 = piVar1;
      if (param_1 != 0) {
        iVar3 = *piVar2;
        if (iVar3 == 0) {
          *piVar2 = param_1;
        }
        else {
          piVar4 = (int *)FUN_004799e0(8);
          if (piVar4 != (int *)0x0) {
            *piVar4 = iVar3;
            piVar4[1] = 0;
          }
          piVar4[1] = *(int *)(param_2 + 0x100);
          *(int **)(param_2 + 0x100) = piVar4;
          *piVar2 = param_1;
          piVar4 = piVar1;
        }
      }
    }
    if (*piVar4 == param_2) break;
    piVar4 = (int *)piVar4[1];
  }
  return;
}


