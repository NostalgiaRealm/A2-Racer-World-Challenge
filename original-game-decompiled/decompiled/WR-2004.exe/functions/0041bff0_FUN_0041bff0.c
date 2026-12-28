
/* ==== FUN_0041bff0 @ 0041bff0 ==== 
 * signature: undefined FUN_0041bff0(void)
 * body: 0041bff0-0041c03d
 */

int * FUN_0041bff0(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 == (int *)0x0) {
LAB_0041c012:
      puVar2 = (undefined4 *)*param_1;
      if ((puVar2 != (undefined4 *)0x0) &&
         (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0)) {
        (**(code **)*puVar2)(1);
      }
    }
    else {
      iVar1 = *param_1;
      *param_3 = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        goto LAB_0041c012;
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
    if (param_1 == param_2) {
      return param_3;
    }
  } while( true );
}


