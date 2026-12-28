
/* ==== FUN_00478e30 @ 00478e30 ==== 
 * signature: undefined FUN_00478e30(void)
 * body: 00478e30-00478fa8
 */

undefined4 FUN_00478e30(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  undefined1 local_50 [4];
  undefined1 local_4c [4];
  int local_48;
  undefined1 local_44 [64];
  undefined4 local_4;
  
  bVar2 = false;
  bVar1 = false;
  local_4 = 0;
  FUN_00553aaf(local_44,&DAT_0062af4c,param_2);
  uVar4 = param_1;
  piVar3 = (int *)FUN_00478fb0(param_1);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)FUN_004799e0(4);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      FUN_00475d20(local_44);
      FUN_00475d20(uVar4);
      bVar2 = true;
      bVar1 = true;
      FUN_00475cf0();
      if ((DAT_006560b4 & 1) == 0) {
        DAT_006560b4 = DAT_006560b4 | 1;
        FUN_00475d20(&DAT_00631a58);
        FUN_00552acd(FUN_004790d0);
      }
      puVar8 = &param_1;
      puVar7 = local_50;
      FUN_00475820(local_4c,&DAT_006560b0);
      uVar4 = FUN_00475820(puVar7,puVar8);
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
    uVar5 = *(ushort *)(local_48 + 8) + 1;
    if (*(ushort *)(local_48 + 10) < uVar5) {
      uVar4 = FUN_004bf5f0(uVar5);
      FUN_0048bc30(uVar4);
    }
    puVar8 = (undefined4 *)(*(int *)(local_48 + 4) + (uint)*(ushort *)(local_48 + 8) * 4);
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = piVar3;
    }
    *(short *)(local_48 + 8) = *(short *)(local_48 + 8) + 1;
  }
  iVar6 = FUN_00554700(*piVar3 + 6,0x3d);
  FUN_00475d20(iVar6 + 1);
  uVar4 = FUN_00475480();
  FUN_00475e70();
  return uVar4;
}


