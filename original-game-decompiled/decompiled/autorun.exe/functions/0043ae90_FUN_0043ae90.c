
/* ==== FUN_0043ae90 @ 0043ae90 ==== 
 * signature: undefined4 __register FUN_0043ae90(int param_1)
 * body: 0043ae90-0043aead
 */

undefined4 FUN_0043ae90(int param_1)

{
  if ((*(char *)(param_1 + 0x4c) == '\0') &&
     ((*(char *)(param_1 + 0x144) == '\0' || (*(char *)(param_1 + 0x17c) == '\0')))) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return 0;
}


