
/* ==== FUN_004037f0 @ 004037f0 ==== 
 * signature: undefined FUN_004037f0(void)
 * body: 004037f0-00403951
 */

void __fastcall FUN_004037f0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined **local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  undefined4 *puStack_4;
  
  iVar1 = FUN_00403a20(param_1);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  uVar2 = FUN_004039c0(iVar1);
  uVar5 = extraout_ECX;
  FUN_0041b5b0(uVar2);
  uVar3 = FUN_00403960(uVar5);
  uVar2 = extraout_ECX_00;
  FUN_0041b5b0(uVar3);
  FUN_004016e0(uVar2,uVar5,iVar1);
  FUN_00475d20(&DAT_0062ba08);
  FUN_00475d20(s_PreLoad_INI_0062b9fc);
  puVar7 = local_18;
  puVar6 = local_1c;
  puVar4 = local_14;
  thunk_FUN_00480530(puVar4,puVar6,puVar7);
  uVar2 = FUN_004804f0(puVar4,puVar6,puVar7);
  FUN_004892e0(uVar2);
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  local_10 = &PTR_FUN_00608484;
  if (local_c != (undefined4 *)0x0) {
    iVar1 = local_c[1];
    local_c[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      local_c[1] = -1;
      (**(code **)*local_c)(1);
    }
  }
  local_c = (undefined4 *)0x0;
  if (local_8 != (undefined4 *)0x0) {
    iVar1 = local_8[1];
    local_8[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      local_8[1] = -1;
      (**(code **)*local_8)(1);
    }
  }
  local_8 = (undefined4 *)0x0;
  if (puStack_4 != (undefined4 *)0x0) {
    iVar1 = puStack_4[1];
    puStack_4[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      puStack_4[1] = -1;
      (**(code **)*puStack_4)(1);
    }
  }
  puStack_4 = (undefined4 *)0x0;
  if ((local_8 != (undefined4 *)0x0) &&
     (iVar1 = *(int *)((int)local_8 + 4) + -1, *(int *)((int)local_8 + 4) = iVar1, iVar1 == 0)) {
    FUN_00401e00();
  }
  if ((local_c != (undefined4 *)0x0) &&
     (iVar1 = *(int *)((int)local_c + 4) + -1, *(int *)((int)local_c + 4) = iVar1, iVar1 == 0)) {
    FUN_00401e00();
  }
  return;
}


