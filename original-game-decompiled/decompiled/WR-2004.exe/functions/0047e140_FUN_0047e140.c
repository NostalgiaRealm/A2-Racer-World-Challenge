
/* ==== FUN_0047e140 @ 0047e140 ==== 
 * signature: undefined FUN_0047e140(void)
 * body: 0047e140-0047e1ab
 */

uint * __thiscall FUN_0047e140(uint *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = (*param_1 & 0x7fffff) - param_2;
  if (uVar1 == 0) {
    return (uint *)0x0;
  }
  param_1[param_2 * 4] =
       (uint)((byte)(*param_1 >> 0x19) & 1) << 0x19 ^
       ((param_1[param_2 * 4] ^ uVar1) & 0x7fffff ^ param_1[param_2 * 4]) & 0xf87fffff;
  *param_1 = (*param_1 & 0xfdffffff ^ param_2) & 0x7fffff ^ *param_1 & 0xfdffffff;
  return param_1 + param_2 * 4;
}


