
/* ==== FUN_0045b940 @ 0045b940 ==== 
 * signature: undefined FUN_0045b940(void)
 * body: 0045b940-0045ba11
 */

int FUN_0045b940(int param_1,int param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  
  iVar5 = param_1;
  iVar3 = FUN_0047bb40(param_1 * 4);
  if (0 < param_2) {
    param_1 = param_2;
    piVar6 = param_3;
    do {
      piVar1 = (int *)((iVar3 - (int)param_3) + (int)piVar6);
      if (piVar1 != (int *)0x0) {
        iVar2 = *piVar6;
        *piVar1 = iVar2;
        if (iVar2 != 0) {
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        }
      }
      puVar4 = (undefined4 *)*piVar6;
      if (puVar4 != (undefined4 *)0x0) {
        piVar1 = puVar4 + 1;
        *piVar1 = *piVar1 + -1;
        if ((*piVar1 == 0) && (puVar4 != (undefined4 *)0x0)) {
          (**(code **)*puVar4)(1);
        }
      }
      piVar6 = piVar6 + 1;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  if (param_2 < iVar5) {
    iVar5 = iVar5 - param_2;
    puVar4 = (undefined4 *)(iVar3 + param_2 * 4);
    do {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0;
      }
      puVar4 = puVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  if (param_2 < param_4) {
    piVar6 = param_3 + param_2;
    param_2 = param_4 - param_2;
    do {
      puVar4 = (undefined4 *)*piVar6;
      if (puVar4 != (undefined4 *)0x0) {
        piVar1 = puVar4 + 1;
        *piVar1 = *piVar1 + -1;
        if ((*piVar1 == 0) && (puVar4 != (undefined4 *)0x0)) {
          (**(code **)*puVar4)(1);
        }
      }
      piVar6 = piVar6 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  FUN_0047bb80(param_3,param_4 * 4);
  return iVar3;
}


