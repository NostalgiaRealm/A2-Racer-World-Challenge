
/* ==== FUN_0049b4a0 @ 0049b4a0 ==== 
 * signature: undefined FUN_0049b4a0(void)
 * body: 0049b4a0-0049b5e8
 */

int FUN_0049b4a0(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  int local_10;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  int local_4;
  
  puVar2 = param_1;
  FUN_00489760(local_8,param_1);
  FUN_004898b0(local_c,puVar2);
  iVar3 = FUN_004799e0(0x20);
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)FUN_00476930(local_8,local_c);
  }
  FUN_00477af0(&local_10,"General",&DAT_0060ba08,&DAT_0060b9fc);
  iVar3 = 1;
  bVar7 = true;
  pcVar5 = (char *)(local_10 + 6);
  pcVar6 = &DAT_00654ebc;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar7 = *pcVar5 == *pcVar6;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar7);
  param_1 = (undefined4 *)0x0;
  if (!bVar7) {
    iVar3 = FUN_004c3680(&local_10,&param_1);
    if (((char)param_1 == '\0') || (iVar3 < 0)) {
      param_1 = (undefined4 *)0x0;
    }
    else {
      param_1 = *(undefined4 **)(*(int *)(local_4 + 0x14) + iVar3 * 4);
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    if (puVar4 != (undefined4 *)0x0) {
      (**(code **)*puVar4)(1);
    }
  }
  else {
    *param_2 = puVar4;
  }
  if (param_1 == (undefined4 *)0x0) {
    FUN_00475e70();
    FUN_00475e70();
    FUN_00475e70();
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
    return 0;
  }
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  return (int)param_1;
}


