
/* ==== FUN_0042fd40 @ 0042fd40 ==== 
 * signature: undefined FUN_0042fd40(void)
 * body: 0042fd40-0042fe9d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_0042fd40(int *param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *local_81c;
  undefined4 local_818;
  undefined1 auStack_814 [2064];
  undefined4 local_4;
  
  iVar2 = *(int *)(*(int *)(param_1[10] + 0x18) + 0x110);
  if (param_1[0x1c] == iVar2) {
    return 4;
  }
  iVar6 = 0;
  param_1[0x1c] = iVar2;
  local_4 = 0;
  local_818 = 0x14;
  local_81c = param_1;
  do {
    while( true ) {
      sVar1 = *(short *)((int)local_81c + ((uint)local_81c[5] >> 8 & 3) * 0x1c + 0x32);
      iVar2 = FUN_0042fea0(1);
      iVar2 = (*(code *)(&DAT_00663aa0)[(int)*(short *)(iVar2 + 0x1a) + sVar1 * 4])(&local_81c);
      if (iVar2 == 1) {
        param_1[5] = param_1[5] & 0xffff3fff;
        return 1;
      }
      param_1[5] = param_1[5] & 0xffff7fffU | 0x4000;
      if (iVar2 == 2) goto LAB_0042fe6b;
      if (iVar2 == 3) break;
      _DAT_00000000 = 0;
    }
    uVar3 = (uint)local_81c[5] >> 8 & 3;
    piVar4 = local_81c + uVar3 * 7 + 6;
    if (*(short *)((int)local_81c + uVar3 * 0x1c + 0x32) == 5) {
      FUN_0042fea0(1);
    }
    else {
      piVar4 = (int *)FUN_0042fea0(1);
    }
    uVar5 = FUN_00430870(piVar4[5],auStack_814);
    FUN_00427240(uVar5,2);
    iVar6 = iVar6 + 1;
  } while (iVar6 < 2);
LAB_0042fe6b:
  if (((param_1[5] & 0x3000U) != 0x1000) && ((param_1[5] & 0x3c0000U) != 0x100000)) {
    (**(code **)(*param_1 + 0x14))();
  }
  return iVar2;
}


