
/* ==== FUN_004af0b0 @ 004af0b0 ==== 
 * signature: undefined FUN_004af0b0(void)
 * body: 004af0b0-004af16f
 */

int * __thiscall FUN_004af0b0(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  if (param_2 == 0) {
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)0x0) {
      piVar4 = puVar1 + 1;
      *piVar4 = *piVar4 + -1;
      if ((*piVar4 == 0) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
        (**(code **)*puVar1)(1);
      }
    }
    *param_1 = 0;
    return param_1;
  }
  piVar4 = (int *)FUN_0047be10(&param_2);
  puVar1 = (undefined4 *)*piVar4;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  if ((((param_2 != 0) && (puVar2 = *(undefined4 **)(param_2 + 8), puVar2 != (undefined4 *)0x0)) &&
      (iVar3 = puVar2[1], iVar3 != 0)) && (*(int *)(iVar3 + 4) == 2)) {
    *(undefined4 *)(iVar3 + 8) = 0;
    (**(code **)*puVar2)(1);
  }
  FUN_0041bad0();
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  puVar2 = (undefined4 *)*param_1;
  if (puVar2 != (undefined4 *)0x0) {
    piVar4 = puVar2 + 1;
    *piVar4 = *piVar4 + -1;
    if ((*piVar4 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *param_1 = (int)puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    piVar4 = puVar1 + 1;
    *piVar4 = *piVar4 + -1;
    if (*piVar4 == 0) {
      puVar1[1] = 0xffffffff;
      (**(code **)*puVar1)(1);
    }
  }
  return param_1;
}


