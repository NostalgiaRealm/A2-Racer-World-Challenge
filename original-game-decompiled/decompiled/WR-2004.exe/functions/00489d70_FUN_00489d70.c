
/* ==== FUN_00489d70 @ 00489d70 ==== 
 * signature: undefined FUN_00489d70(void)
 * body: 00489d70-00489e2e
 */

undefined4
FUN_00489d70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  char *pcVar4;
  
  piVar2 = (int *)FUN_00503500();
  do {
    if (piVar2 == (int *)0x0) {
LAB_00489dbe:
      pcVar4 = &DAT_00654ebc;
LAB_00489dc3:
      if (*pcVar4 != '\0') {
        FUN_005f9c10(pcVar4);
        FUN_00475cf0();
        FUN_005fa020(param_3,param_4,param_5,&param_2);
        FUN_00475e60(&param_2);
        FUN_00475e70();
        return param_1;
      }
      FUN_00475d20(param_5);
      return param_1;
    }
    for (puVar3 = (undefined4 *)(**(code **)(*piVar2 + 4))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00658910) {
        bVar1 = 1;
        goto LAB_00489da0;
      }
    }
    bVar1 = 0;
LAB_00489da0:
    if ((-(uint)bVar1 & (uint)piVar2) != 0) {
      pcVar4 = *(char **)((-(uint)bVar1 & (uint)piVar2) + 0x14);
      if (pcVar4 != (char *)0x0) goto LAB_00489dc3;
      goto LAB_00489dbe;
    }
    piVar2 = (int *)piVar2[4];
  } while( true );
}


