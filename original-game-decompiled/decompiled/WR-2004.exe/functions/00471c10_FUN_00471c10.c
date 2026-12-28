
/* ==== FUN_00471c10 @ 00471c10 ==== 
 * signature: undefined FUN_00471c10(void)
 * body: 00471c10-00471c6a
 */

void FUN_00471c10(int *param_1,int param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  
  if ((param_1 != (int *)0x0) &&
     (puVar2 = (undefined4 *)(**(code **)(*param_1 + 4))(), puVar2 != (undefined4 *)0x0)) {
    while (puVar2 != &DAT_0065891c) {
      puVar2 = (undefined4 *)puVar2[1];
      if (puVar2 == (undefined4 *)0x0) {
        return;
      }
    }
    for (puVar2 = (undefined4 *)(**(code **)(*param_1 + 4))(); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[1]) {
      if (puVar2 == &DAT_0065891c) {
        bVar1 = 1;
        goto LAB_00471c50;
      }
    }
    bVar1 = 0;
LAB_00471c50:
    *(bool *)((-(uint)bVar1 & (uint)param_1) + 0xe4) = param_2 != 0;
  }
  return;
}


