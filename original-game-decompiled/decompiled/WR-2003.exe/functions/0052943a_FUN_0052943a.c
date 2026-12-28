
/* ==== FUN_0052943a @ 0052943a ==== 
 * signature: undefined FUN_0052943a(void)
 * body: 0052943a-005295f6
 */

void __fastcall FUN_0052943a(int param_1)

{
  int iVar1;
  float10 fVar2;
  undefined4 uVar3;
  undefined1 local_24 [4];
  CDocTemplate *local_20;
  CDocManager *local_1c;
  int local_18;
  int local_14;
  int local_10;
  __POSITION **local_c;
  undefined4 local_8;
  
  local_8 = 0x14;
  uVar3 = 2;
  FUN_0053af60(2);
  local_14 = FUN_0053afe0(uVar3);
  uVar3 = 2;
  FUN_0053af40(2);
  local_10 = FUN_0053afe0(uVar3);
  local_18 = local_10 + 1 + local_14 * 0x14;
  uVar3 = 2;
  FUN_0053af20(2);
  iVar1 = FUN_0053afe0(uVar3);
  if (iVar1 == 0) {
    iVar1 = local_18;
    FUN_0053a770(local_18);
    FUN_00538d40();
    local_1c = (CDocManager *)FUN_0050bc90(iVar1);
    for (local_c = (__POSITION **)0x0; (int)local_c < 5; local_c = (__POSITION **)((int)local_c + 1)
        ) {
      iVar1 = ~<>();
      if ((int)local_c < iVar1) {
        local_20 = CDocManager::GetNextDocTemplate(local_1c,local_c);
        FUN_00538d80();
        uVar3 = FUN_004a8f30();
        FUN_0051bdd9(*(undefined4 *)(param_1 + 0x180 + (int)local_c * 4),uVar3);
        fVar2 = (float10)FUN_0053b000();
        FUN_0051ba78(local_24,(float)fVar2);
        uVar3 = FUN_004a8f30();
        FUN_0051bdd9(*(undefined4 *)(param_1 + 0x194 + (int)local_c * 4),uVar3);
        FUN_004780a0();
      }
      else {
        FUN_0051bdd9(*(undefined4 *)(param_1 + 0x180 + (int)local_c * 4),&DAT_00666470);
        FUN_0051bdd9(*(undefined4 *)(param_1 + 0x194 + (int)local_c * 4),s__________0064c1d8);
      }
    }
  }
  else if (iVar1 == 1) {
    for (local_c = (__POSITION **)0x0; (int)local_c < 5; local_c = (__POSITION **)((int)local_c + 1)
        ) {
      FUN_0051bdd9(*(undefined4 *)(param_1 + 0x180 + (int)local_c * 4),&DAT_00666474);
      FUN_0051bdd9(*(undefined4 *)(param_1 + 0x194 + (int)local_c * 4),s__________0064c1e4);
    }
  }
  return;
}


