
/* ==== FUN_0045e9f0 @ 0045e9f0 ==== 
 * signature: undefined FUN_0045e9f0(void)
 * body: 0045e9f0-0045ebde
 */

void __fastcall FUN_0045e9f0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined *puVar5;
  int iVar6;
  
  puVar5 = &DAT_0063db80;
  piVar4 = (int *)(param_1 + 0x9c);
  do {
    iVar2 = FUN_0045e6c0(puVar5,8);
    iVar6 = 0;
    if (iVar2 != 0) {
      iVar6 = FUN_0047bb40(0x3c);
      if (iVar6 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = FUN_005a2050(iVar2);
      }
      *(undefined4 *)(**(int **)(iVar6 + 0x24) + 0xc) = 0;
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
    }
    if (*piVar4 != 0) {
      FUN_004019a0();
    }
    *piVar4 = iVar6;
    puVar5 = puVar5 + 0x20;
    piVar4 = piVar4 + 1;
  } while ((int)puVar5 < 0x63dce0);
  puVar3 = (undefined4 *)FUN_0047bb40(0x20);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_00407c90();
    *puVar3 = &PTR_FUN_00614868;
    FUN_00407c60(0,0);
    FUN_00407c30(6,0xf,1);
    FUN_00407c30(7,0xf,5);
    FUN_00407c60(0,9);
    FUN_00407c30(0,7,10);
    *(undefined1 *)(puVar3 + 6) = 0;
    puVar3[7] = 1;
  }
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  if (*(int *)(param_1 + 200) != 0) {
    FUN_004019a0();
  }
  *(undefined4 **)(param_1 + 200) = puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    FUN_00407c60(1,0);
    FUN_00407c30(6,0xf,1);
    FUN_00407c30(7,0xf,5);
  }
  puVar3 = (undefined4 *)FUN_0047bb40(0x20);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_00407c90();
    *puVar3 = &PTR_FUN_006148a0;
    puVar3[6] = 0;
    puVar3[7] = 1;
  }
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  if (*(int *)(param_1 + 0xcc) != 0) {
    FUN_004019a0();
  }
  *(undefined4 **)(param_1 + 0xcc) = puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[6] = 1;
    *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x1c) = 0;
  }
  puVar3 = (undefined4 *)FUN_0047bb40(0x1c);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_0058f450();
    *(undefined2 *)(puVar3 + 5) = 0;
    *puVar3 = &PTR_FUN_00614830;
    FUN_00407c60(1,0);
    FUN_00407c60(1,1);
    puVar3[6] = 3;
  }
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  puVar1 = *(undefined4 **)(param_1 + 0xd0);
  if (puVar1 != (undefined4 *)0x0) {
    piVar4 = puVar1 + 1;
    *piVar4 = *piVar4 + -1;
    if ((*piVar4 == 0) && (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
  }
  *(undefined4 **)(param_1 + 0xd0) = puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    *(ushort *)(puVar3 + 5) = *(ushort *)(puVar3 + 5) & 0xfffe;
  }
  return;
}


