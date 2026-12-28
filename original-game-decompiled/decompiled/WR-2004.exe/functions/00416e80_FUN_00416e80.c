
/* ==== FUN_00416e80 @ 00416e80 ==== 
 * signature: undefined FUN_00416e80(void)
 * body: 00416e80-00416f8e
 */

void __fastcall FUN_00416e80(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined1 auStack_8 [4];
  undefined4 local_4;
  
  local_4 = 0;
  iVar2 = FUN_0051a4c7(param_1 + 0x24);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x38);
  if ((puVar3 != (undefined4 *)0x0) && (iVar1 = puVar3[1], puVar3[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    puVar3[1] = 0xffffffff;
    (**(code **)*puVar3)(1);
  }
  *(int *)(param_1 + 0x38) = iVar2;
  puVar3 = (undefined4 *)FUN_00479a60(0x30);
  bVar4 = puVar3 == (undefined4 *)0x0;
  if (bVar4) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(PTR_s_Start_game_0062aca8);
    FUN_0051a8e4(auStack_8);
    puVar3[0xb] = param_1;
    *puVar3 = &PTR_FUN_00608de0;
  }
  FUN_0051a370(puVar3);
  FUN_0051ad1c(puVar3);
  if (!bVar4) {
    FUN_00475e70();
  }
  uVar5 = *(undefined4 *)(param_1 + 0x38);
  FUN_0051a370(uVar5);
  FUN_0051ad1c(uVar5);
  puVar3 = (undefined4 *)FUN_00479a60(0x30);
  bVar4 = puVar3 == (undefined4 *)0x0;
  if (bVar4) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(PTR_s_Quit_Game_0062acac);
    FUN_0051a8e4(auStack_8);
    puVar3[0xb] = param_1;
    *puVar3 = &PTR_FUN_00608dd4;
  }
  FUN_0051a370(puVar3);
  FUN_0051ad1c(puVar3);
  if (!bVar4) {
    FUN_00475e70();
  }
  return;
}


