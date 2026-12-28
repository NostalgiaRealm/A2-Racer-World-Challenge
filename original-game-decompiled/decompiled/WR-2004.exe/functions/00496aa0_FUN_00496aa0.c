
/* ==== FUN_00496aa0 @ 00496aa0 ==== 
 * signature: undefined FUN_00496aa0(void)
 * body: 00496aa0-00496c12
 */

void __thiscall FUN_00496aa0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 local_8;
  
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  *(undefined4 *)(param_1 + 0x38) = param_3;
  puVar3 = (undefined4 *)thunk_FUN_00479a60(8);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_CBase_00632bc4);
    *puVar3 = &PTR_FUN_0060c0dc;
  }
  piVar1 = (int *)(param_1 + 4);
  uVar4 = *(ushort *)(param_1 + 8) + 1;
  local_8 = CONCAT22(local_8._2_2_,1);
  if (*(ushort *)(param_1 + 10) < uVar4) {
    uVar5 = FUN_004bf5f0(uVar4);
    FUN_004de960(uVar5);
  }
  puVar2 = (undefined4 *)(*piVar1 + (uint)*(ushort *)(param_1 + 8) * 8);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = local_8;
    puVar2[1] = puVar3;
  }
  *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
  puVar3 = (undefined4 *)thunk_FUN_00479a60(8);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_CBase_00632bc4);
    *puVar3 = &PTR_FUN_0060c0d4;
  }
  uVar4 = *(ushort *)(param_1 + 8) + 1;
  local_8 = CONCAT22(local_8._2_2_,2);
  if (*(ushort *)(param_1 + 10) < uVar4) {
    uVar5 = FUN_004bf5f0(uVar4);
    FUN_004de960(uVar5);
  }
  puVar2 = (undefined4 *)(*piVar1 + (uint)*(ushort *)(param_1 + 8) * 8);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = local_8;
    puVar2[1] = puVar3;
  }
  *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
  puVar3 = (undefined4 *)thunk_FUN_00479a60(8);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_CBase_00632bc4);
    *puVar3 = &PTR_FUN_0060c0cc;
  }
  uVar4 = (uint)*(ushort *)(param_1 + 8);
  local_8 = CONCAT22(local_8._2_2_,3);
  if ((uint)*(ushort *)(param_1 + 10) < uVar4 + 1) {
    uVar7 = uVar4;
    if (uVar4 < 2) {
      uVar7 = 1;
    }
    uVar6 = uVar4 + uVar7;
    if ((uint)DAT_00631b00 < uVar4 + uVar7) {
      uVar6 = (uint)DAT_00631b00;
    }
    FUN_004de960(uVar6);
  }
  puVar2 = (undefined4 *)(*piVar1 + (uint)*(ushort *)(param_1 + 8) * 8);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = local_8;
    puVar2[1] = puVar3;
  }
  *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
  FUN_00496ed0();
  *(undefined1 *)(param_1 + 0x34) = 1;
  return;
}


