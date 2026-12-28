
/* ==== FUN_0047abb0 @ 0047abb0 ==== 
 * signature: undefined FUN_0047abb0(void)
 * body: 0047abb0-0047ad0f
 */

undefined4 __thiscall
FUN_0047abb0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined4 local_4;
  
  bVar2 = false;
  bVar1 = false;
  local_4 = 0;
  piVar3 = (int *)FUN_0047b310(param_3);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)FUN_0047bb40(4);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      FUN_00477f50(param_4);
      FUN_00477f50(param_3);
      bVar2 = true;
      bVar1 = true;
      FUN_00477f20();
      if ((DAT_006645e8 & 1) == 0) {
        DAT_006645e8 = DAT_006645e8 | 1;
        FUN_00477f50(&DAT_0063fd1c);
        FUN_0055861d(FUN_0047b430);
      }
      puVar10 = local_c;
      puVar9 = &param_4;
      FUN_004779e0(local_8,&DAT_006645e4);
      uVar4 = FUN_004779e0(puVar9,puVar10);
      FUN_004780e0(uVar4);
      FUN_004780a0();
      FUN_004780a0();
    }
    if (bVar1) {
      FUN_004780a0();
    }
    if (bVar2) {
      FUN_004780a0();
    }
    uVar5 = (uint)*(ushort *)(param_1 + 8);
    if ((uint)*(ushort *)(param_1 + 10) < uVar5 + 1) {
      uVar7 = uVar5;
      if (*(ushort *)(param_1 + 8) < 2) {
        uVar7 = 1;
      }
      uVar8 = uVar7 + uVar5;
      if ((uint)DAT_0063fdc4 < uVar7 + uVar5) {
        uVar8 = (uint)DAT_0063fdc4;
      }
      FUN_0048de20(uVar8);
    }
    puVar9 = (undefined4 *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 4);
    if (puVar9 != (undefined4 *)0x0) {
      *puVar9 = piVar3;
    }
    *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
  }
  iVar6 = FUN_0055a250(*piVar3 + 6,0x3d);
  FUN_00477f50(iVar6 + 1);
  return param_2;
}


