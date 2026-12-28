
/* ==== FUN_005d64c0 @ 005d64c0 ==== 
 * signature: undefined FUN_005d64c0(void)
 * body: 005d64c0-005d6620
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005d64c0(undefined4 param_1)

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
  DAT_006596bc = DAT_006596b4;
  DAT_006596e0 = DAT_006596dc;
  uVar3 = FUN_005d6c00(param_1);
  FUN_005d16a0(uVar3);
  DAT_00659780 = DAT_00659780 + 1;
  iVar2 = DAT_006596c0;
  if (DAT_00658f78 == 0) {
    DAT_00659740 = 1;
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
      *(int *)(iVar2 + 0x48) = DAT_00659780;
      local_4 = FUN_005d1fb0(iVar2,uVar3,&local_8);
    }
    if ((*(uint *)(iVar2 + 0x50) & 0x1000) != 0) {
      iVar6 = FUN_005d23a0(iVar2,uVar3,&local_8);
    }
    if (DAT_00658f78 == 0) {
      if (local_4 != 0) {
        iVar6 = local_4;
      }
      if (iVar6 == 0) {
        _DAT_00659b28 = _DAT_00659b28 + 1;
      }
      else {
        *(int *)(iVar2 + 0x20) = iVar6;
      }
      *(undefined4 *)(*(int *)(iVar2 + 0x3c) + 4) = 0;
    }
  }
  if (0 < DAT_00658f18) {
    uVar4 = FUN_005d2ec0(param_1);
    FUN_00553791(DAT_0065969c,s_qh_makenewfacets__created__d_DM__00649898,local_8,uVar4);
  }
  if (3 < DAT_00658f18) {
    FUN_005dc110(DAT_006596bc,0,1);
  }
  return uVar3;
}


