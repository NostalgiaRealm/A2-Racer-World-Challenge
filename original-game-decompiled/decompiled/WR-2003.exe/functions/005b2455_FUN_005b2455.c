
/* ==== FUN_005b2455 @ 005b2455 ==== 
 * signature: undefined FUN_005b2455(void)
 * body: 005b2455-005b245f
 */

void __fastcall FUN_005b2455(int param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int in_EAX;
  uint uVar13;
  int iVar14;
  int *piVar15;
  int unaff_EBX;
  int unaff_ESI;
  char *pcVar16;
  char *pcVar17;
  byte in_CF;
  int in_stack_00000010;
  
  iVar6 = in_stack_00000010;
  *(int *)(in_EAX + -1) = *(int *)(in_EAX + -1) + param_2 + (uint)in_CF;
  pbVar1 = (byte *)(unaff_EBX + 0x33c35ec6);
  bVar2 = *pbVar1;
  *pbVar1 = *pbVar1 + (byte)param_1;
  bVar4 = *(byte *)(unaff_ESI + -0x3d);
  *(byte *)(unaff_ESI + -0x3d) =
       (byte)(CONCAT11(CARRY1(bVar2,(byte)param_1),bVar4) >> 3) | bVar4 << 6;
  in((short)param_2);
  *(byte *)(unaff_EBX + 0x55) = *(byte *)(unaff_EBX + 0x55) | (byte)param_2;
  FUN_0056d8c0(in_stack_00000010);
  in_stack_00000010 = FUN_005b37b0(DAT_00666ec8);
  FUN_0045bad0(*(undefined4 *)(iVar6 + 0xc),&stack0x00000010);
  pcVar16 = DAT_00666bf0;
  uVar13 = 0xffffffff;
  pcVar17 = DAT_00666bf0;
  do {
    if (uVar13 == 0) break;
    uVar13 = uVar13 - 1;
    cVar3 = *pcVar17;
    pcVar17 = pcVar17 + 1;
  } while (cVar3 != '\0');
  uVar7 = FUN_00423d90(~uVar13 + 8);
  FUN_005595ff(uVar7,s______s_____00651ec0,pcVar16);
  in_stack_00000010 = uVar7;
  FUN_0045bad0(*(undefined4 *)(iVar6 + 0xc),&stack0x00000010);
  uVar7 = *(undefined4 *)(param_1 + 0x100);
  uVar13 = 0xffffffff;
  pcVar16 = s_m_pkOBBRoot_00653738;
  do {
    if (uVar13 == 0) break;
    uVar13 = uVar13 - 1;
    cVar3 = *pcVar16;
    pcVar16 = pcVar16 + 1;
  } while (cVar3 != '\0');
  uVar8 = FUN_00423d90(~uVar13 + 0xf);
  FUN_005595ff(uVar8,s__s____p_006522ec,s_m_pkOBBRoot_00653738,uVar7);
  in_stack_00000010 = uVar8;
  FUN_0045bad0(*(undefined4 *)(iVar6 + 0xc),&stack0x00000010);
  pcVar16 = DAT_00666c10;
  uVar13 = 0xffffffff;
  pcVar17 = DAT_00666c10;
  do {
    if (uVar13 == 0) break;
    uVar13 = uVar13 - 1;
    cVar3 = *pcVar17;
    pcVar17 = pcVar17 + 1;
  } while (cVar3 != '\0');
  iVar9 = FUN_00423d90(~uVar13 + 8);
  FUN_005595ff(iVar9,s______s_____00651ec0,pcVar16);
  uVar13 = *(uint *)(iVar6 + 0xc);
  if (*(uint *)(iVar6 + 8) <= uVar13) {
    uVar5 = *(uint *)(iVar6 + 8);
    uVar10 = *(int *)(iVar6 + 0x14) + uVar13;
    if (uVar10 != uVar5) {
      if (uVar10 < uVar13) {
        piVar15 = (int *)(*(int *)(iVar6 + 4) + uVar10 * 4);
        iVar14 = uVar13 - uVar10;
        do {
          if (*piVar15 != 0) {
            *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + -1;
          }
          piVar15 = piVar15 + 1;
          iVar14 = iVar14 + -1;
        } while (iVar14 != 0);
        *(uint *)(iVar6 + 0xc) = uVar10;
      }
      in_stack_00000010 = *(int *)(iVar6 + 4);
      iVar14 = *(int *)(iVar6 + 0xc);
      *(uint *)(iVar6 + 8) = uVar10;
      puVar11 = (undefined4 *)FUN_0047bb40(uVar10 * 4);
      if (0 < iVar14) {
        puVar12 = puVar11;
        do {
          if (puVar12 != (undefined4 *)0x0) {
            *puVar12 = *(undefined4 *)((in_stack_00000010 - (int)puVar11) + (int)puVar12);
          }
          puVar12 = puVar12 + 1;
          iVar14 = iVar14 + -1;
        } while (iVar14 != 0);
      }
      FUN_0047bb80(in_stack_00000010,uVar5 * 4);
      *(undefined4 **)(iVar6 + 4) = puVar11;
    }
    if (*(uint *)(iVar6 + 8) <= uVar13) {
      return;
    }
  }
  if (uVar13 < *(uint *)(iVar6 + 0xc)) {
    if (iVar9 == 0) {
      if (*(int *)(*(int *)(iVar6 + 4) + uVar13 * 4) != 0) {
        *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + -1;
      }
    }
    else if (*(int *)(*(int *)(iVar6 + 4) + uVar13 * 4) == 0) {
      *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + 1;
      *(int *)(*(int *)(iVar6 + 4) + uVar13 * 4) = iVar9;
      return;
    }
  }
  else {
    *(uint *)(iVar6 + 0xc) = uVar13 + 1;
    if (iVar9 != 0) {
      *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + 1;
      *(int *)(*(int *)(iVar6 + 4) + uVar13 * 4) = iVar9;
      return;
    }
  }
  *(int *)(*(int *)(iVar6 + 4) + uVar13 * 4) = iVar9;
  return;
}


