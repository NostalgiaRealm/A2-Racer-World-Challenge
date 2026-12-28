
/* ==== FUN_005db5f0 @ 005db5f0 ==== 
 * signature: undefined FUN_005db5f0(void)
 * body: 005db5f0-005db76a
 */

int FUN_005db5f0(uint param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_00659810 < param_1) {
    if (DAT_00659820 == 0) {
      FUN_004238b0(s_qhull_internal_error__qh_memallo_0064ba08);
      FUN_005dbda0(5,0,0);
    }
    DAT_00659844 = DAT_00659844 + 1;
    DAT_00659858 = DAT_00659858 + param_1;
    DAT_00659848 = DAT_00659848 + 1;
    if (DAT_0065985c < DAT_00659858) {
      DAT_0065985c = DAT_00659858;
    }
    iVar4 = thunk_FUN_00479a60(param_1);
    if (iVar4 == 0) {
      FUN_004238b0(s_qhull_error__qh_memalloc___insuf_0064ba50);
      FUN_005dbda0(4,0,0);
    }
    if (4 < DAT_00659838) {
      FUN_004238b0(s_qh_memalloc_long___d_bytes_at__p_0064b9e4,param_1,iVar4);
    }
    return iVar4;
  }
  iVar4 = *(int *)(DAT_00659820 + param_1 * 4) * 4;
  iVar3 = *(int *)(iVar4 + DAT_00659818);
  if (iVar3 == 0) {
    iVar4 = *(int *)(iVar4 + DAT_0065981c);
    DAT_00659840 = DAT_00659840 + 1;
    if (DAT_0065982c < iVar4) {
      iVar3 = DAT_00659804;
      if (DAT_00659824 != (int *)0x0) {
        iVar3 = DAT_00659800;
      }
      DAT_00659854 = DAT_00659854 + iVar3;
      piVar1 = (int *)thunk_FUN_00479a60(iVar3);
      if (piVar1 == (int *)0x0) {
        FUN_004238b0(s_qhull_error__qh_memalloc___insuf_0064ba50);
        FUN_005dbda0(4,0,0);
      }
      *piVar1 = (int)DAT_00659824;
      uVar2 = DAT_00659814 + 4 & ~DAT_00659814;
      DAT_00659828 = uVar2 + (int)piVar1;
      DAT_0065982c = iVar3 - uVar2;
      DAT_00659824 = piVar1;
    }
    iVar3 = DAT_00659828;
    DAT_0065982c = DAT_0065982c - iVar4;
    DAT_00659828 = DAT_00659828 + iVar4;
    return iVar3;
  }
  DAT_0065983c = DAT_0065983c + 1;
  *(undefined4 *)(iVar4 + DAT_00659818) = **(undefined4 **)(iVar4 + DAT_00659818);
  return iVar3;
}


