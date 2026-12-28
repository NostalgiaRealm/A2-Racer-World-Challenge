
/* ==== FUN_0047dd50 @ 0047dd50 ==== 
 * signature: undefined FUN_0047dd50(void)
 * body: 0047dd50-0047dd8a
 */

void FUN_0047dd50(uint *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *param_1;
  *param_1 = uVar1 & 0x77fffff | param_2 << 0x1b | 0x800000;
  if (((uVar1 & 0x2000000) == 0) &&
     (param_1 = param_1 + (uVar1 & 0x7fffff) * 4, param_1 != (uint *)0x0)) {
    *param_1 = *param_1 & 0xfbffffff;
  }
  return;
}


