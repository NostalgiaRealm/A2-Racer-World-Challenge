
/* ==== FUN_005247bd @ 005247bd ==== 
 * signature: undefined FUN_005247bd(void)
 * body: 005247bd-00524979
 */

void __fastcall FUN_005247bd(int param_1)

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
  FUN_00537b10(2);
  local_14 = FUN_00536050(uVar3);
  uVar3 = 2;
  FUN_00537af0(2);
  local_10 = FUN_00536050(uVar3);
  local_18 = local_10 + 1 + local_14 * 0x14;
  uVar3 = 2;
  FUN_00535fd0(2);
  iVar1 = FUN_00536050(uVar3);
  if (iVar1 == 0) {
    iVar1 = local_18;
    FUN_00534be0(local_18);
    FUN_00534010();
    local_1c = (CDocManager *)FUN_00507030(iVar1);
    for (local_c = (__POSITION **)0x0; (int)local_c < 5; local_c = (__POSITION **)((int)local_c + 1)
        ) {
      iVar1 = ~<>();
      if ((int)local_c < iVar1) {
        local_20 = CDocManager::GetNextDocTemplate(local_1c,local_c);
        FUN_00534050();
        uVar3 = FUN_004a6880();
        FUN_00517146(*(undefined4 *)(param_1 + 0x180 + (int)local_c * 4),uVar3);
        fVar2 = (float10)FUN_00534b80();
        FUN_00516de5(local_24,(float)fVar2);
        uVar3 = FUN_004a6880();
        FUN_00517146(*(undefined4 *)(param_1 + 0x194 + (int)local_c * 4),uVar3);
        FUN_00475e70();
      }
      else {
        FUN_00517146(*(undefined4 *)(param_1 + 0x180 + (int)local_c * 4),&DAT_00657e93);
        FUN_00517146(*(undefined4 *)(param_1 + 0x194 + (int)local_c * 4),s__________0063dc64);
      }
    }
  }
  else if (iVar1 == 1) {
    for (local_c = (__POSITION **)0x0; (int)local_c < 5; local_c = (__POSITION **)((int)local_c + 1)
        ) {
      FUN_00517146(*(undefined4 *)(param_1 + 0x180 + (int)local_c * 4),&DAT_00657e94);
      FUN_00517146(*(undefined4 *)(param_1 + 0x194 + (int)local_c * 4),s__________0063dc70);
    }
  }
  return;
}


