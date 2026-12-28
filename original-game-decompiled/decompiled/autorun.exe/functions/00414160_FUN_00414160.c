
/* ==== FUN_00414160 @ 00414160 ==== 
 * signature: undefined4 __register FUN_00414160(int param_1)
 * body: 00414160-0041416d
 */

undefined4 FUN_00414160(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x10) + 8);
  }
  return 0;
}


