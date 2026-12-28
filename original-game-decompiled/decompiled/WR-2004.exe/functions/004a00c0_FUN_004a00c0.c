
/* ==== FUN_004a00c0 @ 004a00c0 ==== 
 * signature: undefined FUN_004a00c0(void)
 * body: 004a00c0-004a019c
 */

int FUN_004a00c0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iVar1 = param_1;
  FUN_004774d0(s_CORONA_00634204);
  FUN_00478720(&param_1,s_IniFile_006345f0,&DAT_00631614);
  iVar3 = 5;
  bVar6 = true;
  pcVar4 = (char *)(param_1 + 6);
  pcVar5 = &DAT_00631614;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar6 = *pcVar4 == *pcVar5;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  } while (bVar6);
  if (bVar6) {
    FUN_00475e70();
    return iVar1;
  }
  FUN_00475d20(&DAT_0062ba08);
  if (DAT_006560b8 == 0) {
    iVar1 = thunk_FUN_00479a60(0x20);
    if (iVar1 == 0) {
      DAT_006560b8 = 0;
    }
    else {
      DAT_006560b8 = FUN_00476280();
    }
  }
  puVar9 = local_8;
  puVar8 = &param_1;
  puVar7 = local_4;
  FUN_00480530(puVar7,puVar8,puVar9);
  uVar2 = FUN_004804f0(puVar7,puVar8,puVar9);
  iVar1 = FUN_004766f0(uVar2);
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  return iVar1;
}


