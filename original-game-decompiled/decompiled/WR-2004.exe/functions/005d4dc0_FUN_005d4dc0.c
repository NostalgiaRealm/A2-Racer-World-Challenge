
/* ==== FUN_005d4dc0 @ 005d4dc0 ==== 
 * signature: undefined FUN_005d4dc0(void)
 * body: 005d4dc0-005d4ef2
 */

undefined4 FUN_005d4dc0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_8;
  int local_4;
  
  iVar1 = param_1;
  iVar4 = 0;
  iVar2 = FUN_005d0e40(*(undefined4 *)(param_1 + 0x34));
  param_1 = FUN_005d0ea0(iVar2);
  if ((*(uint *)(iVar1 + 0x50) & 0x1000) != 0) {
    if (iVar2 != 3) {
      FUN_004238b0(s_qhull_internal_error__qh_facet3v_00649188,iVar2,*(undefined4 *)(iVar1 + 0x4c));
      FUN_005dbda0(5,iVar1,0);
    }
    FUN_005d02c0(&param_1,*(undefined4 *)(*(int *)(iVar1 + 0x34) + 4));
    if ((*(uint *)(iVar1 + 0x50) & 0x800) == 0) {
      FUN_005d0210(&param_1,0,*(undefined4 *)(*(int *)(iVar1 + 0x34) + 8));
    }
    else {
      FUN_005d02c0(&param_1);
    }
    FUN_005d02c0(&param_1,*(undefined4 *)(*(int *)(iVar1 + 0x34) + 0xc));
    return param_1;
  }
  local_4 = *(int *)(*(int *)(iVar1 + 0x38) + 4);
  iVar3 = FUN_005d6cc0(local_4,iVar1,&local_8);
  do {
    if (iVar3 == 0) {
LAB_005d4ecc:
      FUN_004238b0(s_qhull_internal_error__qh_facet3v_00649128,*(undefined4 *)(iVar1 + 0x4c),iVar4);
      FUN_005dbda0(5,iVar1,iVar3);
      return param_1;
    }
    FUN_005d02c0(&param_1,local_8);
    iVar4 = iVar4 + 1;
    if ((iVar2 < iVar4) || (iVar3 == local_4)) {
      if ((iVar3 != 0) && (iVar4 == iVar2)) {
        return param_1;
      }
      goto LAB_005d4ecc;
    }
    iVar3 = FUN_005d6cc0(iVar3,iVar1,&local_8);
  } while( true );
}


