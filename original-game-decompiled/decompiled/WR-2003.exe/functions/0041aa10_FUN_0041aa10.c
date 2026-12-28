
/* ==== FUN_0041aa10 @ 0041aa10 ==== 
 * signature: undefined FUN_0041aa10(void)
 * body: 0041aa10-0041ab7c
 */

void __fastcall FUN_0041aa10(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  local_4 = 0;
  iVar1 = FUN_0047bbc0(0x2c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_00477f50(PTR_s_Run_Game_00638cdc);
    uVar2 = FUN_0051f567(local_8);
  }
  FUN_0051eff3(uVar2);
  FUN_0051f9a1(uVar2);
  if (iVar1 != 0) {
    FUN_004780a0();
  }
  FUN_00477f50(PTR_s_Traffic_00638ce0);
  uVar2 = FUN_0051f0e9(local_8);
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  FUN_0051eff3(uVar2);
  FUN_0051f9a1(uVar2);
  FUN_004780a0();
  FUN_00477f50(PTR_s_Police_00638ce4);
  uVar2 = FUN_0051f0e9(local_8);
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  FUN_0051eff3(uVar2);
  FUN_0051f9a1(uVar2);
  FUN_004780a0();
  FUN_00477f50(PTR_s_Music_00638ce8);
  uVar2 = FUN_0051f0e9(local_8);
  *(undefined4 *)(param_1 + 0x2c) = uVar2;
  FUN_0051eff3(uVar2);
  FUN_0051f9a1(uVar2);
  FUN_004780a0();
  *(undefined4 *)(param_1 + 0x30) = 0;
  puVar3 = (undefined4 *)FUN_0047bbc0(0x30);
  bVar4 = puVar3 == (undefined4 *)0x0;
  if (bVar4) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(PTR_DAT_00638cec);
    FUN_0051f567(local_8);
    puVar3[0xb] = param_1;
    *puVar3 = &PTR_FUN_00614ed0;
  }
  FUN_0051eff3(puVar3);
  FUN_0051f9a1(puVar3);
  if (!bVar4) {
    FUN_004780a0();
  }
  return;
}


