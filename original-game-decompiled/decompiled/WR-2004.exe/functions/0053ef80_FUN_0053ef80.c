
/* ==== FUN_0053ef80 @ 0053ef80 ==== 
 * signature: undefined FUN_0053ef80(void)
 * body: 0053ef80-0053efe8
 */

void FUN_0053ef80(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (0 < param_2) {
    do {
      *param_3 = *param_1;
      FUN_00475eb0(param_1 + 1);
      if (param_1[2] != 0) {
        piVar1 = (int *)(param_1[2] + 4);
        *piVar1 = *piVar1 + 1;
      }
      puVar2 = (undefined4 *)param_3[2];
      if ((puVar2 != (undefined4 *)0x0) &&
         (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) {
        (**(code **)*puVar2)(1);
      }
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
      param_3[5] = param_1[5];
      param_3 = param_3 + 6;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


