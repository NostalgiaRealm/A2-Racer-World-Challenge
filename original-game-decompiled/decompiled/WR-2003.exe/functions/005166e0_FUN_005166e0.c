
/* ==== FUN_005166e0 @ 005166e0 ==== 
 * signature: undefined FUN_005166e0(void)
 * body: 005166e0-00516704
 */

uint __thiscall FUN_005166e0(int param_1,int param_2)

{
  uint in_EAX;
  uint uVar1;
  
  if ((param_2 != 0) && (in_EAX = 0, *(int **)(param_1 + 0xb4) != (int *)0x0)) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0xb4) + 4))(param_1,param_2);
    return uVar1;
  }
  return in_EAX & 0xffffff00;
}


