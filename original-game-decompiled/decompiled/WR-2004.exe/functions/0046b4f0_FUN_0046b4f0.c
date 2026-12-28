
/* ==== FUN_0046b4f0 @ 0046b4f0 ==== 
 * signature: undefined FUN_0046b4f0(void)
 * body: 0046b4f0-0046b68c
 */

void __thiscall FUN_0046b4f0(int param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  char cVar7;
  byte *pbVar8;
  bool bVar9;
  int local_8;
  undefined1 local_4 [4];
  
  if (*(char *)(param_1 + 0xa0) == '\0') {
    FUN_0046b1a0();
  }
  pbVar8 = &DAT_00654ebc;
  pbVar4 = (byte *)(*(int *)(param_1 + 0x9c) + 6);
  do {
    bVar1 = *pbVar4;
    bVar9 = bVar1 < *pbVar8;
    if (bVar1 != *pbVar8) {
LAB_0046b548:
      iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_0046b54d;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar4[1];
    bVar9 = bVar1 < pbVar8[1];
    if (bVar1 != pbVar8[1]) goto LAB_0046b548;
    pbVar4 = pbVar4 + 2;
    pbVar8 = pbVar8 + 2;
  } while (bVar1 != 0);
  iVar5 = 0;
LAB_0046b54d:
  if (iVar5 != 0) {
    FUN_00475e60(param_1 + 0x9c);
    piVar6 = (int *)FUN_0045d8f0(local_4);
    iVar5 = __strcmpi((char *)(*piVar6 + 6),(char *)(local_8 + 6));
    FUN_00475e70();
    if (iVar5 == 0) {
      FUN_0045da10(param_2,0);
    }
    else {
      FUN_0045d920(&local_8,param_2);
    }
    FUN_00475e70();
  }
  iVar5 = *(int *)(param_1 + 0x88);
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  if (*(int *)(iVar5 + 0xc) == 0) {
    cVar7 = '\x01';
  }
  else {
    cVar7 = *(char *)(*(int *)(iVar5 + 0xc) + 0xd);
  }
  piVar6 = (int *)(iVar5 + 4);
  *piVar6 = *piVar6 + -1;
  if (*piVar6 == 0) {
    FUN_00401e00();
  }
  if (cVar7 != '\0') {
    if (*(short *)(param_1 + 0x94) == 0) {
      puVar2 = *(undefined4 **)(param_1 + 0x88);
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = puVar2[1] + 1;
      }
      puVar3 = (undefined4 *)puVar2[3];
      if (puVar3 != (undefined4 *)0x0) {
        if (puVar3 != (undefined4 *)0x0) {
          piVar6 = puVar3 + 1;
          *piVar6 = *piVar6 + -1;
          if (*piVar6 == 0) {
            puVar3[1] = 0xffffffff;
            (**(code **)*puVar3)(1);
          }
        }
        puVar2[3] = 0;
      }
      piVar6 = puVar2 + 1;
      *piVar6 = *piVar6 + -1;
      if (*piVar6 == 0) {
        puVar2[1] = 0xffffffff;
        (**(code **)*puVar2)(1);
      }
      FUN_00475eb0(param_1 + 0x98);
    }
    else {
      FUN_00475eb0(*(undefined4 *)(param_1 + 0x90));
      FUN_00472ab0(0,1);
    }
  }
  FUN_0049dd70(param_2);
  return;
}


