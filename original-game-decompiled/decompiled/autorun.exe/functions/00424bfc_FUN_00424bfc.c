
/* ==== FUN_00424bfc @ 00424bfc ==== 
 * signature: undefined __register FUN_00424bfc(int param_1, char param_2)
 * body: 00424bfc-00424c18
 */

void FUN_00424bfc(int param_1,char param_2)

{
  if ((param_2 != *(char *)(param_1 + 0x50)) &&
     (*(char *)(param_1 + 0x50) = param_2, *(int *)(param_1 + 0x24) != 0)) {
    FUN_004259c8(param_1,0xb03d,0,0);
  }
  return;
}


