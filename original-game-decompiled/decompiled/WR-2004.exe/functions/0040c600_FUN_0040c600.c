
/* ==== FUN_0040c600 @ 0040c600 ==== 
 * signature: undefined FUN_0040c600(void)
 * body: 0040c600-0040c7d0
 */

undefined4 * __thiscall FUN_0040c600(int param_1,undefined4 param_2,uint param_3)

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
  FUN_00480530(ppuVar7,param_2,iVar2);
  FUN_004804f0(ppuVar7,uVar9,iVar2);
  FUN_00475e60(&local_4);
  FUN_00475e70();
  FUN_00475d20(s_MarkerPivot_0062c550);
  ppuVar7 = &local_8;
  ppuVar8 = &local_4;
  ppuVar10 = ppuVar8;
  FUN_0041b5b0(0);
  cVar1 = FUN_00489ad0(&param_2,ppuVar8,ppuVar10,ppuVar7);
  FUN_00475e70();
  if (cVar1 == '\0') {
    FUN_00475e70();
    if ((local_8 != (undefined4 *)0x0) &&
       (iVar2 = local_8[1], local_8[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      (**(code **)*local_8)(1);
    }
    return (undefined4 *)0x0;
  }
  iVar2 = FUN_00479a60(0x2c);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)FUN_0040bed0(local_8,uVar5,param_3);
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
    if ((uint)DAT_00631b00 < uVar6 + uVar4) {
      param_3 = (uint)DAT_00631b00;
    }
    uVar5 = FUN_0050b230(&param_3);
    FUN_0041c0a0(*(int *)(param_1 + 8),*(int *)(param_1 + 8) + (uint)*(ushort *)(param_1 + 0xc) * 4,
                 uVar5);
    FUN_00479a20(*(undefined4 *)(param_1 + 8),(uint)*(ushort *)(param_1 + 0xe) << 2);
    *(undefined4 *)(param_1 + 8) = uVar5;
    *(undefined2 *)(param_1 + 0xe) = (undefined2)param_3;
  }
  if (*(int *)(param_1 + 8) + (uint)*(ushort *)(param_1 + 0xc) * 4 != 0) {
    FUN_004bf620(&local_4);
  }
  *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
  if (local_4 != (undefined4 *)0x0) {
    iVar2 = local_4[1];
    local_4[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      local_4[1] = -1;
      (**(code **)*local_4)(1);
    }
  }
  FUN_00475e70();
  if ((local_8 != (undefined4 *)0x0) &&
     (iVar2 = local_8[1], local_8[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    (**(code **)*local_8)(1);
  }
  return puVar3;
}


