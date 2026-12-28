
/* ==== FUN_00466950 @ 00466950 ==== 
 * signature: undefined FUN_00466950(void)
 * body: 00466950-00466a02
 */

undefined4 * __thiscall
FUN_00466950(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00615f70;
  piVar1 = param_1 + 2;
  *piVar1 = 0;
  param_1[3] = param_2;
  if (param_2 != (undefined4 *)0x0) {
    param_2[1] = param_2[1] + 1;
  }
  param_1[4] = param_3;
  param_1[5] = param_4;
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined1 *)((int)param_1 + 0x19) = 0;
  *param_1 = &PTR_FUN_006169f4;
  iVar4 = FUN_00423d90(0x2c);
  if (iVar4 != 0) {
    iVar5 = FUN_0045f140();
  }
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  puVar3 = (undefined4 *)*piVar1;
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = puVar3 + 1;
    *piVar2 = *piVar2 + -1;
    if ((*piVar2 == 0) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  *piVar1 = iVar5;
  iVar5 = param_1[3];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  FUN_004e1fc0(iVar5);
  FUN_00462260(iVar5);
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = param_2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_2)(1);
    }
  }
  return param_1;
}


