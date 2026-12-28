
/* ==== FUN_00424b25 @ 00424b25 ==== 
 * signature: undefined4 __register FUN_00424b25(int param_1)
 * body: 00424b25-00424b39
 */

undefined4 FUN_00424b25(int param_1)

{
  if ((*(char *)(param_1 + 0x49) == '\0') && (*(char *)(param_1 + 0x46) == '\0')) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return 0;
}


