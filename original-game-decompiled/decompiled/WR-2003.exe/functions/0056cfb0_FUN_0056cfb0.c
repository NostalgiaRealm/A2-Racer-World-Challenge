
/* ==== FUN_0056cfb0 @ 0056cfb0 ==== 
 * signature: undefined FUN_0056cfb0(void)
 * body: 0056cfb0-0056d039
 */

void FUN_0056cfb0(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  
  if (param_2 != (int *)0x0) {
    FUN_0056cfb0(param_1,param_2[1]);
    param_2 = (int *)*param_2;
    if ((param_2 != (int *)0x0) && (iVar4 = param_2[1], param_2[1] = iVar4, iVar4 == 0)) {
      (**(code **)*param_2)(1);
    }
    piVar2 = DAT_0066737c;
    iVar4 = (**(code **)(*DAT_0066737c + 4))(param_2);
    for (puVar1 = *(undefined4 **)(piVar2[3] + iVar4 * 4); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)puVar1[2]) {
      cVar3 = (**(code **)(*piVar2 + 8))(param_2,*puVar1);
      if (cVar3 != '\0') {
        iVar4 = puVar1[1];
        goto LAB_0056d017;
      }
    }
    iVar4 = (**(code **)(*param_2 + 8))();
LAB_0056d017:
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    FUN_0041b6b0(iVar4);
  }
  return;
}


