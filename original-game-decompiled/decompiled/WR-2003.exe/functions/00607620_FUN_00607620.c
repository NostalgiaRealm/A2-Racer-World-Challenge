
/* ==== FUN_00607620 @ 00607620 ==== 
 * signature: undefined FUN_00607620(void)
 * body: 00607620-00607696
 */

void __fastcall FUN_00607620(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34 [9];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = *(undefined4 *)(param_1 + 0x90);
  local_44 = DAT_00666fb8;
  local_3c = DAT_00666fc0;
  local_40 = DAT_00666fbc;
  puVar2 = (undefined4 *)(param_1 + 0x60);
  puVar3 = local_34;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_10 = *(undefined4 *)(param_1 + 0x84);
  local_c = *(undefined4 *)(param_1 + 0x88);
  local_8 = *(undefined4 *)(param_1 + 0x8c);
  local_38 = 0x40a00000;
  FUN_005ba1c0(&local_44,local_34);
  return;
}


