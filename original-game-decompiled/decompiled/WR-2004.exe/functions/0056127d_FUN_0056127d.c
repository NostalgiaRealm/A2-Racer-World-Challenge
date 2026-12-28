
/* ==== FUN_0056127d @ 0056127d ==== 
 * signature: undefined FUN_0056127d(void)
 * body: 0056127d-005612b1
 */

uint FUN_0056127d(uint param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_005612c8();
  uVar1 = uVar1 & ~param_2 | param_1 & param_2;
  FUN_0056135a(uVar1);
  return uVar1;
}


