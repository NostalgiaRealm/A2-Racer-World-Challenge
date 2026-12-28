
/* ==== FUN_0057f830 @ 0057f830 ==== 
 * signature: undefined FUN_0057f830(void)
 * body: 0057f830-0057f851
 */

void __thiscall FUN_0057f830(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = param_1 + param_2 * 0xc;
  *param_3 = *(undefined4 *)(param_1 + param_2 * 0xc);
  param_3[1] = *(undefined4 *)(iVar1 + 4);
  param_3[2] = *(undefined4 *)(iVar1 + 8);
  return;
}


