
/* ==== FUN_005ea7e0 @ 005ea7e0 ==== 
 * signature: undefined FUN_005ea7e0(void)
 * body: 005ea7e0-005ea806
 */

int FUN_005ea7e0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*param_1 + 0x48);
  if (iVar1 == 0) {
    iVar1 = -*(int *)(*param_1 + 0x4c);
  }
  iVar2 = *(int *)(*param_2 + 0x48);
  if (iVar2 == 0) {
    iVar2 = -*(int *)(*param_2 + 0x4c);
  }
  return iVar1 - iVar2;
}


