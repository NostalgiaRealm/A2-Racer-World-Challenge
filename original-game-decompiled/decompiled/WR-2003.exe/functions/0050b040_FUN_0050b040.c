
/* ==== FUN_0050b040 @ 0050b040 ==== 
 * signature: undefined FUN_0050b040(void)
 * body: 0050b040-0050b1b4
 */

void __fastcall FUN_0050b040(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *local_c;
  int local_8;
  int local_4;
  
  FUN_0050b480();
  FUN_0050bb00();
  FUN_0050bd90();
  FUN_0050bef0();
  FUN_0050c0f0();
  local_4 = thunk_FUN_004825b0();
  local_4 = local_4 + 0x3bc;
  local_8 = -0xb8 - param_1;
  iVar2 = param_1 + 0xb8;
  do {
    FUN_00555100(&local_c,(-0xb7 - param_1) + iVar2);
    if (local_c != (undefined4 *)0x0) {
      iVar1 = local_c[1];
      local_c[1] = iVar1 + -1;
      if ((iVar1 + -1 == 0) && (local_c[1] = -1, local_c != (undefined4 *)0x0)) {
        (**(code **)*local_c)(1);
      }
    }
    iVar1 = FUN_00554690();
    *(bool *)iVar2 = iVar1 == 1;
    iVar2 = iVar2 + 1;
  } while (local_8 + iVar2 < 0x28);
  local_8 = -0xdf - param_1;
  iVar2 = param_1 + 0xe0;
  puVar3 = (undefined4 *)(param_1 + 0xfc);
  do {
    FUN_00555100(&local_c,local_8 + iVar2);
    if (local_c != (undefined4 *)0x0) {
      iVar1 = local_c[1];
      local_c[1] = iVar1 + -1;
      if ((iVar1 + -1 == 0) && (local_c[1] = -1, local_c != (undefined4 *)0x0)) {
        (**(code **)*local_c)(1);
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


