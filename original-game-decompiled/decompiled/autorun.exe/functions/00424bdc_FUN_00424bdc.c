
/* ==== FUN_00424bdc @ 00424bdc ==== 
 * signature: undefined __register FUN_00424bdc(int param_1, char param_2)
 * body: 00424bdc-00424bf8
 */

void FUN_00424bdc(int param_1,char param_2)

{
  if ((param_2 != *(char *)(param_1 + 0x4a)) &&
     (*(char *)(param_1 + 0x4a) = param_2, *(int *)(param_1 + 0x24) != 0)) {
    FUN_004259c8(param_1,0xb009,0,0);
  }
  return;
}


