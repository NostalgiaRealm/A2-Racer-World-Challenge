
/* ==== FUN_005dc110 @ 005dc110 ==== 
 * signature: undefined FUN_005dc110(void)
 * body: 005dc110-005dc1a3
 */

void FUN_005dc110(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  FUN_005ec030(DAT_0065969c,5,param_1,param_2,param_3);
  for (iVar1 = param_1; (iVar1 != 0 && (*(int *)(iVar1 + 0x30) != 0));
      iVar1 = *(int *)(iVar1 + 0x30)) {
    FUN_005eb6c0(DAT_0065969c,5,iVar1,param_3);
  }
  if (param_2 != 0) {
    piVar2 = (int *)(param_2 + 4);
    iVar1 = *(int *)(param_2 + 4);
    while (iVar1 != 0) {
      piVar2 = piVar2 + 1;
      FUN_005eb6c0(DAT_0065969c,5,iVar1,param_3);
      iVar1 = *piVar2;
    }
  }
  FUN_005edb10(DAT_0065969c,5,param_1,param_2,param_3);
  return;
}


