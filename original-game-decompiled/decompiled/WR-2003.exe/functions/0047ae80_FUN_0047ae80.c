
/* ==== FUN_0047ae80 @ 0047ae80 ==== 
 * signature: undefined FUN_0047ae80(void)
 * body: 0047ae80-0047affb
 */

undefined1 FUN_0047ae80(undefined4 param_1,char param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  bool bVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 local_14 [8];
  undefined1 local_c [4];
  int local_8;
  undefined4 local_4;
  
  bVar3 = false;
  bVar2 = false;
  bVar9 = param_2 == '\0';
  local_4 = 0;
  _param_2 = &DAT_0063f9b4;
  if (bVar9) {
    _param_2 = &DAT_0063f830;
  }
  piVar5 = (int *)FUN_0047b310(param_1);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)FUN_0047bb40(4);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      FUN_00477f50(_param_2);
      FUN_00477f50(param_1);
      bVar3 = true;
      bVar2 = true;
      FUN_00477f20();
      if ((DAT_006645e8 & 1) == 0) {
        DAT_006645e8 = DAT_006645e8 | 1;
        FUN_00477f50(&DAT_0063fd1c);
        FUN_0055861d(FUN_0047b430);
      }
      puVar11 = local_14;
      puVar10 = &param_2;
      FUN_004779e0(local_c,&DAT_006645e4);
      uVar6 = FUN_004779e0(puVar10,puVar11);
      FUN_004780e0(uVar6);
      FUN_004780a0();
      FUN_004780a0();
    }
    if (bVar2) {
      FUN_004780a0();
    }
    if (bVar3) {
      FUN_004780a0();
    }
    uVar7 = *(ushort *)(local_8 + 8) + 1;
    if (*(ushort *)(local_8 + 10) < uVar7) {
      uVar6 = FUN_00558420(uVar7);
      FUN_0048de20(uVar6);
    }
    puVar1 = (undefined4 *)(*(int *)(local_8 + 4) + (uint)*(ushort *)(local_8 + 8) * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = piVar5;
    }
    *(short *)(local_8 + 8) = *(short *)(local_8 + 8) + 1;
  }
  iVar8 = FUN_0055a250(*piVar5 + 6,0x3d);
  FUN_00477f50(iVar8 + 1);
  uVar4 = FUN_004776b0();
  FUN_004780a0();
  return uVar4;
}


