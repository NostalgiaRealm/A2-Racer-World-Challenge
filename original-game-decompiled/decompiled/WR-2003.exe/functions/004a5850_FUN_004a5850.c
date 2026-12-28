
/* ==== FUN_004a5850 @ 004a5850 ==== 
 * signature: undefined FUN_004a5850(void)
 * body: 004a5850-004a5936
 */

undefined4 __thiscall
FUN_004a5850(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_1c [16];
  undefined4 *puStack_c;
  undefined4 *local_8;
  undefined4 *local_4;
  
  FUN_004a5ac0();
  FUN_004a5940(param_2,param_3,*(undefined4 *)(param_1 + 0x30));
  uVar3 = FUN_004a55a0(local_1c,param_4,param_5,*(undefined1 *)(param_1 + 0x14));
  if (local_4 != (undefined4 *)0x0) {
    iVar2 = local_4[1];
    local_4[1] = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (local_4[1] = -1, local_4 != (undefined4 *)0x0)) {
      (**(code **)*local_4)(1);
    }
  }
  if (((local_8 != (undefined4 *)0x0) &&
      (iVar2 = local_8[1], local_8[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
     (local_8 != (undefined4 *)0x0)) {
    (**(code **)*local_8)(1);
  }
  if (((puStack_c != (undefined4 *)0x0) &&
      (iVar2 = puStack_c[1], puStack_c[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
     (puStack_c != (undefined4 *)0x0)) {
    (**(code **)*puStack_c)(1);
  }
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = param_2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_2)(1);
    }
  }
  return uVar3;
}


