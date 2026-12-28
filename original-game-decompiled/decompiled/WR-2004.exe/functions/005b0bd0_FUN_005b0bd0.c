
/* ==== FUN_005b0bd0 @ 005b0bd0 ==== 
 * signature: undefined FUN_005b0bd0(void)
 * body: 005b0bd0-005b0c5f
 */

/* WARNING: Removing unreachable block (ram,0x005b0c3b) */

void __fastcall FUN_005b0bd0(undefined4 *param_1)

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
  return;
}


