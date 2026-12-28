
/* ==== FUN_005b1e50 @ 005b1e50 ==== 
 * signature: undefined FUN_005b1e50(void)
 * body: 005b1e50-005b1efa
 */

/* WARNING: Removing unreachable block (ram,0x005b1ebb) */

undefined4 * __thiscall FUN_005b1e50(undefined4 *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  *param_1 = &PTR_FUN_00612bd4;
  iVar1 = param_1[2];
  iVar2 = param_1[1];
  if (iVar2 != 0) {
    for (local_8 = 0; local_8 < iVar1; local_8 = local_8 + 1) {
      if (*(int *)(iVar2 + local_8 * 4) != 0) {
        FUN_00401960();
      }
    }
    FUN_00479a20(iVar2,iVar1 << 2);
  }
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


