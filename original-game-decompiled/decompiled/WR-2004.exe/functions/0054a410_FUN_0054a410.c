
/* ==== FUN_0054a410 @ 0054a410 ==== 
 * signature: undefined FUN_0054a410(void)
 * body: 0054a410-0054a44d
 */

int FUN_0054a410(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = __strcmpi((char *)(param_1[2] + 6),(char *)(*param_2 + 6));
  iVar1 = param_1[1];
  param_1[1] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    param_1[1] = 0xffffffff;
    (**(code **)*param_1)(1);
  }
  return iVar2;
}


