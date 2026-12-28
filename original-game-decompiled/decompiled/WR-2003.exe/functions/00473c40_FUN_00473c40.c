
/* ==== FUN_00473c40 @ 00473c40 ==== 
 * signature: undefined FUN_00473c40(void)
 * body: 00473c40-00473c99
 */

void FUN_00473c40(int *param_1,int param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  
  if ((param_1 != (int *)0x0) &&
     (puVar2 = (undefined4 *)(**(code **)(*param_1 + 4))(), puVar2 != (undefined4 *)0x0)) {
    while (puVar2 != &DAT_00666f98) {
      puVar2 = (undefined4 *)puVar2[1];
      if (puVar2 == (undefined4 *)0x0) {
        return;
      }
    }
    for (puVar2 = (undefined4 *)(**(code **)(*param_1 + 4))(); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[1]) {
      if (puVar2 == &DAT_00666f98) {
        bVar1 = 1;
        goto LAB_00473c7f;
      }
    }
    bVar1 = 0;
LAB_00473c7f:
    *(bool *)((-(uint)bVar1 & (uint)param_1) + 0xe4) = param_2 != 0;
  }
  return;
}


