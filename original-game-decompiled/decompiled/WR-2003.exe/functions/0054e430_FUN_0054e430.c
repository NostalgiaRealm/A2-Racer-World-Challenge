
/* ==== FUN_0054e430 @ 0054e430 ==== 
 * signature: undefined FUN_0054e430(void)
 * body: 0054e430-0054e47a
 */

void __thiscall FUN_0054e430(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = __strcmpi((char *)(*param_2 + 6),s_Drive_006449e4);
  if (iVar1 == 0) {
    FUN_005471e0(param_3,*(undefined4 *)(param_1 + 0x138),param_1);
    return;
  }
  FUN_004c4b70(param_2,param_3);
  return;
}


