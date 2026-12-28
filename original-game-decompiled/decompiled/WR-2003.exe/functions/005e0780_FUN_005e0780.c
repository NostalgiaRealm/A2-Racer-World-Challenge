
/* ==== FUN_005e0780 @ 005e0780 ==== 
 * signature: undefined FUN_005e0780(void)
 * body: 005e0780-005e08b3
 */

undefined4 FUN_005e0780(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_8;
  int local_4;
  
  iVar1 = param_1;
  iVar4 = 0;
  iVar2 = FUN_005dc790(*(undefined4 *)(param_1 + 0x34));
  param_1 = FUN_005dc7f0(iVar2);
  if ((*(uint *)(iVar1 + 0x50) & 0x1000) != 0) {
    if (iVar2 != 3) {
      FUN_00424060(s_qhull_internal_error__qh_facet3v_006577a0,iVar2,*(undefined4 *)(iVar1 + 0x4c));
      FUN_005e77f0(5,iVar1,0);
    }
    FUN_005dbc20(&param_1,*(undefined4 *)(*(int *)(iVar1 + 0x34) + 4));
    if ((*(uint *)(iVar1 + 0x50) & 0x800) == 0) {
      FUN_005dbb70(&param_1,0,*(undefined4 *)(*(int *)(iVar1 + 0x34) + 8));
    }
    else {
      FUN_005dbc20(&param_1);
    }
    FUN_005dbc20(&param_1,*(undefined4 *)(*(int *)(iVar1 + 0x34) + 0xc));
    return param_1;
  }
  local_4 = *(int *)(*(int *)(iVar1 + 0x38) + 4);
  iVar3 = FUN_005e2680(local_4,iVar1,&local_8);
  do {
    if (iVar3 == 0) {
LAB_005e088d:
      FUN_00424060(s_qhull_internal_error__qh_facet3v_00657740,*(undefined4 *)(iVar1 + 0x4c),iVar4);
      FUN_005e77f0(5,iVar1,iVar3);
      return param_1;
    }
    FUN_005dbc20(&param_1,local_8);
    iVar4 = iVar4 + 1;
    if ((iVar2 < iVar4) || (iVar3 == local_4)) {
      if ((iVar3 != 0) && (iVar4 == iVar2)) {
        return param_1;
      }
      goto LAB_005e088d;
    }
    iVar3 = FUN_005e2680(iVar3,iVar1,&local_8);
  } while( true );
}


