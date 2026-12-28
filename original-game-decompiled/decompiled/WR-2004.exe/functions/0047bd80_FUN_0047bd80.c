
/* ==== FUN_0047bd80 @ 0047bd80 ==== 
 * signature: undefined FUN_0047bd80(void)
 * body: 0047bd80-0047bdc0
 */

void FUN_0047bd80(uint *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = (*param_1 & 0x77fffff | 0x800000) ^ param_2 << 0x1b;
  *param_1 = uVar1;
  if (((uVar1 >> 0x19 & 1) == 0) &&
     (param_1 = param_1 + (uVar1 & 0x7fffff) * 4, param_1 != (uint *)0x0)) {
    *param_1 = *param_1 & 0xfbffffff;
  }
  return;
}


