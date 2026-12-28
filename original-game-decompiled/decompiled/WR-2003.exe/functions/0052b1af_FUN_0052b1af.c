
/* ==== FUN_0052b1af @ 0052b1af ==== 
 * signature: undefined FUN_0052b1af(void)
 * body: 0052b1af-0052b208
 */

undefined4 __thiscall FUN_0052b1af(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0053b6d0(param_1);
  iVar1 = iVar1 << 1;
  iVar2 = FUN_0053a400();
  if (iVar2 != 1) {
    iVar2 = FUN_0053a400();
    if (iVar2 != 2) goto LAB_0052b1e3;
  }
  iVar1 = iVar1 + 1;
LAB_0052b1e3:
  if (iVar1 < *param_3) {
    uVar3 = 1;
  }
  else if (*param_3 < iVar1) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


