
/* ==== FUN_0041c0a0 @ 0041c0a0 ==== 
 * signature: undefined FUN_0041c0a0(void)
 * body: 0041c0a0-0041c0f4
 */

int * FUN_0041c0a0(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 == (int *)0x0) {
LAB_0041c0c2:
      puVar2 = (undefined4 *)*param_1;
      if ((puVar2 != (undefined4 *)0x0) &&
         (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0)) {
        puVar2[1] = 0xffffffff;
        (**(code **)*puVar2)(1);
      }
    }
    else {
      iVar1 = *param_1;
      *param_3 = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        goto LAB_0041c0c2;
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
    if (param_1 == param_2) {
      return param_3;
    }
  } while( true );
}


