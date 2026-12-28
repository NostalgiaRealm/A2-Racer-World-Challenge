
/* ==== FUN_005afdc0 @ 005afdc0 ==== 
 * signature: undefined FUN_005afdc0(void)
 * body: 005afdc0-005afe59
 */

/* WARNING: Removing unreachable block (ram,0x005afdf3) */
/* WARNING: Removing unreachable block (ram,0x005afe38) */
/* WARNING: Removing unreachable block (ram,0x005afe10) */

void __fastcall FUN_005afdc0(int param_1)

{
  int *piVar1;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < *(uint *)(param_1 + 0xc); local_8 = local_8 + 1) {
    piVar1 = (int *)(*(int *)(param_1 + 4) + local_8 * 4);
    if (*piVar1 != 0) {
      FUN_00401960();
    }
    *piVar1 = 0;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}


