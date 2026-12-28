
/* ==== FUN_00473d50 @ 00473d50 ==== 
 * signature: undefined FUN_00473d50(void)
 * body: 00473d50-00473e29
 */

void __thiscall FUN_00473d50(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *extraout_ECX;
  uint uVar7;
  undefined4 extraout_EDX;
  undefined4 *puVar8;
  
  iVar4 = thunk_FUN_00479a60(0x14);
  if (iVar4 == 0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    FUN_0046d5d0();
    extraout_ECX[2] = 0;
    *(undefined1 *)(extraout_ECX + 3) = 1;
    *(undefined1 *)((int)extraout_ECX + 0xd) = 1;
    *(undefined1 *)((int)extraout_ECX + 0xe) = 0;
    extraout_ECX[4] = extraout_EDX;
    *extraout_ECX = &PTR_FUN_00609fec;
    puVar8 = extraout_ECX;
  }
  puVar3 = *(undefined4 **)(*(int *)(param_1 + 8) + 0x88);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  if (puVar8 != (undefined4 *)0x0) {
    puVar8[2] = puVar3;
    uVar5 = (uint)*(ushort *)(puVar3 + 7);
    if ((uint)*(ushort *)((int)puVar3 + 0x1e) < uVar5 + 1) {
      uVar7 = uVar5;
      if (uVar5 < 2) {
        uVar7 = 1;
      }
      uVar6 = uVar5 + uVar7;
      if ((uint)DAT_00631b00 < uVar5 + uVar7) {
        uVar6 = (uint)DAT_00631b00;
      }
      FUN_0048bc30(uVar6);
    }
    puVar2 = (undefined4 *)(puVar3[6] + (uint)*(ushort *)(puVar3 + 7) * 4);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar8;
    }
    *(short *)(puVar3 + 7) = *(short *)(puVar3 + 7) + 1;
  }
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar3[1] = 0xffffffff;
      (**(code **)*puVar3)(1);
    }
  }
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = param_2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      param_2[1] = 0xffffffff;
                    /* WARNING: Could not recover jumptable at 0x00473e22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)*param_2)();
      return;
    }
  }
  return;
}


