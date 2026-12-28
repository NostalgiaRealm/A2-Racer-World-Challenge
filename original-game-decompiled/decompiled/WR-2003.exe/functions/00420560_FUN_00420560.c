
/* ==== FUN_00420560 @ 00420560 ==== 
 * signature: undefined FUN_00420560(void)
 * body: 00420560-004205ba
 */

void FUN_00420560(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(*(int *)(param_1 + 0x20) + param_1);
  iVar1 = *piVar2;
  if (iVar1 == 0) {
    iVar1 = piVar2[1];
    if (*param_2 <= param_2[1]) {
      FUN_00423fc0();
    }
    *(int *)(param_2[2] + param_2[1] * 4) = iVar1 + (int)piVar2;
    param_2[1] = param_2[1] + 1;
    return;
  }
  FUN_00420510(piVar2 + 7,param_2);
  FUN_00420510(iVar1 + (int)piVar2,param_2);
  return;
}


