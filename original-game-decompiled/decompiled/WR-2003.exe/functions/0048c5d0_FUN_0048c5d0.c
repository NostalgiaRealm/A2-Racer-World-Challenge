
/* ==== FUN_0048c5d0 @ 0048c5d0 ==== 
 * signature: undefined FUN_0048c5d0(void)
 * body: 0048c5d0-0048c627
 */

uint FUN_0048c5d0(int *param_1)

{
  byte bVar1;
  undefined4 in_EAX;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)CONCAT31((int3)((uint)in_EAX >> 8),DAT_00640248);
  if ((DAT_00640248 != '\0') && (param_1 != (int *)0x0)) {
    for (puVar2 = (undefined4 *)(**(code **)(*param_1 + 4))(); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[1]) {
      if (puVar2 == &DAT_00666c10) {
        bVar1 = 1;
        goto LAB_0048c5fd;
      }
    }
    bVar1 = 0;
LAB_0048c5fd:
    puVar2 = (undefined4 *)(-(uint)bVar1 & (uint)param_1);
    if (puVar2 == (undefined4 *)0x0) {
      for (puVar2 = (undefined4 *)(**(code **)(*param_1 + 4))();
          (puVar2 != (undefined4 *)0x0 && (puVar2 != &DAT_00667218));
          puVar2 = (undefined4 *)puVar2[1]) {
      }
    }
  }
  return (uint)puVar2 & 0xffffff00;
}


