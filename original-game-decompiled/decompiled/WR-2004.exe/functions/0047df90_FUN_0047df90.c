
/* ==== FUN_0047df90 @ 0047df90 ==== 
 * signature: undefined FUN_0047df90(void)
 * body: 0047df90-0047dfca
 */

void FUN_0047df90(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  
  uVar1 = *param_1;
  *param_1 = uVar1 & 0xff7fffff;
  if (((uVar1 >> 0x19 & 1) == 0) &&
     (puVar2 = param_1 + (uVar1 & 0x7fffff) * 4, puVar2 != (uint *)0x0)) {
    *puVar2 = *puVar2 | 0x4000000;
  }
  param_1[(*param_1 & 0x7fffff) * 4 + -1] = (uint)param_1;
  return;
}


