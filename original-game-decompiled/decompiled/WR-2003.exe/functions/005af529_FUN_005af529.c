
/* ==== FUN_005af529 @ 005af529 ==== 
 * signature: undefined FUN_005af529(void)
 * body: 005af529-005af52f
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void __fastcall FUN_005af529(int *param_1)

{
  undefined4 *puVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  code *pcVar5;
  ushort uVar6;
  int in_EAX;
  undefined4 *puVar7;
  ushort *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int *piVar11;
  int unaff_EBX;
  undefined1 *puVar12;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  uint uVar13;
  undefined4 unaff_EDI;
  uint uVar14;
  undefined1 in_CF;
  
  bVar2 = *(byte *)(unaff_EBX + -0x7d);
  *(byte *)(unaff_EBX + -0x7d) = (byte)(CONCAT11(in_CF,bVar2) >> 4) | bVar2 << 5;
  *(int *)(in_EAX + -0x14) = unaff_EBX;
  iVar4 = param_1[0x3b];
  *(undefined4 *)(in_EAX + -0x18) = unaff_EBP;
  uVar3 = *(ushort *)(iVar4 + 8);
  *(undefined4 *)(in_EAX + -0x1c) = unaff_ESI;
  *(undefined4 *)(in_EAX + -0x20) = unaff_EDI;
  *(int **)(in_EAX + -4) = param_1;
  uVar13 = (uint)uVar3;
  *(uint *)(in_EAX + -0x24) = uVar13 * 4;
  *(undefined4 *)(in_EAX + -0x28) = 0x5af55c;
  puVar7 = (undefined4 *)FUN_00423d90();
  *(undefined4 **)(in_EAX + -8) = puVar7;
  uVar14 = uVar13;
  puVar10 = puVar7;
  if (uVar3 != 0) {
    for (; uVar14 != 0; uVar14 = uVar14 - 1) {
      *puVar10 = 0xffffffff;
      puVar10 = puVar10 + 1;
    }
  }
  iVar4 = *(int *)(param_1[0x3b] + 0x38);
  puVar8 = *(ushort **)(param_1[0x3b] + 0x3c);
  uVar14 = 0;
  *(undefined4 *)(in_EAX + -0x10) = 0;
  if (iVar4 != 0) {
    *(int *)(in_EAX + -0xc) = iVar4;
    do {
      if (puVar7[*puVar8] == -1) {
        puVar7[*puVar8] = uVar14 & 0xffff;
        uVar14 = *(int *)(in_EAX + -0x10) + 1;
        *(uint *)(in_EAX + -0x10) = uVar14;
      }
      *puVar8 = *(ushort *)(puVar7 + *puVar8);
      piVar11 = (int *)(in_EAX + -0xc);
      *piVar11 = *piVar11 + -1;
      puVar8 = puVar8 + 1;
    } while (*piVar11 != 0);
  }
  if (*(int *)(in_EAX + 4) != 0) {
    *(uint *)(in_EAX + -0x24) = (uVar14 & 0xffff) << 1;
    *(undefined4 *)(in_EAX + -0x28) = 0x5af5d8;
    uVar9 = FUN_00423d90();
    **(undefined4 **)(in_EAX + 4) = uVar9;
    uVar6 = 0;
    if (uVar3 != 0) {
      piVar11 = *(int **)(in_EAX + -8);
      do {
        if (*piVar11 != -1) {
          *(ushort *)(**(int **)(in_EAX + 4) + *piVar11 * 2) = uVar6;
        }
        uVar6 = uVar6 + 1;
        piVar11 = piVar11 + 1;
      } while (uVar6 < uVar3);
    }
  }
  iVar4 = *(int *)(param_1[0x3b] + 0x1c);
  *(uint *)(in_EAX + -0x24) = uVar13 * 0xc;
  *(undefined4 *)(in_EAX + -0x28) = 0x5af61b;
  puVar10 = (undefined4 *)FUN_00423d90();
  if (puVar10 == (undefined4 *)0x0) {
    puVar10 = (undefined4 *)0x0;
  }
  else {
    *(uint *)(in_EAX + 4) = uVar13 - 1;
  }
  if (uVar13 != 0) {
    puVar7 = puVar10;
    do {
      puVar1 = (undefined4 *)((iVar4 - (int)puVar10) + (int)puVar7);
      *puVar7 = *puVar1;
      puVar7[1] = puVar1[1];
      uVar13 = uVar13 - 1;
      puVar7[2] = puVar1[2];
      puVar7 = puVar7 + 3;
    } while (uVar13 != 0);
    param_1 = *(int **)(in_EAX + -4);
  }
  uVar9 = *(undefined4 *)(in_EAX + -8);
  iVar4 = *param_1;
  *(undefined4 *)(in_EAX + -0x24) = uVar9;
  *(undefined4 *)(in_EAX + -0x28) = *(undefined4 *)(in_EAX + -0x10);
  pcVar5 = *(code **)(iVar4 + 0xc0);
  puVar12 = (undefined1 *)(in_EAX + -0x2c);
  *(undefined4 *)(in_EAX + -0x2c) = 0x5af66e;
  (*pcVar5)();
  if (param_1[0x3c] != 0) {
    *(undefined4 *)(puVar12 + -4) = uVar9;
    *(undefined4 *)(puVar12 + -8) = 0x5af681;
    FUN_00597020();
  }
  *(undefined4 **)(puVar12 + -4) = puVar10;
  *(undefined4 *)(puVar12 + -8) = 0x5af687;
  FUN_00423dd0();
  *(undefined4 *)(puVar12 + -8) = uVar9;
  *(undefined4 *)(puVar12 + -0xc) = 0x5af68d;
  FUN_00423dd0();
  return;
}


