
/* ==== FUN_00566dad @ 00566dad ==== 
 * signature: undefined FUN_00566dad(void)
 * body: 00566dad-00566de1
 */

uint FUN_00566dad(uint param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00566df8();
  uVar1 = uVar1 & ~param_2 | param_1 & param_2;
  FUN_00566e8a(uVar1);
  return uVar1;
}


