
/* ==== FUN_00478850 @ 00478850 ==== 
 * signature: undefined FUN_00478850(void)
 * body: 00478850-004789a8
 */

undefined4 __thiscall
FUN_00478850(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined4 local_4;
  
  bVar2 = false;
  bVar1 = false;
  local_4 = 0;
  piVar3 = (int *)FUN_00478fb0(param_3);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)FUN_004799e0(4);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      FUN_00475d20(param_4);
      FUN_00475d20(param_3);
      bVar2 = true;
      bVar1 = true;
      FUN_00475cf0();
      if ((DAT_006560b4 & 1) == 0) {
        DAT_006560b4 = DAT_006560b4 | 1;
        FUN_00475d20(&DAT_00631a58);
        FUN_00552acd(FUN_004790d0);
      }
      puVar10 = local_c;
      puVar9 = &param_4;
      FUN_00475820(local_8,&DAT_006560b0);
      uVar4 = FUN_00475820(puVar9,puVar10);
      FUN_00475eb0(uVar4);
      FUN_00475e70();
      FUN_00475e70();
    }
    if (bVar1) {
      FUN_00475e70();
    }
    if (bVar2) {
      FUN_00475e70();
    }
    uVar5 = (uint)*(ushort *)(param_1 + 8);
    if ((uint)*(ushort *)(param_1 + 10) < uVar5 + 1) {
      uVar8 = uVar5;
      if (uVar5 < 2) {
        uVar8 = 1;
      }
      uVar6 = uVar5 + uVar8;
      if ((uint)DAT_00631b00 < uVar5 + uVar8) {
        uVar6 = (uint)DAT_00631b00;
      }
      FUN_0048bc30(uVar6);
    }
    puVar9 = (undefined4 *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 4);
    if (puVar9 != (undefined4 *)0x0) {
      *puVar9 = piVar3;
    }
    *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
  }
  iVar7 = FUN_00554700(*piVar3 + 6,0x3d);
  FUN_00475d20(iVar7 + 1);
  return param_2;
}


