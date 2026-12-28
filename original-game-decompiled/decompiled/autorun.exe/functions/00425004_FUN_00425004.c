
/* ==== FUN_00425004 @ 00425004 ==== 
 * signature: undefined4 __register FUN_00425004(int param_1)
 * body: 00425004-0042501b
 */

undefined4 FUN_00425004(int param_1)

{
  if ((PTR_DAT_00449da4[9] != '\0') && (*(char *)(param_1 + 0x4f) != '\0')) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return 0;
}


