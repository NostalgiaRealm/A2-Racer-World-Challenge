
/* ==== FUN_00478b20 @ 00478b20 ==== 
 * signature: undefined FUN_00478b20(void)
 * body: 00478b20-00478c95
 */

undefined1 FUN_00478b20(undefined4 param_1,char param_2)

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
  _param_2 = &DAT_0063170c;
  if (bVar9) {
    _param_2 = &DAT_0063158c;
  }
  piVar5 = (int *)FUN_00478fb0(param_1);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)FUN_004799e0(4);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      FUN_00475d20(_param_2);
      FUN_00475d20(param_1);
      bVar3 = true;
      bVar2 = true;
      FUN_00475cf0();
      if ((DAT_006560b4 & 1) == 0) {
        DAT_006560b4 = DAT_006560b4 | 1;
        FUN_00475d20(&DAT_00631a58);
        FUN_00552acd(FUN_004790d0);
      }
      puVar11 = local_14;
      puVar10 = &param_2;
      FUN_00475820(local_c,&DAT_006560b0);
      uVar6 = FUN_00475820(puVar10,puVar11);
      FUN_00475eb0(uVar6);
      FUN_00475e70();
      FUN_00475e70();
    }
    if (bVar2) {
      FUN_00475e70();
    }
    if (bVar3) {
      FUN_00475e70();
    }
    uVar7 = *(ushort *)(local_8 + 8) + 1;
    if (*(ushort *)(local_8 + 10) < uVar7) {
      uVar6 = FUN_004bf5f0(uVar7);
      FUN_0048bc30(uVar6);
    }
    puVar1 = (undefined4 *)(*(int *)(local_8 + 4) + (uint)*(ushort *)(local_8 + 8) * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = piVar5;
    }
    *(short *)(local_8 + 8) = *(short *)(local_8 + 8) + 1;
  }
  iVar8 = FUN_00554700(*piVar5 + 6,0x3d);
  FUN_00475d20(iVar8 + 1);
  uVar4 = FUN_00475510();
  FUN_00475e70();
  return uVar4;
}


