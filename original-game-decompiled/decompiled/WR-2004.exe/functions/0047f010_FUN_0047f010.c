
/* ==== FUN_0047f010 @ 0047f010 ==== 
 * signature: undefined FUN_0047f010(void)
 * body: 0047f010-0047f0de
 */

char FUN_0047f010(undefined4 param_1,char param_2)

{
  byte bVar1;
  undefined4 uVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined1 local_24 [4];
  undefined1 auStack_20 [32];
  
  uVar2 = param_1;
  piVar4 = (int *)FUN_00503500();
  do {
    if (piVar4 == (int *)0x0) {
LAB_0047f063:
      puVar6 = &DAT_00654ebc;
LAB_0047f068:
      FUN_00475d20(puVar6);
      FUN_00475d20(s_2DShape_0063204c);
      FUN_00476930(&param_1,local_24);
      FUN_00475e70();
      FUN_00475e70();
      cVar3 = FUN_0047edf0(auStack_20);
      if ((cVar3 != '\0') && (param_2 != '\0')) {
        FUN_00489990(uVar2,0);
      }
      FUN_004769d0();
      return cVar3;
    }
    for (puVar5 = (undefined4 *)(**(code **)(*piVar4 + 4))(); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)puVar5[1]) {
      if (puVar5 == &DAT_00658910) {
        bVar1 = 1;
        goto LAB_0047f045;
      }
    }
    bVar1 = 0;
LAB_0047f045:
    if ((-(uint)bVar1 & (uint)piVar4) != 0) {
      puVar6 = *(undefined1 **)((-(uint)bVar1 & (uint)piVar4) + 0x14);
      if (puVar6 != (undefined1 *)0x0) goto LAB_0047f068;
      goto LAB_0047f063;
    }
    piVar4 = (int *)piVar4[4];
  } while( true );
}


