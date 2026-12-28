
/* ==== FUN_004293f4 @ 004293f4 ==== 
 * signature: undefined4 __register FUN_004293f4(int param_1)
 * body: 004293f4-00429404
 */

undefined4 FUN_004293f4(int param_1)

{
  if (*(int *)(param_1 + 0x140) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x140) + 8);
  }
  return 0;
}


