
/* ==== FUN_004f390a @ 004f390a ==== 
 * signature: undefined FUN_004f390a(void)
 * body: 004f390a-004f390b
 */

undefined4 * __fastcall FUN_004f390a(char *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  char cVar12;
  undefined4 uVar7;
  uint3 uVar13;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar14;
  char *pcVar15;
  char cVar17;
  undefined4 unaff_EBX;
  char *pcVar18;
  int unaff_ESI;
  int unaff_EDI;
  byte in_AF;
  char *pcVar8;
  char cVar16;
  char cVar19;
  
  uVar7 = in((short)param_2);
  uVar13 = (uint3)((uint)uVar7 >> 8);
  cVar17 = (char)unaff_EBX;
  bVar2 = (char)uVar7 + cVar17;
  pcVar8 = (char *)CONCAT31(uVar13,bVar2);
  cVar19 = (char)((uint)unaff_EBX >> 8) + cVar17;
  pcVar18 = (char *)CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(cVar19,cVar17));
  cVar12 = (char)((uint)uVar7 >> 8);
  cVar16 = (char)((uint)param_2 >> 8) + cVar12;
  pcVar15 = (char *)CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11(cVar16,(char)param_2));
  *pcVar8 = *pcVar8 + cVar19;
  bVar1 = 9 < (bVar2 & 0xf) | in_AF;
  bVar2 = bVar2 + bVar1 * '\x06' & 0xf;
  cVar12 = cVar12 + bVar1;
  *pcVar18 = *pcVar18 + cVar12;
  bVar1 = 9 < bVar2 | bVar1;
  bVar6 = bVar2 + bVar1 * '\x06' & 0xf;
  cVar19 = (char)((uint)param_1 >> 8);
  *pcVar15 = *pcVar15 + cVar19;
  bVar2 = 9 < bVar6 | bVar1;
  bVar3 = bVar6 + bVar2 * '\x06' & 0xf;
  *param_1 = *param_1 + cVar16;
  bVar6 = 9 < bVar3 | bVar2;
  bVar4 = bVar3 + bVar6 * '\x06' & 0xf;
  pcVar8 = (char *)(unaff_EDI + 0x37970047 + unaff_ESI);
  *pcVar8 = *pcVar8 + cVar19;
  *(char *)(unaff_ESI + -0x5affb0c9) = *(char *)(unaff_ESI + -0x5affb0c9) + cVar17;
  bVar3 = 9 < bVar4 | bVar6;
  bVar5 = bVar4 + bVar3 * '\x06' & 0xf;
  bVar4 = 9 < bVar5 | bVar3;
  bVar5 = bVar5 + bVar4 * '\x06' & 0xf;
  cVar12 = cVar12 + bVar1 + bVar2 + bVar6 + bVar3 + bVar4;
  bVar4 = 9 < bVar5 | bVar4;
  bVar2 = bVar5 + bVar4 * '\x06' & 0xf;
  puVar14 = (undefined4 *)CONCAT31((int3)((uint)param_1 >> 8),(char)param_1 + cVar19);
  bVar1 = 9 < bVar2 | bVar4;
  bVar6 = (bVar2 + bVar1 * '\x06' & 0xf) + cVar16;
  bVar2 = 9 < (bVar6 & 0xf) | bVar1;
  uVar9 = CONCAT31((int3)(((uint)(uVar13 >> 8) << 0x10) >> 8),bVar6 + bVar2 * '\x06') & 0xffffff0f;
  pcVar8 = (char *)(CONCAT22((short)(uVar9 >> 0x10),
                             CONCAT11(cVar12 + bVar4 + bVar1 + bVar2,(char)uVar9)) + 0x51909090);
  *pcVar8 = *pcVar8 + (char)param_2 + cVar12;
  FUN_00477f50(s_EffectParticleSystem_00647ebc);
  FUN_004a6c20(&stack0x00000000);
  FUN_004780a0();
  iVar10 = FUN_00423d90(0x68);
  if (iVar10 == 0) {
    iVar10 = 0;
  }
  else {
    iVar10 = FUN_004f2dd0(0);
  }
  puVar14[0xc] = iVar10;
  if (iVar10 != 0) {
    *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
  }
  puVar11 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar11 == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)0x0;
  }
  else {
    puVar11[1] = 0;
    *puVar11 = &PTR_FUN_0061a4bc;
  }
  puVar14[0xd] = puVar11;
  if (puVar11 != (undefined4 *)0x0) {
    puVar11[1] = puVar11[1] + 1;
  }
  *puVar14 = &PTR_FUN_0061a488;
  FUN_004a6dc0(1);
  return puVar14;
}


