
/* ==== FUN_0049d750 @ 0049d750 ==== 
 * signature: undefined FUN_0049d750(void)
 * body: 0049d750-0049d8e0
 */

void __fastcall FUN_0049d750(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 extraout_ECX;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  *param_1 = &PTR_FUN_0060c2c4;
  if (*(short *)(param_1 + 0x19) != 0) {
    do {
      iVar5 = *(int *)(param_1[0x18] + iVar4 * 4);
      iVar1 = 0;
      if (iVar5 != 0) {
        iVar1 = *(int *)(iVar5 + 8);
      }
      if (iVar1 != 0) {
        FUN_0041b330(0);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x19));
  }
  iVar5 = param_1[0x18];
  iVar4 = iVar5 + (uint)*(ushort *)(param_1 + 0x19) * 4;
  for (; iVar5 != iVar4; iVar5 = iVar5 + 4) {
    FUN_004acd70(0);
  }
  FUN_00479a20(param_1[0x18],(uint)*(ushort *)((int)param_1 + 0x66) << 2);
  iVar5 = 0;
  *(undefined2 *)(param_1 + 0x19) = 0;
  *(undefined2 *)((int)param_1 + 0x66) = 0;
  param_1[0x18] = 0;
  iVar4 = param_1[0x1a];
  if (((iVar4 != 0) && (*(int *)(iVar4 + 8) != 0)) &&
     (iVar4 = *(int *)(iVar4 + 8), *(short *)(iVar4 + 100) != 0)) {
    do {
      puVar2 = (undefined4 *)FUN_00514250();
      if (puVar2 == param_1) {
        FUN_004ddb60(0);
        FUN_004ddb60(0);
        break;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(iVar4 + 100));
  }
  uVar3 = 0;
  if (param_1[0xd] != 0) {
    FUN_00401e10();
    uVar3 = extraout_ECX;
  }
  param_1[0xd] = 0;
  iVar4 = param_1[0x1b];
  if ((iVar4 != 0) && (*(int *)(iVar4 + 0x18) != 0)) {
    FUN_0041b5b0(*(int *)(iVar4 + 0x18));
    FUN_00489850(uVar3,iVar4);
  }
  FUN_004a02a0(0,0);
  if (param_1[0x1b] != 0) {
    FUN_00401960();
  }
  param_1[0x1b] = 0;
  *(int *)(param_1[0x14] + 0x10) = *(int *)(param_1[0x14] + 0x10) + 1;
  if (param_1[0x1b] != 0) {
    FUN_00401960();
  }
  if (((param_1[0x1a] != 0) && (iVar4 = *(int *)(param_1[0x1a] + 8), iVar4 != 0)) &&
     (iVar5 = FUN_004020f0(), iVar5 == 1)) {
    FUN_004020d0(iVar4);
  }
  FUN_0041b5d0();
  FUN_00474620(1);
  FUN_004acac0(1);
  FUN_00475e70();
  FUN_0049a1e0();
  FUN_00401050(param_1 + 3,8,3,FUN_004ddc90);
  FUN_00479be0();
  return;
}


