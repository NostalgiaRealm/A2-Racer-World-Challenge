
/* ==== FUN_0047ea70 @ 0047ea70 ==== 
 * signature: undefined FUN_0047ea70(void)
 * body: 0047ea70-0047eaae
 */

void FUN_0047ea70(uint *param_1)

{
  if ((*param_1 & 0x7fffff) < 0x19) {
    FUN_0047fe10(param_1);
    return;
  }
  FUN_0047fab0(*param_1 & 0x7fffff);
  FUN_0047fe10(param_1);
  return;
}


