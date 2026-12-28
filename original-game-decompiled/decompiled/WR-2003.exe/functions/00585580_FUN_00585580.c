
/* ==== FUN_00585580 @ 00585580 ==== 
 * signature: undefined FUN_00585580(void)
 * body: 00585580-005855a1
 */

void __thiscall FUN_00585580(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = param_1 + param_2 * 0xc;
  *param_3 = *(undefined4 *)(param_1 + param_2 * 0xc);
  param_3[1] = *(undefined4 *)(iVar1 + 4);
  param_3[2] = *(undefined4 *)(iVar1 + 8);
  return;
}


