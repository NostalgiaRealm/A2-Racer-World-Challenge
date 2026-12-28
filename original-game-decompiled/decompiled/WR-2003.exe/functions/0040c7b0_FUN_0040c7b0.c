
/* ==== FUN_0040c7b0 @ 0040c7b0 ==== 
 * signature: undefined FUN_0040c7b0(void)
 * body: 0040c7b0-0040c98a
 */

undefined4 * __thiscall FUN_0040c7b0(int param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 **ppuVar7;
  undefined4 **ppuVar8;
  undefined4 uVar9;
  undefined4 **ppuVar10;
  undefined4 *local_8;
  undefined4 *local_4;
  
  uVar5 = param_2;
  ppuVar7 = &local_4;
  iVar2 = param_1 + 0x10;
  local_8 = (undefined4 *)0x0;
  uVar9 = param_2;
  FUN_004825b0(ppuVar7,param_2,iVar2);
  FUN_00482570(ppuVar7,uVar9,iVar2);
  FUN_00478090(&local_4);
  FUN_004780a0();
  FUN_00477f50(s_MarkerPivot_0063a5e8);
  ppuVar7 = &local_8;
  ppuVar8 = &local_4;
  ppuVar10 = ppuVar8;
  FUN_0041b670(0);
  cVar1 = FUN_0048bd50(&param_2,ppuVar8,ppuVar10,ppuVar7);
  FUN_004780a0();
  if (cVar1 == '\0') {
    FUN_004780a0();
    if (((local_8 != (undefined4 *)0x0) &&
        (iVar2 = local_8[1], local_8[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
       (local_8 != (undefined4 *)0x0)) {
      (**(code **)*local_8)(1);
    }
    return (undefined4 *)0x0;
  }
  iVar2 = FUN_0047bbc0(0x2c);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)FUN_0040c060(local_8,uVar5,param_3);
  }
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  uVar4 = (uint)*(ushort *)(param_1 + 0xc);
  local_4 = puVar3;
  if ((uint)*(ushort *)(param_1 + 0xe) < uVar4 + 1) {
    uVar6 = uVar4;
    if (*(ushort *)(param_1 + 0xc) < 2) {
      uVar6 = 1;
    }
    param_3 = uVar6 + uVar4;
    if ((uint)DAT_0063fdc4 < uVar6 + uVar4) {
      param_3 = (uint)DAT_0063fdc4;
    }
    uVar5 = FUN_00555760(&param_3);
    FUN_00555790(*(int *)(param_1 + 8),*(int *)(param_1 + 8) + (uint)*(ushort *)(param_1 + 0xc) * 4,
                 uVar5);
    FUN_0047bb80(*(undefined4 *)(param_1 + 8),(uint)*(ushort *)(param_1 + 0xe) << 2);
    *(undefined4 *)(param_1 + 8) = uVar5;
    *(undefined2 *)(param_1 + 0xe) = (undefined2)param_3;
  }
  if (*(int *)(param_1 + 8) + (uint)*(ushort *)(param_1 + 0xc) * 4 != 0) {
    FUN_0050fda0(&local_4);
  }
  *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
  if (local_4 != (undefined4 *)0x0) {
    iVar2 = local_4[1];
    local_4[1] = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (local_4[1] = -1, local_4 != (undefined4 *)0x0)) {
      (**(code **)*local_4)(1);
    }
  }
  FUN_004780a0();
  if (((local_8 != (undefined4 *)0x0) &&
      (iVar2 = local_8[1], local_8[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
     (local_8 != (undefined4 *)0x0)) {
    (**(code **)*local_8)(1);
  }
  return puVar3;
}


