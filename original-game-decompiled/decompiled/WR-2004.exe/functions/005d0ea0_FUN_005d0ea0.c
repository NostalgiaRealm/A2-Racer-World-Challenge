
/* ==== FUN_005d0ea0 @ 005d0ea0 ==== 
 * signature: undefined FUN_005d0ea0(void)
 * body: 005d0ea0-005d0f60
 */

undefined4 * FUN_005d0ea0(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  
  puVar3 = (undefined4 *)FUN_005d0b40(param_1);
  if (puVar3 != (undefined4 *)0x0) {
    if ((DAT_00659830 == (int *)0x0) || (piVar4 = DAT_00659830 + *DAT_00659830 + 1, *piVar4 == 0)) {
      FUN_005d0a10(&DAT_00659830);
      piVar4 = DAT_00659830 + *DAT_00659830 + 1;
    }
    piVar1 = DAT_00659830 + *piVar4;
    *piVar1 = (int)puVar3;
    *piVar4 = *piVar4 + 1;
    piVar1[1] = 0;
  }
  piVar4 = DAT_00659830;
  if (4 < DAT_00659838) {
    if (DAT_00659830 == (int *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar2 = *DAT_00659830;
      iVar5 = iVar2;
      if ((DAT_00659830[iVar2 + 1] != 0) && (iVar5 = DAT_00659830[iVar2 + 1] + -1, iVar2 < iVar5)) {
        FUN_004238b0(s_qhull_internal_error__qh_setsize_00647560,iVar5,iVar2);
        FUN_005d0d40(DAT_00659834,s_set__00647558,piVar4);
        FUN_005dbda0(5,0,0);
      }
    }
    FUN_004238b0(s_qh_settemp__temp_set__p_of__d_el_00647630,puVar3,*puVar3,iVar5);
  }
  return puVar3;
}


