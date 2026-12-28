
/* ==== FUN_005dc7f0 @ 005dc7f0 ==== 
 * signature: undefined FUN_005dc7f0(void)
 * body: 005dc7f0-005dc8b4
 */

undefined4 * FUN_005dc7f0(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  
  puVar3 = (undefined4 *)FUN_005dc4a0(param_1);
  if (puVar3 != (undefined4 *)0x0) {
    if ((DAT_00667ee8 == (int *)0x0) || (piVar4 = DAT_00667ee8 + *DAT_00667ee8 + 1, *piVar4 == 0)) {
      FUN_005dc370(&DAT_00667ee8);
      piVar4 = DAT_00667ee8 + *DAT_00667ee8 + 1;
    }
    piVar1 = DAT_00667ee8 + *piVar4;
    *piVar1 = (int)puVar3;
    *piVar4 = *piVar4 + 1;
    piVar1[1] = 0;
  }
  piVar4 = DAT_00667ee8;
  if (DAT_00667ef0 < 5) {
    return puVar3;
  }
  if (DAT_00667ee8 == (int *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar2 = *DAT_00667ee8;
    iVar5 = iVar2;
    if ((DAT_00667ee8[iVar2 + 1] != 0) && (iVar5 = DAT_00667ee8[iVar2 + 1] + -1, iVar2 < iVar5)) {
      FUN_00424060(s_qhull_internal_error__qh_setsize_00655be0,iVar5,iVar2);
      FUN_005dc6a0(DAT_00667eec,s_set__00655bd8,piVar4);
      FUN_005e77f0(5,0,0);
    }
  }
  FUN_00424060(s_qh_settemp__temp_set__p_of__d_el_00655cb0,puVar3,*puVar3,iVar5);
  return puVar3;
}


