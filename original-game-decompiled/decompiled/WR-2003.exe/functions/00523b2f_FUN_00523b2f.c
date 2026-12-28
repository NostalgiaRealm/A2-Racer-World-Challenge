
/* ==== FUN_00523b2f @ 00523b2f ==== 
 * signature: undefined FUN_00523b2f(void)
 * body: 00523b2f-00523d3e
 */

void FUN_00523b2f(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined *puVar5;
  undefined1 local_64 [4];
  undefined1 local_60 [4];
  undefined1 local_5c [4];
  int local_58;
  int local_50 [8];
  undefined4 local_30;
  int local_2c;
  int local_28;
  int local_10;
  undefined4 local_c;
  undefined1 local_8 [4];
  
  FUN_00477f20();
  FUN_00523d3f();
  FUN_005247b8();
  pcVar4 = s_BGMovieList_0064b86c;
  thunk_FUN_004825b0(s_BGMovieList_0064b86c);
  FUN_00481f60();
  local_c = FUN_00479ef0(pcVar4);
  FUN_0053d600();
  for (local_28 = 0; local_28 < 0x14; local_28 = local_28 + 1) {
    FUN_0053a020();
    local_50[0] = local_28;
    puVar5 = &DAT_00666420;
    FUN_00539fb0(local_28);
    uVar2 = FUN_004a8f30(puVar5);
    uVar2 = FUN_0047abb0(local_5c,uVar2,puVar5);
    FUN_004780e0(uVar2);
    FUN_004780a0();
    iVar3 = FUN_00539f90();
    if (iVar3 == 0) {
      local_50[1] = 0;
      FUN_00478130(&DAT_00666428);
    }
    else {
      cVar1 = FUN_00539ff0(local_8);
      if (cVar1 == '\0') {
        local_50[1] = 1;
        FUN_004780e0(local_8);
      }
      else {
        iVar3 = FUN_005091a0(local_8);
        if (iVar3 == 2) {
          local_50[1] = 2;
          FUN_00478130(&DAT_00666424);
        }
      }
    }
    FUN_0053e1c0(local_50);
    FUN_0053a190();
  }
  pcVar4 = s_TrackBGMovieList_0064b878;
  thunk_FUN_004825b0(s_TrackBGMovieList_0064b878);
  FUN_00481f60();
  local_30 = FUN_00479ef0(pcVar4);
  FUN_0053d640();
  local_10 = FUN_0047b190(s_Count_0064b88c,0);
  for (local_2c = 1; local_2c <= local_10; local_2c = local_2c + 1) {
    FUN_0053a060();
    local_58 = local_2c;
    puVar5 = &DAT_0066642c;
    FUN_004774b0(local_60,&DAT_0064b894,local_2c,&DAT_0066642c);
    uVar2 = FUN_004a8f30();
    uVar2 = FUN_0047abb0(local_64,uVar2,puVar5);
    FUN_004780e0(uVar2);
    FUN_004780a0();
    FUN_004780a0();
    FUN_0053a1b0();
  }
  FUN_0053a090();
  FUN_0053a090();
  FUN_004780a0();
  return;
}


