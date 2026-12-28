
/* ==== FUN_0045ce40 @ 0045ce40 ==== 
 * signature: undefined FUN_0045ce40(void)
 * body: 0045ce40-0045d024
 */

void __fastcall FUN_0045ce40(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined *puVar5;
  int iVar6;
  
  puVar5 = &DAT_0062f9b0;
  piVar4 = (int *)(param_1 + 0x9c);
  do {
    iVar2 = FUN_0045cb10(puVar5,8);
    iVar6 = 0;
    if (iVar2 != 0) {
      iVar6 = FUN_004799e0(0x3c);
      if (iVar6 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = FUN_0059af80(iVar2);
      }
      *(undefined4 *)(**(int **)(iVar6 + 0x24) + 0xc) = 0;
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
    if (*piVar4 != 0) {
      FUN_00401960();
    }
    *piVar4 = iVar6;
    puVar5 = puVar5 + 0x20;
    piVar4 = piVar4 + 1;
  } while ((int)puVar5 < 0x62fb10);
  puVar3 = (undefined4 *)FUN_004799e0(0x20);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_00407b90();
    *puVar3 = &PTR_FUN_00608870;
    FUN_0045e3b0(0,0);
    FUN_00407b60(6,0xf,1);
    FUN_00407b60(7,0xf,5);
    FUN_0045e3b0(0,9);
    FUN_00407b60(0,7,10);
    *(undefined1 *)(puVar3 + 6) = 0;
    puVar3[7] = 1;
  }
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  if (*(int *)(param_1 + 200) != 0) {
    FUN_00401960();
  }
  *(undefined4 **)(param_1 + 200) = puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    FUN_0045e3b0(1,0);
    FUN_00407b60(6,0xf,1);
    FUN_00407b60(7,0xf,5);
  }
  puVar3 = (undefined4 *)FUN_004799e0(0x20);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_00407b90();
    *puVar3 = &PTR_FUN_006088a8;
    puVar3[6] = 0;
    puVar3[7] = 1;
  }
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  if (*(int *)(param_1 + 0xcc) != 0) {
    FUN_00401960();
  }
  *(undefined4 **)(param_1 + 0xcc) = puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[6] = 1;
    *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x1c) = 0;
  }
  puVar3 = (undefined4 *)FUN_004799e0(0x1c);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_00588770();
    *(undefined2 *)(puVar3 + 5) = 0;
    *puVar3 = &PTR_FUN_00608838;
    FUN_0045e3b0(1,0);
    FUN_0045e3b0(1,1);
    puVar3[6] = 3;
  }
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  puVar1 = *(undefined4 **)(param_1 + 0xd0);
  if (puVar1 != (undefined4 *)0x0) {
    piVar4 = puVar1 + 1;
    *piVar4 = *piVar4 + -1;
    if (*piVar4 == 0) {
      (**(code **)*puVar1)(1);
    }
  }
  *(undefined4 **)(param_1 + 0xd0) = puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    *(byte *)(puVar3 + 5) = *(byte *)(puVar3 + 5) & 0xfe;
  }
  return;
}


