
/* ==== FUN_005b3580 @ 005b3580 ==== 
 * signature: undefined FUN_005b3580(void)
 * body: 005b3580-005b35f1
 */

/* WARNING: Removing unreachable block (ram,0x005b35cd) */

void FUN_005b3580(int param_1,int param_2)

{
  undefined4 local_8;
  
  if (param_1 != 0) {
    for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
      if (*(int *)(param_1 + local_8 * 4) != 0) {
        FUN_00401960();
      }
    }
    FUN_00479a20(param_1,param_2 << 2);
  }
  return;
}


