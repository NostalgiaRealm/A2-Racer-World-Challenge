
/* ==== FUN_00585760 @ 00585760 ==== 
 * signature: undefined FUN_00585760(void)
 * body: 00585760-00585812
 */

undefined4 __thiscall FUN_00585760(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)(param_1 + 0xfc);
  for (piVar3 = piVar1; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[1]) {
    if (*piVar3 == param_2) {
      if (piVar3 != (int *)0x0) {
        return 0;
      }
      break;
    }
  }
  if (param_2 != 0) {
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_0047bb40(8);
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
  do {
    if (piVar3 == (int *)0x0) {
LAB_005857d6:
      if (param_1 != 0) {
        iVar2 = *piVar1;
        if (iVar2 != 0) {
          piVar3 = (int *)FUN_0047bb40(8);
          if (piVar3 != (int *)0x0) {
            *piVar3 = iVar2;
            piVar3[1] = 0;
          }
          piVar3[1] = *(int *)(param_2 + 0xf8);
          *(int **)(param_2 + 0xf8) = piVar3;
        }
        *piVar1 = param_1;
      }
      FUN_00585760(param_2);
      return 1;
    }
    if (*piVar3 == param_1) {
      if (piVar3 != (int *)0x0) {
        return 1;
      }
      goto LAB_005857d6;
    }
    piVar3 = (int *)piVar3[1];
  } while( true );
}


