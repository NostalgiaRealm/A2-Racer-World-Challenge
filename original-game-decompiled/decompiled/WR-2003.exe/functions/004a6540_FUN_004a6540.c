
/* ==== FUN_004a6540 @ 004a6540 ==== 
 * signature: undefined FUN_004a6540(void)
 * body: 004a6540-004a65fc
 */

undefined4 * __thiscall FUN_004a6540(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_00618694;
  if ((param_1[0x23] != 0) && (iVar2 = *(int *)(param_1[0x23] + 8), iVar2 != 0)) {
    puVar3 = *(undefined4 **)(iVar2 + 0x180);
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
        (**(code **)*puVar3)(1);
      }
    }
    *(undefined4 *)(iVar2 + 0x180) = 0;
  }
  puVar3 = (undefined4 *)param_1[0x22];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  param_1[0x22] = 0;
  puVar3 = (undefined4 *)param_1[0x23];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  puVar3 = (undefined4 *)param_1[0x22];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  FUN_0049fe10();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


