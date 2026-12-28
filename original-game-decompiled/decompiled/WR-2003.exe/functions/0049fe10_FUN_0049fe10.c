
/* ==== FUN_0049fe10 @ 0049fe10 ==== 
 * signature: undefined FUN_0049fe10(void)
 * body: 0049fe10-0049fe75
 */

void __fastcall FUN_0049fe10(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 extraout_ECX;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  *param_1 = &PTR_FUN_006182e4;
  if (*(short *)(param_1 + 0x19) != 0) {
    do {
      iVar5 = *(int *)(param_1[0x18] + iVar4 * 4);
      iVar1 = 0;
      if (iVar5 != 0) {
        iVar1 = *(int *)(iVar5 + 8);
      }
      if (iVar1 != 0) {
        FUN_0041bb00(0);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x19));
  }
  iVar5 = param_1[0x18];
  iVar4 = iVar5 + (uint)*(ushort *)(param_1 + 0x19) * 4;
  for (; iVar5 != iVar4; iVar5 = iVar5 + 4) {
    FUN_004af560(0);
  }
  FUN_0047bb80(param_1[0x18],(uint)*(ushort *)((int)param_1 + 0x66) << 2);
  iVar5 = 0;
  *(undefined2 *)(param_1 + 0x19) = 0;
  *(undefined2 *)((int)param_1 + 0x66) = 0;
  param_1[0x18] = 0;
  iVar4 = param_1[0x1a];
  if (((iVar4 != 0) && (*(int *)(iVar4 + 8) != 0)) &&
     (iVar4 = *(int *)(iVar4 + 8), *(short *)(iVar4 + 100) != 0)) {
    do {
      puVar2 = (undefined4 *)FUN_004e2020();
      if (puVar2 == param_1) {
        FUN_004af0b0(0);
        FUN_004af0b0(0);
        break;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(iVar4 + 100));
  }
  uVar3 = 0;
  if (param_1[0xd] != 0) {
    FUN_00401e50();
    uVar3 = extraout_ECX;
  }
  param_1[0xd] = 0;
  iVar4 = param_1[0x1b];
  if ((iVar4 != 0) && (*(int *)(iVar4 + 0x18) != 0)) {
    FUN_0041b670(*(int *)(iVar4 + 0x18));
    FUN_0048bae0(uVar3,iVar4);
  }
  FUN_004a26f0(0,0);
  if (param_1[0x1b] != 0) {
    FUN_004019a0();
  }
  param_1[0x1b] = 0;
  *(int *)(param_1[0x14] + 0x10) = *(int *)(param_1[0x14] + 0x10) + 1;
  if (param_1[0x1b] != 0) {
    FUN_004019a0();
  }
  if (((param_1[0x1a] != 0) && (iVar4 = *(int *)(param_1[0x1a] + 8), iVar4 != 0)) &&
     (iVar5 = FUN_00402130(), iVar5 == 1)) {
    FUN_00402110(iVar4);
  }
  FUN_0041bad0();
  FUN_00476500(1);
  FUN_004c2f80(1);
  FUN_004780a0();
  FUN_004af240();
  FUN_00401050(param_1 + 3,8,3,FUN_004e2030);
  FUN_0047bd50();
  return;
}


