
/* ==== FUN_0048bbc0 @ 0048bbc0 ==== 
 * signature: undefined FUN_0048bbc0(void)
 * body: 0048bbc0-0048bc14
 */

undefined1 * FUN_0048bbc0(void)

{
  undefined1 *puVar1;
  byte bVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  piVar3 = (int *)FUN_00554690();
  if (piVar3 == (int *)0x0) {
LAB_0048bc13:
    return &DAT_006633a4;
  }
  do {
    for (puVar4 = (undefined4 *)(**(code **)(*piVar3 + 4))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00666f88) {
        bVar2 = 1;
        goto LAB_0048bbeb;
      }
    }
    bVar2 = 0;
LAB_0048bbeb:
    if ((-(uint)bVar2 & (uint)piVar3) != 0) {
      puVar1 = *(undefined1 **)((-(uint)bVar2 & (uint)piVar3) + 0x14);
      if (puVar1 != (undefined1 *)0x0) {
        return puVar1;
      }
      goto LAB_0048bc13;
    }
    piVar3 = (int *)piVar3[4];
    if (piVar3 == (int *)0x0) {
      return &DAT_006633a4;
    }
  } while( true );
}


