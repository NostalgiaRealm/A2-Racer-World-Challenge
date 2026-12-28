
/* ==== FUN_00489930 @ 00489930 ==== 
 * signature: undefined FUN_00489930(void)
 * body: 00489930-00489989
 */

undefined1 * FUN_00489930(void)

{
  undefined1 *puVar1;
  byte bVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  piVar3 = (int *)FUN_00503500();
  if (piVar3 == (int *)0x0) {
LAB_00489983:
    return &DAT_00654ebc;
  }
  do {
    for (puVar4 = (undefined4 *)(**(code **)(*piVar3 + 4))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00658910) {
        bVar2 = 1;
        goto LAB_00489960;
      }
    }
    bVar2 = 0;
LAB_00489960:
    if ((-(uint)bVar2 & (uint)piVar3) != 0) {
      puVar1 = *(undefined1 **)((-(uint)bVar2 & (uint)piVar3) + 0x14);
      if (puVar1 != (undefined1 *)0x0) {
        return puVar1;
      }
      goto LAB_00489983;
    }
    piVar3 = (int *)piVar3[4];
    if (piVar3 == (int *)0x0) {
      return &DAT_00654ebc;
    }
  } while( true );
}


