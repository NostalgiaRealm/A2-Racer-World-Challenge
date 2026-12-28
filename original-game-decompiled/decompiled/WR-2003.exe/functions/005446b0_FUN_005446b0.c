
/* ==== FUN_005446b0 @ 005446b0 ==== 
 * signature: undefined FUN_005446b0(void)
 * body: 005446b0-0054471d
 */

void FUN_005446b0(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  while (param_1 != param_2) {
    param_3[-6] = *(undefined4 *)(param_2 + -0x18);
    FUN_004780e0(param_2 + -0x14);
    if (*(int *)(param_2 + -0x10) != 0) {
      piVar1 = (int *)(*(int *)(param_2 + -0x10) + 4);
      *piVar1 = *piVar1 + 1;
    }
    puVar2 = (undefined4 *)param_3[-4];
    if (((puVar2 != (undefined4 *)0x0) &&
        (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) &&
       (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
    param_3[-4] = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_2 = param_2 + -0x18;
    param_3 = param_3 + -6;
  }
  return;
}


