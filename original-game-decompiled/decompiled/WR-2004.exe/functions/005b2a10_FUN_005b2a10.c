
/* ==== FUN_005b2a10 @ 005b2a10 ==== 
 * signature: undefined FUN_005b2a10(void)
 * body: 005b2a10-005b2b93
 */

/* WARNING: Removing unreachable block (ram,0x005b2b6c) */
/* WARNING: Removing unreachable block (ram,0x005b2ab9) */

int FUN_005b2a10(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int local_c;
  
  iVar1 = FUN_004799e0(param_1 << 2);
  for (local_c = 0; local_c < param_2; local_c = local_c + 1) {
    piVar2 = (int *)FUN_005383a0(4,iVar1 + local_c * 4);
    if ((piVar2 != (int *)0x0) && (*piVar2 = *(int *)(param_3 + local_c * 4), *piVar2 != 0)) {
      FUN_005384b0();
    }
    if (*(int *)(param_3 + local_c * 4) != 0) {
      FUN_00401960();
    }
  }
  for (local_c = param_2; local_c < param_1; local_c = local_c + 1) {
    piVar2 = (int *)FUN_005383a0(4,iVar1 + local_c * 4);
    if ((piVar2 != (int *)0x0) && (*piVar2 = 0, *piVar2 != 0)) {
      FUN_005384b0();
    }
  }
  for (local_c = param_2; local_c < param_4; local_c = local_c + 1) {
    if (*(int *)(param_3 + local_c * 4) != 0) {
      FUN_00401960();
    }
  }
  FUN_00479a20(param_3,param_4 << 2);
  return iVar1;
}


