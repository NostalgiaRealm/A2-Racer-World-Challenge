
/* ==== FUN_0054fc20 @ 0054fc20 ==== 
 * signature: undefined FUN_0054fc20(void)
 * body: 0054fc20-0054fc61
 */

int FUN_0054fc20(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = __strcmpi((char *)(param_1[2] + 6),(char *)(*param_2 + 6));
  if ((param_1 != (undefined4 *)0x0) &&
     (iVar1 = param_1[1], param_1[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    param_1[1] = 0xffffffff;
    (**(code **)*param_1)(1);
  }
  return iVar2;
}


