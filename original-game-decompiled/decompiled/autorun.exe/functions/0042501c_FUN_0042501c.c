
/* ==== FUN_0042501c @ 0042501c ==== 
 * signature: undefined4 __register FUN_0042501c(int param_1)
 * body: 0042501c-00425033
 */

undefined4 FUN_0042501c(int param_1)

{
  if ((PTR_DAT_00449da4[9] != '\0') && (*(char *)(param_1 + 0x4f) == '\x01')) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return 0;
}


