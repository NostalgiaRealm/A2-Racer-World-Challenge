
/* ==== FUN_0046ecc0 @ 0046ecc0 ==== 
 * signature: undefined FUN_0046ecc0(void)
 * body: 0046ecc0-0046ecde
 */

int FUN_0046ecc0(int param_1)

{
  int iVar1;
  
  do {
    param_1 = *(int *)(param_1 + 0x18);
    if (param_1 == 0) {
      return 0;
    }
    iVar1 = FUN_004a3b30(param_1);
  } while (iVar1 == 0);
  return iVar1;
}


