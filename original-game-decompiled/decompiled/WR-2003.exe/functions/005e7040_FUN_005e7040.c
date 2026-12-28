
/* ==== FUN_005e7040 @ 005e7040 ==== 
 * signature: undefined FUN_005e7040(void)
 * body: 005e7040-005e71ba
 */

int FUN_005e7040(uint param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_00667ec8 < param_1) {
    if (DAT_00667ed8 == 0) {
      FUN_00424060(s_qhull_internal_error__qh_memallo_00659ff0);
      FUN_005e77f0(5,0,0);
    }
    DAT_00667efc = DAT_00667efc + 1;
    DAT_00667f10 = DAT_00667f10 + param_1;
    DAT_00667f00 = DAT_00667f00 + 1;
    if (DAT_00667f14 < DAT_00667f10) {
      DAT_00667f14 = DAT_00667f10;
    }
    iVar4 = FUN_00423d90(param_1);
    if (iVar4 == 0) {
      FUN_00424060(s_qhull_error__qh_memalloc___insuf_0065a038);
      FUN_005e77f0(4,0,0);
    }
    if (4 < DAT_00667ef0) {
      FUN_00424060(s_qh_memalloc_long___d_bytes_at__p_00659fcc,param_1,iVar4);
    }
    return iVar4;
  }
  iVar4 = *(int *)(DAT_00667ed8 + param_1 * 4) * 4;
  iVar3 = *(int *)(iVar4 + DAT_00667ed0);
  if (iVar3 == 0) {
    iVar4 = *(int *)(iVar4 + DAT_00667ed4);
    DAT_00667ef8 = DAT_00667ef8 + 1;
    if (DAT_00667ee4 < iVar4) {
      iVar3 = DAT_00667ebc;
      if (DAT_00667edc != (int *)0x0) {
        iVar3 = DAT_00667eb8;
      }
      DAT_00667f0c = DAT_00667f0c + iVar3;
      piVar1 = (int *)FUN_00423d90(iVar3);
      if (piVar1 == (int *)0x0) {
        FUN_00424060(s_qhull_error__qh_memalloc___insuf_0065a038);
        FUN_005e77f0(4,0,0);
      }
      *piVar1 = (int)DAT_00667edc;
      uVar2 = DAT_00667ecc + 4 & ~DAT_00667ecc;
      DAT_00667ee0 = uVar2 + (int)piVar1;
      DAT_00667ee4 = iVar3 - uVar2;
      DAT_00667edc = piVar1;
    }
    iVar3 = DAT_00667ee0;
    DAT_00667ee4 = DAT_00667ee4 - iVar4;
    DAT_00667ee0 = DAT_00667ee0 + iVar4;
    return iVar3;
  }
  DAT_00667ef4 = DAT_00667ef4 + 1;
  *(undefined4 *)(iVar4 + DAT_00667ed0) = **(undefined4 **)(iVar4 + DAT_00667ed0);
  return iVar3;
}


