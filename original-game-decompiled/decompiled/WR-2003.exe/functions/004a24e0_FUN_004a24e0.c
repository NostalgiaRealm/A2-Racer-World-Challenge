
/* ==== FUN_004a24e0 @ 004a24e0 ==== 
 * signature: undefined FUN_004a24e0(void)
 * body: 004a24e0-004a25e2
 */

int FUN_004a24e0(int param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  bool bVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iVar4 = param_1;
  FUN_004797f0(s_CORONA_00642520);
  FUN_0047aa70(&param_1,s_IniFile_0064290c,&DAT_0063f8bc);
  pbVar6 = &DAT_0063f8bc;
  pbVar2 = (byte *)(param_1 + 6);
  do {
    bVar1 = *pbVar2;
    bVar7 = bVar1 < *pbVar6;
    if (bVar1 != *pbVar6) {
LAB_004a2540:
      iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      goto LAB_004a2545;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar7 = bVar1 < pbVar6[1];
    if (bVar1 != pbVar6[1]) goto LAB_004a2540;
    pbVar2 = pbVar2 + 2;
    pbVar6 = pbVar6 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_004a2545:
  if (iVar3 == 0) {
    FUN_004780a0();
    return iVar4;
  }
  FUN_00477f50(&DAT_00639a60);
  if (DAT_006645ec == 0) {
    iVar4 = FUN_00423d90(0x20);
    if (iVar4 == 0) {
      DAT_006645ec = 0;
    }
    else {
      DAT_006645ec = FUN_004784c0();
    }
  }
  puVar10 = local_8;
  puVar9 = &param_1;
  puVar8 = local_4;
  FUN_004825b0(puVar8,puVar9,puVar10);
  uVar5 = FUN_00482570(puVar8,puVar9,puVar10);
  iVar4 = FUN_00478970(uVar5);
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  return iVar4;
}


