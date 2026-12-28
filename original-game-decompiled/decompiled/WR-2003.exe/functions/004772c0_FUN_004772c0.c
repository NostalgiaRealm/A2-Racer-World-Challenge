
/* ==== FUN_004772c0 @ 004772c0 ==== 
 * signature: undefined FUN_004772c0(void)
 * body: 004772c0-0047733a
 */

void __thiscall FUN_004772c0(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  
  if (param_2 != (undefined4 *)0x0) {
    param_2[1] = param_2[1] + 1;
  }
  cVar3 = (**(code **)(*param_1 + 0x14))(param_2);
  if (cVar3 != '\0') {
    if (param_1[10] != 0) {
      piVar1 = (int *)(param_1[10] + 4);
      *piVar1 = *piVar1 + 1;
    }
    puVar2 = (undefined4 *)param_1[9];
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    param_1[9] = param_1[10];
    if (param_2 != (undefined4 *)0x0) {
      param_2[1] = param_2[1] + 1;
    }
    puVar2 = (undefined4 *)param_1[10];
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    param_1[10] = (int)param_2;
  }
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = param_2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_2)(1);
    }
  }
  return;
}


