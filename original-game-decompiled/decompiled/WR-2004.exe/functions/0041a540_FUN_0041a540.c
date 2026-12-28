
/* ==== FUN_0041a540 @ 0041a540 ==== 
 * signature: undefined FUN_0041a540(void)
 * body: 0041a540-0041a6ac
 */

void __fastcall FUN_0041a540(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  local_4 = 0;
  iVar1 = FUN_00479a60(0x2c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_00475d20(PTR_s_Run_Game_0062acdc);
    uVar2 = FUN_0051a8e4(local_8);
  }
  FUN_0051a370(uVar2);
  FUN_0051ad1c(uVar2);
  if (iVar1 != 0) {
    FUN_00475e70();
  }
  FUN_00475d20(PTR_s_Traffic_0062ace0);
  uVar2 = FUN_0051a466(local_8);
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  FUN_0051a370(uVar2);
  FUN_0051ad1c(uVar2);
  FUN_00475e70();
  FUN_00475d20(PTR_s_Police_0062ace4);
  uVar2 = FUN_0051a466(local_8);
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  FUN_0051a370(uVar2);
  FUN_0051ad1c(uVar2);
  FUN_00475e70();
  FUN_00475d20(PTR_s_Music_0062ace8);
  uVar2 = FUN_0051a466(local_8);
  *(undefined4 *)(param_1 + 0x2c) = uVar2;
  FUN_0051a370(uVar2);
  FUN_0051ad1c(uVar2);
  FUN_00475e70();
  *(undefined4 *)(param_1 + 0x30) = 0;
  puVar3 = (undefined4 *)FUN_00479a60(0x30);
  bVar4 = puVar3 == (undefined4 *)0x0;
  if (bVar4) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(PTR_DAT_0062acec);
    FUN_0051a8e4(local_8);
    puVar3[0xb] = param_1;
    *puVar3 = &PTR_FUN_00608ed4;
  }
  FUN_0051a370(puVar3);
  FUN_0051ad1c(puVar3);
  if (!bVar4) {
    FUN_00475e70();
  }
  return;
}


