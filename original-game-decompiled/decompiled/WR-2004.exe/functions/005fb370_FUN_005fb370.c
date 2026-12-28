
/* ==== FUN_005fb370 @ 005fb370 ==== 
 * signature: undefined FUN_005fb370(void)
 * body: 005fb370-005fb3e6
 */

void __fastcall FUN_005fb370(int param_1)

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
  local_44 = DAT_00658938;
  local_3c = DAT_00658940;
  local_40 = DAT_0065893c;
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
  FUN_005afc70(&local_44,local_34);
  return;
}


