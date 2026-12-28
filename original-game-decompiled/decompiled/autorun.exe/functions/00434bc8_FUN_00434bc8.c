
/* ==== FUN_00434bc8 @ 00434bc8 ==== 
 * signature: undefined4 __register FUN_00434bc8(int param_1)
 * body: 00434bc8-00434bd5
 */

undefined4 FUN_00434bc8(int param_1)

{
  if (*(int *)(param_1 + 0x50) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x50) + 8);
}


