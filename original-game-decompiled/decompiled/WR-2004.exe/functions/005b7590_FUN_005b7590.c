
/* ==== FUN_005b7590 @ 005b7590 ==== 
 * signature: undefined FUN_005b7590(void)
 * body: 005b7590-005b7636
 */

undefined4 * __thiscall FUN_005b7590(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  piVar2 = (int *)param_1[0x10];
  *param_1 = &PTR_FUN_00613fa0;
  if (piVar2 != (int *)0x0) {
    piVar1 = piVar2 + 0x2e;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_005b6530();
      if (*piVar2 != 0) {
        piVar1 = (int *)(*piVar2 + 0x19c);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          FUN_005b7640(1);
        }
        *piVar2 = 0;
      }
      thunk_FUN_00479b20(piVar2);
    }
  }
  *param_1 = &PTR_FUN_00613fc0;
  puVar3 = *(undefined4 **)(param_1[2] + 0x20);
  if (puVar3 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)puVar3[1];
    if (puVar3 == param_1) {
      *(undefined4 **)(param_1[2] + 0x20) = puVar4;
    }
    else {
      for (; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[1]) {
        if (puVar4 == param_1) {
          if (puVar4 != (undefined4 *)0x0) {
            puVar3[1] = puVar4[1];
          }
          break;
        }
        puVar3 = puVar4;
      }
    }
  }
  *param_1 = &PTR_FUN_00613fe0;
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[1])(1);
  }
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


