
/* ==== FUN_0043c166 @ 0043c166 ==== 
 * signature: undefined4 __register FUN_0043c166(int param_1)
 * body: 0043c166-0043c167
 */

undefined4 FUN_0043c166(int param_1)

{
  if (((*(char *)(param_1 + 0x1f8) == '\0') && (*(int *)(*(int *)(param_1 + 0x1f0) + 0x10) == 0)) &&
     (param_1 = *(int *)(param_1 + 500), *(int *)(param_1 + 0x10) == 0)) {
    return 0;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


