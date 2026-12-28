
/* ==== FUN_004b1d50 @ 004b1d50 ==== 
 * signature: undefined FUN_004b1d50(void)
 * body: 004b1d50-004b1d59;004b1d5b-004b1d75
 */

void __thiscall FUN_004b1d50(int *param_1,int *param_2)

{
  param_1[0xc] = *param_2;
  param_1[0xd] = param_2[1];
  param_1[0xe] = param_2[2];
  (**(code **)(*param_1 + 0x24))(param_1 + 0xc);
  return;
}


