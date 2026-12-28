
/* ==== FUN_0050aea0 @ 0050aea0 ==== 
 * signature: undefined FUN_0050aea0(void)
 * body: 0050aea0-0050b00e
 */

void __thiscall FUN_0050aea0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *local_8;
  int local_4;
  
  FUN_0050b470(param_2);
  FUN_0050ba80(param_2);
  FUN_0050bd80(param_2);
  FUN_0050bec0(param_2);
  FUN_0050c0e0(param_2);
  local_4 = -0xb8 - param_1;
  iVar2 = param_1 + 0xb8;
  do {
    FUN_00555100(&local_8,(-0xb7 - param_1) + iVar2);
    if (local_8 != (undefined4 *)0x0) {
      iVar1 = local_8[1];
      local_8[1] = iVar1 + -1;
      if ((iVar1 + -1 == 0) && (local_8[1] = -1, local_8 != (undefined4 *)0x0)) {
        (**(code **)*local_8)(1);
      }
    }
    iVar1 = FUN_00554690();
    *(bool *)iVar2 = iVar1 == 1;
    iVar2 = iVar2 + 1;
  } while (local_4 + iVar2 < 0x28);
  local_4 = -0xdf - param_1;
  iVar2 = param_1 + 0xe0;
  puVar3 = (undefined4 *)(param_1 + 0xfc);
  do {
    FUN_00555100(&local_8,local_4 + iVar2);
    if (local_8 != (undefined4 *)0x0) {
      iVar1 = local_8[1];
      local_8[1] = iVar1 + -1;
      if ((iVar1 + -1 == 0) && (local_8[1] = -1, local_8 != (undefined4 *)0x0)) {
        (**(code **)*local_8)(1);
      }
    }
    iVar1 = FUN_00554690();
    *(bool *)iVar2 = iVar1 == 1;
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
    iVar2 = iVar2 + 1;
  } while ((-0xe0 - param_1) + iVar2 < 0x18);
  *(undefined1 *)(param_1 + 0xf8) = 1;
  FUN_00478130(&DAT_006633a4);
  FUN_00478130(&DAT_006633a4);
  return;
}


