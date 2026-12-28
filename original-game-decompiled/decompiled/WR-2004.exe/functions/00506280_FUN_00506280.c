
/* ==== FUN_00506280 @ 00506280 ==== 
 * signature: undefined FUN_00506280(void)
 * body: 00506280-005063e6
 */

void __thiscall FUN_00506280(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *local_8;
  int local_4;
  
  FUN_00506850(param_2);
  FUN_00506e30(param_2);
  FUN_00507120(param_2);
  FUN_00507260(param_2);
  FUN_00507480(param_2);
  local_4 = -0xb8 - param_1;
  iVar3 = param_1 + 0xb8;
  do {
    FUN_0054f770(&local_8,(-0xb7 - param_1) + iVar3);
    if (local_8 != (undefined4 *)0x0) {
      iVar1 = local_8[1];
      local_8[1] = iVar1 + -1;
      if (iVar1 + -1 == 0) {
        local_8[1] = -1;
        (**(code **)*local_8)(1);
      }
    }
    iVar1 = FUN_00503500();
    *(bool *)iVar3 = iVar1 == 1;
    iVar3 = iVar3 + 1;
  } while (local_4 + iVar3 < 0x28);
  local_4 = -0xdf - param_1;
  iVar3 = param_1 + 0xe0;
  puVar2 = (undefined4 *)(param_1 + 0xfc);
  do {
    FUN_0054f770(&local_8,local_4 + iVar3);
    if (local_8 != (undefined4 *)0x0) {
      iVar1 = local_8[1];
      local_8[1] = iVar1 + -1;
      if (iVar1 + -1 == 0) {
        local_8[1] = -1;
        (**(code **)*local_8)(1);
      }
    }
    iVar1 = FUN_00503500();
    *(bool *)iVar3 = iVar1 == 1;
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + 1;
  } while ((-0xe0 - param_1) + iVar3 < 0x18);
  *(undefined1 *)(param_1 + 0xf8) = 1;
  FUN_00475f00(&DAT_00654ebc);
  FUN_00475f00(&DAT_00654ebc);
  return;
}


