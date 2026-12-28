
/* ==== FUN_0048bfe0 @ 0048bfe0 ==== 
 * signature: undefined FUN_0048bfe0(void)
 * body: 0048bfe0-0048c0a0
 */

undefined4
FUN_0048bfe0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  char *pcVar4;
  
  piVar2 = (int *)FUN_00554690();
  do {
    if (piVar2 == (int *)0x0) {
LAB_0048c02c:
      pcVar4 = &DAT_006633a4;
LAB_0048c035:
      if (*pcVar4 != '\0') {
        FUN_00605d50(pcVar4);
        FUN_00477f20();
        FUN_00606220(param_3,param_4,param_5,&param_2);
        FUN_00478090(&param_2);
        FUN_004780a0();
        return param_1;
      }
      FUN_00477f50(param_5);
      return param_1;
    }
    for (puVar3 = (undefined4 *)(**(code **)(*piVar2 + 4))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00666f88) {
        bVar1 = 1;
        goto LAB_0048c00e;
      }
    }
    bVar1 = 0;
LAB_0048c00e:
    if ((-(uint)bVar1 & (uint)piVar2) != 0) {
      pcVar4 = *(char **)((-(uint)bVar1 & (uint)piVar2) + 0x14);
      if (pcVar4 != (char *)0x0) goto LAB_0048c035;
      goto LAB_0048c02c;
    }
    piVar2 = (int *)piVar2[4];
  } while( true );
}


