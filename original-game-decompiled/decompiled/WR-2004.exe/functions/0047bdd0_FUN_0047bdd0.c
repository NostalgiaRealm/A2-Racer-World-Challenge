
/* ==== FUN_0047bdd0 @ 0047bdd0 ==== 
 * signature: undefined FUN_0047bdd0(void)
 * body: 0047bdd0-0047be0c
 */

void __thiscall FUN_0047bdd0(uint *param_1,int *param_2)

{
  uint uVar1;
  
  *param_2 = (int)(param_1 + 1);
  uVar1 = *param_1;
  param_2[2] = (int)param_1;
  param_2[1] = (uVar1 & 0x7fffff) * 0x10 + -4;
  param_2[3] = (*param_1 & 0x7fffff) << 4;
  param_2[4] = 0;
  param_2[5] = (int)&DAT_00654ebc;
  param_2[6] = 0;
  return;
}


