
/* ==== FUN_0051b42b @ 0051b42b ==== 
 * signature: undefined FUN_0051b42b(void)
 * body: 0051b42b-0051b575
 */

void __fastcall FUN_0051b42b(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar1 = FUN_00538060();
  local_c = ((float)(iVar1 + 1) * 0.06) / 2.0 + 0.5;
  uVar2 = FUN_00534880(0x3f000000,local_c);
  FUN_00484980(uVar2);
  FUN_004849d0(DAT_00657e30,DAT_00657e34,DAT_00657e38,DAT_00657e3c);
  FUN_00484600();
  for (local_10 = 0; local_10 < iVar1; local_10 = local_10 + 1) {
    local_c = local_c - 0.06;
    FUN_00538160(local_10);
    FUN_00538910();
    FUN_00534860();
    uVar2 = FUN_00534880(0x3f000000,local_c);
    FUN_00484980(uVar2);
    if (*(int *)(param_1 + 0x88) != local_10) {
      FUN_004849d0(DAT_00657e14,DAT_00657e18,DAT_00657e1c,DAT_00657e20);
    }
    FUN_00484600();
  }
  return;
}


