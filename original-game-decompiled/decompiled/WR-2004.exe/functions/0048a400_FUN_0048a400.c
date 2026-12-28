
/* ==== FUN_0048a400 @ 0048a400 ==== 
 * signature: undefined FUN_0048a400(void)
 * body: 0048a400-0048a45a
 */

uint FUN_0048a400(int *param_1)

{
  byte bVar1;
  undefined4 in_EAX;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)CONCAT31((int3)((uint)in_EAX >> 8),DAT_00631f5c);
  if ((DAT_00631f5c != '\0') && (param_1 != (int *)0x0)) {
    for (puVar2 = (undefined4 *)(**(code **)(*param_1 + 4))(); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[1]) {
      if (puVar2 == &DAT_006585c0) {
        bVar1 = 1;
        goto LAB_0048a430;
      }
    }
    bVar1 = 0;
LAB_0048a430:
    puVar2 = (undefined4 *)(-(uint)bVar1 & (uint)param_1);
    if (puVar2 == (undefined4 *)0x0) {
      for (puVar2 = (undefined4 *)(**(code **)(*param_1 + 4))();
          (puVar2 != (undefined4 *)0x0 && (puVar2 != &DAT_00658b64));
          puVar2 = (undefined4 *)puVar2[1]) {
      }
    }
  }
  return (uint)puVar2 & 0xffffff00;
}


