
/* ==== FUN_0046d230 @ 0046d230 ==== 
 * signature: undefined FUN_0046d230(void)
 * body: 0046d230-0046d3b9
 */

void __thiscall FUN_0046d230(int param_1,undefined4 param_2)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  char cVar8;
  byte *pbVar9;
  bool bVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  if (*(char *)(param_1 + 0xa0) == '\0') {
    FUN_0046ced0();
  }
  pbVar9 = &DAT_006633a4;
  pbVar5 = (byte *)(*(int *)(param_1 + 0x9c) + 6);
  do {
    bVar2 = *pbVar5;
    uVar7 = (uint)bVar2;
    bVar10 = bVar2 < *pbVar9;
    if (bVar2 != *pbVar9) {
LAB_0046d27b:
      iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
      goto LAB_0046d280;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar5[1];
    uVar7 = (uint)bVar2;
    bVar10 = bVar2 < pbVar9[1];
    if (bVar2 != pbVar9[1]) goto LAB_0046d27b;
    pbVar5 = pbVar5 + 2;
    pbVar9 = pbVar9 + 2;
  } while (bVar2 != 0);
  iVar6 = 0;
LAB_0046d280:
  if (iVar6 != 0) {
    uVar12 = 0;
    uVar11 = param_2;
    FUN_00478090(param_1 + 0x9c);
    FUN_0046f250(uVar7,uVar11,uVar12);
  }
  puVar3 = *(undefined4 **)(param_1 + 0x88);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  if (puVar3[3] == 0) {
    cVar8 = '\x01';
  }
  else {
    cVar8 = *(char *)(puVar3[3] + 0xd);
  }
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar3[1] = 0xffffffff;
      (**(code **)*puVar3)(1);
    }
  }
  if (cVar8 != '\0') {
    if (*(short *)(param_1 + 0x94) != 0) {
      FUN_004780e0(*(undefined4 *)(param_1 + 0x90));
      iVar6 = *(int *)(param_1 + 0x90);
      FUN_00476a60(iVar6 + 4,iVar6 + (uint)*(ushort *)(param_1 + 0x94) * 4,iVar6);
      iVar6 = *(int *)(param_1 + 0x90) + (uint)*(ushort *)(param_1 + 0x94) * 4;
      FUN_0041bd80(iVar6 + -4,iVar6);
      *(short *)(param_1 + 0x94) = *(short *)(param_1 + 0x94) + -1;
      FUN_004a0320(param_2);
      return;
    }
    puVar3 = *(undefined4 **)(param_1 + 0x88);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[1] + 1;
    }
    puVar4 = (undefined4 *)puVar3[3];
    if (puVar4 != (undefined4 *)0x0) {
      if (puVar4 != (undefined4 *)0x0) {
        piVar1 = puVar4 + 1;
        *piVar1 = *piVar1 + -1;
        if ((*piVar1 == 0) && (puVar4[1] = 0xffffffff, puVar4 != (undefined4 *)0x0)) {
          (**(code **)*puVar4)(1);
        }
      }
      puVar3[3] = 0;
    }
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        puVar3[1] = 0xffffffff;
        (**(code **)*puVar3)(1);
      }
    }
    FUN_004780e0(param_1 + 0x98);
  }
  FUN_004a0320(param_2);
  return;
}


