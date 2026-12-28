
/* ==== FUN_00481000 @ 00481000 ==== 
 * signature: undefined FUN_00481000(void)
 * body: 00481000-004810e4
 */

/* WARNING: Removing unreachable block (ram,0x004810d3) */

char FUN_00481000(undefined4 param_1,char param_2)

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
  piVar4 = (int *)FUN_00554690();
  do {
    if (piVar4 == (int *)0x0) {
LAB_00481052:
      puVar6 = &DAT_006633a4;
LAB_0048105b:
      FUN_00477f50(puVar6);
      FUN_00477f50(s_2DShape_0064033c);
      FUN_00478c00(&param_1,local_24);
      FUN_004780a0();
      FUN_004780a0();
      cVar3 = FUN_00480de0(auStack_20);
      if ((cVar3 != '\0') && (param_2 != '\0')) {
        FUN_0048bc20(uVar2,0);
      }
      FUN_00478ca0();
      return cVar3;
    }
    for (puVar5 = (undefined4 *)(**(code **)(*piVar4 + 4))(); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)puVar5[1]) {
      if (puVar5 == &DAT_00666f88) {
        bVar1 = 1;
        goto LAB_00481034;
      }
    }
    bVar1 = 0;
LAB_00481034:
    if ((-(uint)bVar1 & (uint)piVar4) != 0) {
      puVar6 = *(undefined1 **)((-(uint)bVar1 & (uint)piVar4) + 0x14);
      if (puVar6 != (undefined1 *)0x0) goto LAB_0048105b;
      goto LAB_00481052;
    }
    piVar4 = (int *)piVar4[4];
  } while( true );
}


