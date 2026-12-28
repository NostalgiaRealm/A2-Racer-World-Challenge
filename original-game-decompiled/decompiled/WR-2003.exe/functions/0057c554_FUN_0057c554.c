
/* ==== FUN_0057c554 @ 0057c554 ==== 
 * signature: undefined FUN_0057c554(void)
 * body: 0057c554-0057c55a
 */

uint __fastcall FUN_0057c554(int *param_1)

{
  byte bVar1;
  int *piVar2;
  uint in_EAX;
  undefined4 *puVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  int *unaff_EBP;
  uint unaff_ESI;
  byte *pbVar7;
  char *pcVar8;
  char *pcVar9;
  bool bVar10;
  bool in_ZF;
  char in_SF;
  char in_OF;
  
  if (!in_ZF && in_OF == in_SF) {
    return unaff_ESI;
  }
  if (unaff_EBP == (int *)0x0) {
LAB_0057c5ad:
    return in_EAX & 0xffffff00;
  }
  puVar3 = (undefined4 *)(**(code **)(*unaff_EBP + 4))();
  pbVar7 = (byte *)*puVar3;
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 4))();
  pbVar4 = (byte *)*puVar3;
  do {
    bVar1 = *pbVar4;
    bVar10 = bVar1 < *pbVar7;
    if (bVar1 != *pbVar7) {
LAB_0057c5a4:
      in_EAX = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
      goto LAB_0057c5a9;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar4[1];
    bVar10 = bVar1 < pbVar7[1];
    if (bVar1 != pbVar7[1]) goto LAB_0057c5a4;
    pbVar4 = pbVar4 + 2;
    pbVar7 = pbVar7 + 2;
  } while (bVar1 != 0);
  in_EAX = 0;
LAB_0057c5a9:
  if (in_EAX != 0) goto LAB_0057c5ad;
  iVar6 = param_1[2];
  if (iVar6 != unaff_EBP[2]) {
    return 0;
  }
  bVar10 = true;
  pcVar8 = (char *)param_1[3];
  pcVar9 = (char *)unaff_EBP[3];
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    bVar10 = *pcVar8 == *pcVar9;
    pcVar8 = pcVar8 + 1;
    pcVar9 = pcVar9 + 1;
  } while (bVar10);
  if (!bVar10) {
    return 0;
  }
  piVar2 = (int *)param_1[4];
  if (piVar2 != (int *)0x0) {
    uVar5 = 0;
    if (unaff_EBP[4] == 0) goto LAB_0057c5f4;
    if (piVar2 != (int *)0x0) goto LAB_0057c600;
  }
  uVar5 = unaff_EBP[4];
  if (uVar5 == 0) {
    if (piVar2 == (int *)0x0) {
      return 1;
    }
LAB_0057c600:
    uVar5 = (**(code **)(*piVar2 + 0x1c))(unaff_EBP[4]);
    return uVar5;
  }
LAB_0057c5f4:
  return uVar5 & 0xffffff00;
}


