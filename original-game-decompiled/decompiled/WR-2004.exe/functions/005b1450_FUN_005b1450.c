
/* ==== FUN_005b1450 @ 005b1450 ==== 
 * signature: undefined FUN_005b1450(void)
 * body: 005b1450-005b1461
 */

uint FUN_005b1450(byte param_1)

{
  uint uVar1;
  
  uVar1 = (uint)param_1;
  if ((0x40 < param_1) && (param_1 < 0x5b)) {
    uVar1 = uVar1 + 0x20;
  }
  return uVar1;
}


