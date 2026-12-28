
/* ==== FUN_0055307d @ 0055307d ==== 
 * signature: undefined FUN_0055307d(void)
 * body: 0055307d-0055309f
 */

int FUN_0055307d(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = param_2[1];
  if (-1 < iVar1) {
    iVar2 = iVar1 + *(int *)(*(int *)(iVar1 + param_1) + param_2[2]);
  }
  return *param_2 + iVar2;
}


