
/* ==== FUN_005bde60 @ 005bde60 ==== 
 * signature: undefined FUN_005bde60(void)
 * body: 005bde60-005bdf31
 */

undefined4 * __thiscall FUN_005bde60(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  piVar1 = (int *)param_1[0x11];
  *param_1 = &PTR_FUN_00614174;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  iVar3 = 2;
  puVar4 = param_1 + 0x2b;
  do {
    iVar2 = puVar4[-3];
    puVar5 = puVar4 + -10;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) - puVar4[-5];
      (**(code **)(*(int *)*puVar5 + 8))((int *)*puVar5);
      *puVar5 = 0;
      puVar4[-9] = 0;
      FUN_005c4760(puVar5);
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
    }
    iVar3 = iVar3 + -1;
    puVar4 = puVar5;
  } while (iVar3 != 0);
  puVar4 = (undefined4 *)param_1[0x13];
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar4)(1);
    }
  }
  *param_1 = &PTR_FUN_00613fc0;
  puVar4 = *(undefined4 **)(param_1[2] + 0x20);
  if (puVar4 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)puVar4[1];
    if (puVar4 == param_1) {
      *(undefined4 **)(param_1[2] + 0x20) = puVar5;
    }
    else {
      for (; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[1]) {
        if (puVar5 == param_1) {
          if (puVar5 != (undefined4 *)0x0) {
            puVar4[1] = puVar5[1];
          }
          break;
        }
        puVar4 = puVar5;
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


