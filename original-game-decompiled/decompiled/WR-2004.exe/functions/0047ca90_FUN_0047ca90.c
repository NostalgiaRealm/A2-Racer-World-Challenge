
/* ==== FUN_0047ca90 @ 0047ca90 ==== 
 * signature: undefined FUN_0047ca90(void)
 * body: 0047ca90-0047cace
 */

void FUN_0047ca90(uint *param_1)

{
  if ((*param_1 & 0x7fffff) < 0x19) {
    FUN_0047de20(param_1);
    return;
  }
  FUN_0047daa0(*param_1 & 0x7fffff);
  FUN_0047de20(param_1);
  return;
}


