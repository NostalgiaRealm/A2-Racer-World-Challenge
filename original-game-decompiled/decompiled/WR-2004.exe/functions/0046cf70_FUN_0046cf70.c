
/* ==== FUN_0046cf70 @ 0046cf70 ==== 
 * signature: undefined FUN_0046cf70(void)
 * body: 0046cf70-0046cf8e
 */

int FUN_0046cf70(int param_1)

{
  int iVar1;
  
  do {
    param_1 = *(int *)(param_1 + 0x18);
    if (param_1 == 0) {
      return 0;
    }
    iVar1 = FUN_004a16b0(param_1);
  } while (iVar1 == 0);
  return iVar1;
}


