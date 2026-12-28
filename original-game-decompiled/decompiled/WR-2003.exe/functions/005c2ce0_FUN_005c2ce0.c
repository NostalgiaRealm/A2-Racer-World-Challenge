
/* ==== FUN_005c2ce0 @ 005c2ce0 ==== 
 * signature: undefined FUN_005c2ce0(void)
 * body: 005c2ce0-005c2d8e
 */

undefined4 * __thiscall FUN_005c2ce0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  piVar2 = (int *)param_1[0x10];
  *param_1 = &PTR_FUN_0061fe80;
  if (piVar2 != (int *)0x0) {
    piVar1 = piVar2 + 0x2e;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (piVar2 != (int *)0x0)) {
      FUN_005c1cd0();
      iVar3 = *piVar2;
      if (iVar3 != 0) {
        piVar1 = (int *)(iVar3 + 0x19c);
        *piVar1 = *piVar1 + -1;
        if ((*piVar1 == 0) && (iVar3 != 0)) {
          FUN_005c2d90(1);
        }
        *piVar2 = 0;
      }
      FUN_00423dd0(piVar2);
    }
  }
  *param_1 = &PTR_FUN_0061fea0;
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
  *param_1 = &PTR_FUN_0061fec0;
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[1])(1);
  }
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


