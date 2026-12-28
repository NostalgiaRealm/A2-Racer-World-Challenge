
/* ==== FUN_00417dd0 @ 00417dd0 ==== 
 * signature: undefined FUN_00417dd0(void)
 * body: 00417dd0-00417e6c
 */

void __fastcall FUN_00417dd0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_0051c13d();
  thunk_FUN_004825b0();
  FUN_00507500();
  puVar1 = *(undefined4 **)(param_1 + 0xf4);
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  *(undefined4 *)(param_1 + 0xf4) = 0;
  puVar1 = *(undefined4 **)(param_1 + 0xf8);
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  *(undefined4 *)(param_1 + 0xf8) = 0;
  puVar1 = *(undefined4 **)(param_1 + 0xfc);
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  *(undefined4 *)(param_1 + 0xfc) = 0;
  return;
}


