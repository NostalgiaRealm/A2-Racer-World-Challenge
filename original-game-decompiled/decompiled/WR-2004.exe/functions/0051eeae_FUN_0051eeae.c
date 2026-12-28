
/* ==== FUN_0051eeae @ 0051eeae ==== 
 * signature: undefined FUN_0051eeae(void)
 * body: 0051eeae-0051f0bd
 */

void FUN_0051eeae(void)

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
  
  FUN_00475cf0();
  FUN_0051f0be();
  FUN_0051fb37();
  pcVar4 = s_BGMovieList_0063d2f8;
  thunk_FUN_00480530(s_BGMovieList_0063d2f8);
  FUN_0047ff00();
  local_c = FUN_00477bd0(pcVar4);
  FUN_00538300();
  for (local_28 = 0; local_28 < 0x14; local_28 = local_28 + 1) {
    FUN_00535290();
    local_50[0] = local_28;
    puVar5 = &DAT_00657e7f;
    FUN_00535220(local_28);
    uVar2 = FUN_004a6880(puVar5);
    uVar2 = FUN_00478850(local_5c,uVar2,puVar5);
    FUN_00475eb0(uVar2);
    FUN_00475e70();
    iVar3 = FUN_00535200();
    if (iVar3 == 0) {
      local_50[1] = 0;
      FUN_00475f00(&DAT_00657e81);
    }
    else {
      cVar1 = FUN_00535260(local_8);
      if (cVar1 == '\0') {
        local_50[1] = 1;
        FUN_00475eb0(local_8);
      }
      else {
        iVar3 = FUN_00504600(local_8);
        if (iVar3 == 2) {
          local_50[1] = 2;
          FUN_00475f00(&DAT_00657e80);
        }
      }
    }
    FUN_00538d80(local_50);
    FUN_00535390();
  }
  pcVar4 = s_TrackBGMovieList_0063d304;
  thunk_FUN_00480530(s_TrackBGMovieList_0063d304);
  FUN_0047ff00();
  local_30 = FUN_00477bd0(pcVar4);
  FUN_00538340();
  local_10 = FUN_00478e30(s_Count_0063d318,0);
  for (local_2c = 1; local_2c <= local_10; local_2c = local_2c + 1) {
    FUN_005352d0();
    local_58 = local_2c;
    puVar5 = &DAT_00657e82;
    FUN_00475330(local_60,&DAT_0063d320,local_2c,&DAT_00657e82);
    uVar2 = FUN_004a6880();
    uVar2 = FUN_00478850(local_64,uVar2,puVar5);
    FUN_00475eb0(uVar2);
    FUN_00475e70();
    FUN_00475e70();
    FUN_005353b0();
  }
  FUN_00535370();
  FUN_00535370();
  FUN_00475e70();
  return;
}


