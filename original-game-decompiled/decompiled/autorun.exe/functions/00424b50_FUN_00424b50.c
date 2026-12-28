
/* ==== FUN_00424b50 @ 00424b50 ==== 
 * signature: undefined __register FUN_00424b50(int param_1, char param_2)
 * body: 00424b50-00424b6c
 */

void FUN_00424b50(int param_1,char param_2)

{
  if ((param_2 != *(char *)(param_1 + 0x49)) &&
     (*(char *)(param_1 + 0x49) = param_2, *(int *)(param_1 + 0x24) != 0)) {
    FUN_004259c8(param_1,0xb008,0,0);
  }
  return;
}


