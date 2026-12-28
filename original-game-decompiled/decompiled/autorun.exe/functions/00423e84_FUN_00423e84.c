
/* ==== FUN_00423e84 @ 00423e84 ==== 
 * signature: undefined4 __register FUN_00423e84(int param_1)
 * body: 00423e84-00423e91
 */

undefined4 FUN_00423e84(int param_1)

{
  if (*(int *)(param_1 + 0x5c) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x10);
  }
  return 0;
}


