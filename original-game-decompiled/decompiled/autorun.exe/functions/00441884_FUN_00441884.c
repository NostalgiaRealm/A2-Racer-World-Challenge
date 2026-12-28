
/* ==== FUN_00441884 @ 00441884 ==== 
 * signature: undefined4 __register FUN_00441884(int param_1)
 * body: 00441884-0044189b
 */

undefined4 FUN_00441884(int param_1)

{
  if ((PTR_DAT_00449da4[9] != '\0') && (*(char *)(param_1 + 0x28) == '\x01')) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return 0;
}


