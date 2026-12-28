
/* ==== FUN_0057fa30 @ 0057fa30 ==== 
 * signature: undefined FUN_0057fa30(void)
 * body: 0057fa30-0057fadf
 */

undefined4 __thiscall FUN_0057fa30(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)(param_1 + 0xfc);
  for (piVar3 = piVar1; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[1]) {
    if (*piVar3 == param_2) {
      return 0;
    }
  }
  if (param_2 != 0) {
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_004799e0(8);
      if (piVar3 != (int *)0x0) {
        *piVar3 = iVar2;
        piVar3[1] = 0;
      }
      piVar3[1] = *(int *)(param_1 + 0x100);
      *(int **)(param_1 + 0x100) = piVar3;
    }
    *piVar1 = param_2;
  }
  piVar1 = (int *)(param_2 + 0xf4);
  piVar3 = piVar1;
  while( true ) {
    if (piVar3 == (int *)0x0) {
      if (param_1 != 0) {
        iVar2 = *piVar1;
        if (iVar2 != 0) {
          piVar3 = (int *)FUN_004799e0(8);
          if (piVar3 != (int *)0x0) {
            *piVar3 = iVar2;
            piVar3[1] = 0;
          }
          piVar3[1] = *(int *)(param_2 + 0xf8);
          *(int **)(param_2 + 0xf8) = piVar3;
        }
        *piVar1 = param_1;
      }
      FUN_0057fa30(param_2);
      return 1;
    }
    if (*piVar3 == param_1) break;
    piVar3 = (int *)piVar3[1];
  }
  return 1;
}


