
/* ==== FUN_005495b0 @ 005495b0 ==== 
 * signature: undefined FUN_005495b0(void)
 * body: 005495b0-0054966b
 */

undefined4 __fastcall FUN_005495b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  char *pcVar5;
  undefined1 *puVar6;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_00475cf0();
  iVar1 = *(int *)(param_1 + 0x138);
  if (iVar1 == 0) {
    pcVar5 = s_AICopsFBI_Easy_ini_0063fea8;
  }
  else if (iVar1 == 1) {
    pcVar5 = s_AICopsFBI_Normal_ini_0063febc;
  }
  else {
    if (iVar1 != 2) goto LAB_005495ec;
    pcVar5 = s_AICopsFBI_Hard_ini_0063fed4;
  }
  FUN_00475f00(pcVar5);
LAB_005495ec:
  FUN_00475d20(&DAT_0062b508);
  puVar6 = local_8;
  puVar4 = local_c;
  puVar3 = local_4;
  FUN_00480530(puVar3,puVar4,puVar6);
  FUN_004804f0(puVar3,puVar4,puVar6);
  FUN_00475e70();
  if (DAT_006560b8 == 0) {
    iVar1 = thunk_FUN_00479a60(0x20);
    if (iVar1 == 0) {
      DAT_006560b8 = 0;
    }
    else {
      DAT_006560b8 = FUN_00476280();
    }
  }
  uVar2 = FUN_004766f0(local_4);
  FUN_00475e70();
  FUN_00475e70();
  return uVar2;
}


