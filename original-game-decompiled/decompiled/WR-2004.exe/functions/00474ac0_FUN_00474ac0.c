
/* ==== FUN_00474ac0 @ 00474ac0 ==== 
 * signature: undefined FUN_00474ac0(void)
 * body: 00474ac0-00474adf
 */

void __thiscall FUN_00474ac0(int *param_1,int param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x14))(param_2);
  if (cVar1 != '\0') {
    param_1[9] = param_1[10];
    param_1[10] = param_2;
  }
  return;
}


