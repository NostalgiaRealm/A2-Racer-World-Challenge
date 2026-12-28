
/* ==== FUN_004171d0 @ 004171d0 ==== 
 * signature: undefined FUN_004171d0(void)
 * body: 004171d0-004172e2
 */

void __fastcall FUN_004171d0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined1 auStack_8 [4];
  undefined4 local_4;
  
  local_4 = 0;
  iVar2 = FUN_0051f14a(param_1 + 0x24);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x38);
  if (((puVar3 != (undefined4 *)0x0) && (iVar1 = puVar3[1], puVar3[1] = iVar1 + -1, iVar1 + -1 == 0)
      ) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
    (**(code **)*puVar3)(1);
  }
  *(int *)(param_1 + 0x38) = iVar2;
  puVar3 = (undefined4 *)FUN_0047bbc0(0x30);
  bVar4 = puVar3 == (undefined4 *)0x0;
  if (bVar4) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(PTR_s_Start_game_00638ca8);
    FUN_0051f567(auStack_8);
    puVar3[0xb] = param_1;
    *puVar3 = &PTR_FUN_00614de0;
  }
  FUN_0051eff3(puVar3);
  FUN_0051f9a1(puVar3);
  if (!bVar4) {
    FUN_004780a0();
  }
  uVar5 = *(undefined4 *)(param_1 + 0x38);
  FUN_0051eff3(uVar5);
  FUN_0051f9a1(uVar5);
  puVar3 = (undefined4 *)FUN_0047bbc0(0x30);
  bVar4 = puVar3 == (undefined4 *)0x0;
  if (bVar4) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(PTR_s_Quit_Game_00638cac);
    FUN_0051f567(auStack_8);
    puVar3[0xb] = param_1;
    *puVar3 = &PTR_FUN_00614dd4;
  }
  FUN_0051eff3(puVar3);
  FUN_0051f9a1(puVar3);
  if (!bVar4) {
    FUN_004780a0();
  }
  return;
}


