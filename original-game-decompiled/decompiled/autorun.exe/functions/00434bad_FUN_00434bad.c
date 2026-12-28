
/* ==== FUN_00434bad @ 00434bad ==== 
 * signature: undefined4 __register FUN_00434bad(int param_1)
 * body: 00434bad-00434baf
 */

undefined4 FUN_00434bad(int param_1)

{
  if (*(int *)(param_1 + 0x38) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x10);
  }
  return 0;
}


