
/* ==== FUN_005e1e60 @ 005e1e60 ==== 
 * signature: undefined FUN_005e1e60(void)
 * body: 005e1e60-005e1fb9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005e1e60(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 local_8;
  int local_4;
  
  iVar6 = 0;
  local_4 = 0;
  local_8 = 0;
  DAT_00667d74 = DAT_00667d6c;
  DAT_00667d98 = DAT_00667d94;
  uVar3 = FUN_005e25c0(param_1);
  FUN_005dcff0(uVar3);
  DAT_00667e38 = DAT_00667e38 + 1;
  iVar2 = DAT_00667d78;
  if (DAT_00667630 == 0) {
    DAT_00667df8 = 1;
  }
  for (; (iVar2 != 0 && ((*(uint *)(iVar2 + 0x50) & 0x400) != 0)); iVar2 = *(int *)(iVar2 + 0x30)) {
    if (*(int *)(iVar2 + 0x3c) != 0) {
      piVar5 = (int *)(*(int *)(iVar2 + 0x3c) + 4);
      iVar1 = *piVar5;
      while (iVar1 != 0) {
        piVar5 = piVar5 + 1;
        *(uint *)(iVar1 + 0x50) = *(uint *)(iVar1 + 0x50) & 0xffffdfff;
        iVar1 = *piVar5;
      }
    }
    if (*(int *)(iVar2 + 0x38) != 0) {
      *(int *)(iVar2 + 0x48) = DAT_00667e38;
      local_4 = FUN_005dd910(iVar2,uVar3,&local_8);
    }
    if ((*(uint *)(iVar2 + 0x50) & 0x1000) != 0) {
      iVar6 = FUN_005ddd10(iVar2,uVar3,&local_8);
    }
    if (DAT_00667630 == 0) {
      if (local_4 != 0) {
        iVar6 = local_4;
      }
      if (iVar6 == 0) {
        _DAT_006681e0 = _DAT_006681e0 + 1;
      }
      else {
        *(int *)(iVar2 + 0x20) = iVar6;
      }
      *(undefined4 *)(*(int *)(iVar2 + 0x3c) + 4) = 0;
    }
  }
  if (0 < DAT_006675d0) {
    uVar4 = FUN_005de850(param_1);
    FUN_005592e1(DAT_00667d54,s_qh_makenewfacets__created__d_DM__00657e98,local_8,uVar4);
  }
  if (3 < DAT_006675d0) {
    FUN_005e7b60(DAT_00667d74,0,1);
  }
  return uVar3;
}


